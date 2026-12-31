/* binkw32.dll: sound: the numbers of a block of samples from its bits, and the samples from those.
   The Fourier transform is the one of Takuya Ooura's free package (its version "8g": eight numbers at a time) */
#include <math.h>
#include <string.h>
#include "binkint.h"
#include "varbits.h"

#pragma optimize("a", on)               /* no two pointers reach the same thing. INFERRED: the code fits only so */

#define FFTSIZE 4096

typedef struct BINKAUDIO {
  U32 size;                              /* 0000: samples in a block, of all channels */
  F32 scale;                             /* 0004 */
  U32 fade;                              /* 0008: how many of them fade over from the block before */
  void* work;                            /* 000c */
  S16* out;                              /* 0010 */
  U32 first;                             /* 0014: no block before this one */
  U32 numbands;                          /* 0018 */
  U32 bands[26];                         /* 001c: where each band begins */
  S32 ip[256];                           /* 0084: the transform's: the order of the bits */
  F32 w[2048];                           /* 0484: its sines */
  S16 old[256];                          /* 2484: the end of the block before */
  U32 bufsize;                           /* 2684 */
} BINKAUDIO;

void AudioMakeTable(S32 nw, S32* ip, F32* w);
void AudioReverseBits(S32 n, S32* ip, F32* a);
void AudioReverseBitsBack(S32 n, S32* ip, F32* a);
void AudioForward(S32 n, F32* a, F32* w);
void AudioBackward(S32 n, F32* a, F32* w);
void AudioFirstStage(S32 n, F32* a, F32* w);
void AudioMiddleStage(S32 n, S32 l, F32* a, F32* w);

/* FUNCTION 0x10017db0 */
void AudioTransform(S32 n, S32 sign, F32* a, S32* ip, F32* w)
{
  if (n > (ip[0] << 2)) AudioMakeTable(n >> 2, ip, w);
  if (n > 4) {
    if (sign >= 0) {
      AudioReverseBits(n, ip + 2, a);
      AudioForward(n, a, w);
    } else {
      AudioReverseBitsBack(n, ip + 2, a);
      AudioBackward(n, a, w);
    }
  } else if (n == 4) {
    AudioForward(n, a, w);
  }
}

/* FUNCTION 0x10017e40 */
void AudioMakeTable(S32 nw, S32* ip, F32* w)
{
  S32 j, nwh;
  F32 delta, x, y;

  ip[0] = nw;
  ip[1] = 1;
  if (nw > 2) {
    nwh = nw >> 1;
    delta = (F32)(atan(1.0) / nwh);
    w[0] = 1;
    w[1] = 0;
    w[nwh] = (F32)cos(delta * nwh);
    w[nwh + 1] = w[nwh];
    for (j = 2; j < nwh; j += 2) {
      x = (F32)cos(delta * j);
      y = (F32)sin(delta * j);
      w[j] = x;
      w[j + 1] = y;
      w[nw - j] = y;
      w[nw - j + 1] = x;
    }
    for (j = nwh - 2; j >= 2; j -= 2) {
      w[nwh + j] = w[2 * j];
      w[nwh + j + 1] = w[2 * j + 1];
    }
    AudioReverseBits(nw, ip + 2, w);
  }
}

/* FUNCTION 0x10017f20 */
void AudioReverseBits(S32 n, S32* ip, F32* a)
{
  S32 j, j1, k, k1, l, m, m2;
  F32 xr, xi;

  ip[0] = 0;
  l = n;
  m = 1;
  while ((m << 2) < l) {
    l >>= 1;
    for (j = 0; j < m; j++) ip[m + j] = ip[j] + l;
    m <<= 1;
  }
  if ((m << 2) > l) {
    for (k = 1; k < m; k++) {
      for (j = 0; j < k; j++) {
        j1 = (j << 1) + ip[k];
        k1 = (k << 1) + ip[j];
        xr = a[j1];
        xi = a[j1 + 1];
        a[j1] = a[k1];
        a[j1 + 1] = a[k1 + 1];
        a[k1] = xr;
        a[k1 + 1] = xi;
      }
    }
  } else {
    m2 = m << 1;
    for (k = 1; k < m; k++) {
      for (j = 0; j < k; j++) {
        j1 = (j << 1) + ip[k];
        k1 = (k << 1) + ip[j];
        xr = a[j1];
        xi = a[j1 + 1];
        a[j1] = a[k1];
        a[j1 + 1] = a[k1 + 1];
        a[k1] = xr;
        a[k1 + 1] = xi;
        j1 += m2;
        k1 += m2;
        xr = a[j1];
        xi = a[j1 + 1];
        a[j1] = a[k1];
        a[j1 + 1] = a[k1 + 1];
        a[k1] = xr;
        a[k1 + 1] = xi;
      }
    }
  }
}

/* the same, with each number's second half negated */
/* FUNCTION 0x100180e0 */
void AudioReverseBitsBack(S32 n, S32* ip, F32* a)
{
  S32 j, j1, k, k1, l, m, m2;
  F32 xr, xi;

  ip[0] = 0;
  l = n;
  m = 1;
  while ((m << 2) < l) {
    l >>= 1;
    for (j = 0; j < m; j++) ip[m + j] = ip[j] + l;
    m <<= 1;
  }
  a[1] = -a[1];
  if ((m << 2) > l) {
    for (k = 1; k < m; k++) {
      for (j = 0; j < k; j++) {
        j1 = (j << 1) + ip[k];
        k1 = (k << 1) + ip[j];
        xr = a[j1];
        xi = a[j1 + 1];
        a[j1] = a[k1];
        a[j1 + 1] = -a[k1 + 1];
        a[k1] = xr;
        a[k1 + 1] = -xi;
      }
      k1 = (k << 1) + ip[k];
      a[k1 + 1] = -a[k1 + 1];
    }
  } else {
    m2 = m << 1;
    a[m2 + 1] = -a[m2 + 1];
    for (k = 1; k < m; k++) {
      for (j = 0; j < k; j++) {
        j1 = (j << 1) + ip[k];
        k1 = (k << 1) + ip[j];
        xr = a[j1];
        xi = a[j1 + 1];
        a[j1] = a[k1];
        a[j1 + 1] = -a[k1 + 1];
        a[k1] = xr;
        a[k1 + 1] = -xi;
        j1 += m2;
        k1 += m2;
        xr = a[j1];
        xi = a[j1 + 1];
        a[j1] = a[k1];
        a[j1 + 1] = -a[k1 + 1];
        a[k1] = xr;
        a[k1 + 1] = -xi;
      }
      k1 = (k << 1) + ip[k];
      a[k1 + 1] = -a[k1 + 1];
      a[k1 + m2 + 1] = -a[k1 + m2 + 1];
    }
  }
}

/* FUNCTION 0x10018300 */
void AudioForward(S32 n, F32* a, F32* w)
{
  S32 j, j1, j2, j3, l;
  F32 x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i;

  l = 2;
  if (n >= 16) {
    AudioFirstStage(n, a, w);
    l = 16;
    while ((l << 3) <= n) {
      AudioMiddleStage(n, l, a, w);
      l <<= 3;
    }
  }
  if ((l << 1) < n) {
    for (j = 0; j < l; j += 2) {
      j1 = j + l;
      j2 = j1 + l;
      j3 = j2 + l;
      x0r = a[j] + a[j1];
      x0i = a[j + 1] + a[j1 + 1];
      x1r = a[j] - a[j1];
      x1i = a[j + 1] - a[j1 + 1];
      x2r = a[j2] + a[j3];
      x2i = a[j2 + 1] + a[j3 + 1];
      x3r = a[j2] - a[j3];
      x3i = a[j2 + 1] - a[j3 + 1];
      a[j] = x0r + x2r;
      a[j + 1] = x0i + x2i;
      a[j2] = x0r - x2r;
      a[j2 + 1] = x0i - x2i;
      a[j1] = x1r - x3i;
      a[j1 + 1] = x1i + x3r;
      a[j3] = x1r + x3i;
      a[j3 + 1] = x1i - x3r;
    }
  } else if ((l << 1) == n) {
    for (j = 0; j < l; j += 2) {
      j1 = j + l;
      x0r = a[j] - a[j1];
      x0i = a[j + 1] - a[j1 + 1];
      a[j] += a[j1];
      a[j + 1] += a[j1 + 1];
      a[j1] = x0r;
      a[j1 + 1] = x0i;
    }
  }
}

/* FUNCTION 0x10018480 */
void AudioBackward(S32 n, F32* a, F32* w)
{
  S32 j, j1, j2, j3, j4, j5, j6, j7, l;
  F32 wn4r, x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i;
  F32 y0r, y0i, y1r, y1i, y2r, y2i, y3r, y3i, y4r, y4i, y5r, y5i, y6r, y6i, y7r, y7i;

  l = 2;
  if (n > 16) {
    AudioFirstStage(n, a, w);
    l = 16;
    while ((l << 3) < n) {
      AudioMiddleStage(n, l, a, w);
      l <<= 3;
    }
  }
  if ((l << 2) < n) {
    wn4r = w[2];
    for (j = 0; j < l; j += 2) {
      j1 = j + l;
      j2 = j1 + l;
      j3 = j2 + l;
      j4 = j3 + l;
      j5 = j4 + l;
      j6 = j5 + l;
      j7 = j6 + l;
      x0r = a[j] + a[j1];
      x0i = -a[j + 1] - a[j1 + 1];
      x1r = a[j] - a[j1];
      x1i = -a[j + 1] + a[j1 + 1];
      x2r = a[j2] + a[j3];
      x2i = a[j2 + 1] + a[j3 + 1];
      x3r = a[j2] - a[j3];
      x3i = a[j2 + 1] - a[j3 + 1];
      y0r = x0r + x2r;
      y0i = x0i - x2i;
      y2r = x0r - x2r;
      y2i = x0i + x2i;
      y1r = x1r - x3i;
      y1i = x1i - x3r;
      y3r = x1r + x3i;
      y3i = x1i + x3r;
      x0r = a[j4] + a[j5];
      x0i = a[j4 + 1] + a[j5 + 1];
      x1r = a[j4] - a[j5];
      x1i = a[j4 + 1] - a[j5 + 1];
      x2r = a[j6] + a[j7];
      x2i = a[j6 + 1] + a[j7 + 1];
      x3r = a[j6] - a[j7];
      x3i = a[j6 + 1] - a[j7 + 1];
      y4r = x0r + x2r;
      y4i = x0i + x2i;
      y6r = x0r - x2r;
      y6i = x0i - x2i;
      x0r = x1r - x3i;
      x0i = x1i + x3r;
      x2r = x1r + x3i;
      x2i = x1i - x3r;
      y5r = wn4r * (x0r - x0i);
      y5i = wn4r * (x0r + x0i);
      y7r = wn4r * (x2r - x2i);
      y7i = wn4r * (x2r + x2i);
      a[j1] = y1r + y5r;
      a[j1 + 1] = y1i - y5i;
      a[j5] = y1r - y5r;
      a[j5 + 1] = y1i + y5i;
      a[j3] = y3r - y7i;
      a[j3 + 1] = y3i - y7r;
      a[j7] = y3r + y7i;
      a[j7 + 1] = y3i + y7r;
      a[j] = y0r + y4r;
      a[j + 1] = y0i - y4i;
      a[j4] = y0r - y4r;
      a[j4 + 1] = y0i + y4i;
      a[j2] = y2r - y6i;
      a[j2 + 1] = y2i - y6r;
      a[j6] = y2r + y6i;
      a[j6 + 1] = y2i + y6r;
    }
  } else if ((l << 2) == n) {
    for (j = 0; j < l; j += 2) {
      j1 = j + l;
      j2 = j1 + l;
      j3 = j2 + l;
      x0r = a[j] + a[j1];
      x0i = -a[j + 1] - a[j1 + 1];
      x1r = a[j] - a[j1];
      x1i = -a[j + 1] + a[j1 + 1];
      x2r = a[j2] + a[j3];
      x2i = a[j2 + 1] + a[j3 + 1];
      x3r = a[j2] - a[j3];
      x3i = a[j2 + 1] - a[j3 + 1];
      a[j] = x0r + x2r;
      a[j + 1] = x0i - x2i;
      a[j2] = x0r - x2r;
      a[j2 + 1] = x0i + x2i;
      a[j1] = x1r - x3i;
      a[j1 + 1] = x1i - x3r;
      a[j3] = x1r + x3i;
      a[j3 + 1] = x1i + x3r;
    }
  } else {
    for (j = 0; j < l; j += 2) {
      j1 = j + l;
      x0r = a[j] - a[j1];
      x0i = -a[j + 1] + a[j1 + 1];
      a[j] += a[j1];
      a[j + 1] = -a[j + 1] - a[j1 + 1];
      a[j1] = x0r;
      a[j1 + 1] = x0i;
    }
  }
}

/* FUNCTION 0x100188c0 */
void AudioFirstStage(S32 n, F32* a, F32* w)
{
  S32 j, k1;
  F32 t, wn4r, wk1r, wk1i, wk2r, wk2i, wk3r, wk3i, wk4r, wk4i, wk5r, wk5i, wk6r, wk6i, wk7r, wk7i;
  F32 x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i;
  F32 y0r, y0i, y1r, y1i, y2r, y2i, y3r, y3i, y4r, y4i, y5r, y5i, y6r, y6i, y7r, y7i;

  wn4r = w[2];
  x0r = a[0] + a[2];
  x0i = a[1] + a[3];
  x1r = a[0] - a[2];
  x1i = a[1] - a[3];
  x2r = a[4] + a[6];
  x2i = a[5] + a[7];
  x3r = a[4] - a[6];
  x3i = a[5] - a[7];
  y0r = x0r + x2r;
  y0i = x0i + x2i;
  y2r = x0r - x2r;
  y2i = x0i - x2i;
  y1r = x1r - x3i;
  y1i = x1i + x3r;
  y3r = x1r + x3i;
  y3i = x1i - x3r;
  x0r = a[8] + a[10];
  x0i = a[9] + a[11];
  x1r = a[8] - a[10];
  x1i = a[9] - a[11];
  x2r = a[12] + a[14];
  x2i = a[13] + a[15];
  x3r = a[12] - a[14];
  x3i = a[13] - a[15];
  y4r = x0r + x2r;
  y4i = x0i + x2i;
  y6r = x0r - x2r;
  y6i = x0i - x2i;
  x0r = x1r - x3i;
  x0i = x1i + x3r;
  x2r = x1r + x3i;
  x2i = x1i - x3r;
  y5r = wn4r * (x0r - x0i);
  y5i = wn4r * (x0r + x0i);
  y7r = wn4r * (x2r - x2i);
  y7i = wn4r * (x2r + x2i);
  a[2] = y1r + y5r;
  a[3] = y1i + y5i;
  a[10] = y1r - y5r;
  a[11] = y1i - y5i;
  a[6] = y3r - y7i;
  a[7] = y3i + y7r;
  a[14] = y3r + y7i;
  a[15] = y3i - y7r;
  a[0] = y0r + y4r;
  a[1] = y0i + y4i;
  a[8] = y0r - y4r;
  a[9] = y0i - y4i;
  a[4] = y2r - y6i;
  a[5] = y2i + y6r;
  a[12] = y2r + y6i;
  a[13] = y2i - y6r;
  if (n > 16) {
    wk1r = w[4];
    wk1i = w[5];
    x0r = a[16] + a[18];
    x0i = a[17] + a[19];
    x1r = a[16] - a[18];
    x1i = a[17] - a[19];
    x2r = a[20] + a[22];
    x2i = a[21] + a[23];
    x3r = a[20] - a[22];
    x3i = a[21] - a[23];
    y0r = x0r + x2r;
    y0i = x0i + x2i;
    y2r = x0r - x2r;
    y2i = x0i - x2i;
    y1r = x1r - x3i;
    y1i = x1i + x3r;
    y3r = x1r + x3i;
    y3i = x1i - x3r;
    x0r = a[24] + a[26];
    x0i = a[25] + a[27];
    x1r = a[24] - a[26];
    x1i = a[25] - a[27];
    x2r = a[28] + a[30];
    x2i = a[29] + a[31];
    x3r = a[28] - a[30];
    x3i = a[29] - a[31];
    y4r = x0r + x2r;
    y4i = x0i + x2i;
    y6r = x0r - x2r;
    y6i = x0i - x2i;
    x0r = x1r - x3i;
    x0i = x1i + x3r;
    x2r = x1r + x3i;
    x2i = x3r - x1i;
    y5r = wk1i * x0r - wk1r * x0i;
    y5i = wk1i * x0i + wk1r * x0r;
    y7r = wk1r * x2r + wk1i * x2i;
    y7i = wk1r * x2i - wk1i * x2r;
    x0r = wk1r * y1r - wk1i * y1i;
    x0i = wk1r * y1i + wk1i * y1r;
    a[18] = x0r + y5r;
    a[19] = x0i + y5i;
    a[26] = y5i - x0i;
    a[27] = x0r - y5r;
    x0r = wk1i * y3r - wk1r * y3i;
    x0i = wk1i * y3i + wk1r * y3r;
    a[22] = x0r - y7r;
    a[23] = x0i + y7i;
    a[30] = y7i - x0i;
    a[31] = x0r + y7r;
    a[16] = y0r + y4r;
    a[17] = y0i + y4i;
    a[24] = y4i - y0i;
    a[25] = y0r - y4r;
    x0r = y2r - y6i;
    x0i = y2i + y6r;
    a[20] = wn4r * (x0r - x0i);
    a[21] = wn4r * (x0r + x0i);
    x0r = y6r - y2i;
    x0i = y2r + y6i;
    a[28] = wn4r * (x0r - x0i);
    a[29] = wn4r * (x0r + x0i);
    k1 = 4;
    for (j = 32; j < n; j += 16) {
      k1 += 4;
      wk1r = w[k1];
      wk1i = w[k1 + 1];
      wk2r = w[k1 + 2];
      wk2i = w[k1 + 3];
      t = 2 * wk2i;
      wk3r = wk1r - t * wk1i;
      wk3i = t * wk1r - wk1i;
      wk4r = 1 - t * wk2i;
      wk4i = t * wk2r;
      t = 2 * wk4i;
      wk5r = wk3r - t * wk1i;
      wk5i = t * wk1r - wk3i;
      wk6r = wk2r - t * wk2i;
      wk6i = t * wk2r - wk2i;
      wk7r = wk1r - t * wk3i;
      wk7i = t * wk3r - wk1i;
      x0r = a[j] + a[j + 2];
      x0i = a[j + 1] + a[j + 3];
      x1r = a[j] - a[j + 2];
      x1i = a[j + 1] - a[j + 3];
      x2r = a[j + 4] + a[j + 6];
      x2i = a[j + 5] + a[j + 7];
      x3r = a[j + 4] - a[j + 6];
      x3i = a[j + 5] - a[j + 7];
      y0r = x0r + x2r;
      y0i = x0i + x2i;
      y2r = x0r - x2r;
      y2i = x0i - x2i;
      y1r = x1r - x3i;
      y1i = x1i + x3r;
      y3r = x1r + x3i;
      y3i = x1i - x3r;
      x0r = a[j + 8] + a[j + 10];
      x0i = a[j + 9] + a[j + 11];
      x1r = a[j + 8] - a[j + 10];
      x1i = a[j + 9] - a[j + 11];
      x2r = a[j + 12] + a[j + 14];
      x2i = a[j + 13] + a[j + 15];
      x3r = a[j + 12] - a[j + 14];
      x3i = a[j + 13] - a[j + 15];
      y4r = x0r + x2r;
      y4i = x0i + x2i;
      y6r = x0r - x2r;
      y6i = x0i - x2i;
      x0r = x1r - x3i;
      x0i = x1i + x3r;
      x2r = x1r + x3i;
      x2i = x1i - x3r;
      y5r = wn4r * (x0r - x0i);
      y5i = wn4r * (x0r + x0i);
      y7r = wn4r * (x2r - x2i);
      y7i = wn4r * (x2r + x2i);
      x0r = y1r + y5r;
      x0i = y1i + y5i;
      a[j + 2] = wk1r * x0r - wk1i * x0i;
      a[j + 3] = wk1r * x0i + wk1i * x0r;
      x0r = y1r - y5r;
      x0i = y1i - y5i;
      a[j + 10] = wk5r * x0r - wk5i * x0i;
      a[j + 11] = wk5r * x0i + wk5i * x0r;
      x0r = y3r - y7i;
      x0i = y3i + y7r;
      a[j + 6] = wk3r * x0r - wk3i * x0i;
      a[j + 7] = wk3r * x0i + wk3i * x0r;
      x0r = y3r + y7i;
      x0i = y3i - y7r;
      a[j + 14] = wk7r * x0r - wk7i * x0i;
      a[j + 15] = wk7r * x0i + wk7i * x0r;
      a[j] = y0r + y4r;
      a[j + 1] = y0i + y4i;
      x0r = y0r - y4r;
      x0i = y0i - y4i;
      a[j + 8] = wk4r * x0r - wk4i * x0i;
      a[j + 9] = wk4r * x0i + wk4i * x0r;
      x0r = y2r - y6i;
      x0i = y2i + y6r;
      a[j + 4] = wk2r * x0r - wk2i * x0i;
      a[j + 5] = wk2r * x0i + wk2i * x0r;
      x0r = y2r + y6i;
      x0i = y2i - y6r;
      a[j + 12] = wk6r * x0r - wk6i * x0i;
      a[j + 13] = wk6r * x0i + wk6i * x0r;
    }
  }
}

/* FUNCTION 0x10019140 */
void AudioMiddleStage(S32 n, S32 l, F32* a, F32* w)
{
  S32 j, j1, j2, j3, j4, j5, j6, j7, k, k1, m;
  F32 t, wn4r, wk1r, wk1i, wk2r, wk2i, wk3r, wk3i, wk4r, wk4i, wk5r, wk5i, wk6r, wk6i, wk7r, wk7i;
  F32 x0r, x0i, x1r, x1i, x2r, x2i, x3r, x3i;
  F32 y0r, y0i, y1r, y1i, y2r, y2i, y3r, y3i, y4r, y4i, y5r, y5i, y6r, y6i, y7r, y7i;

  m = l << 3;
  wn4r = w[2];
  for (j = 0; j < l; j += 2) {
    j1 = j + l;
    j2 = j1 + l;
    j3 = j2 + l;
    j4 = j3 + l;
    j5 = j4 + l;
    j6 = j5 + l;
    j7 = j6 + l;
    x0r = a[j] + a[j1];
    x0i = a[j + 1] + a[j1 + 1];
    x1r = a[j] - a[j1];
    x1i = a[j + 1] - a[j1 + 1];
    x2r = a[j2] + a[j3];
    x2i = a[j2 + 1] + a[j3 + 1];
    x3r = a[j2] - a[j3];
    x3i = a[j2 + 1] - a[j3 + 1];
    y0r = x0r + x2r;
    y0i = x0i + x2i;
    y2r = x0r - x2r;
    y2i = x0i - x2i;
    y1r = x1r - x3i;
    y1i = x1i + x3r;
    y3r = x1r + x3i;
    y3i = x1i - x3r;
    x0r = a[j4] + a[j5];
    x0i = a[j4 + 1] + a[j5 + 1];
    x1r = a[j4] - a[j5];
    x1i = a[j4 + 1] - a[j5 + 1];
    x2r = a[j6] + a[j7];
    x2i = a[j6 + 1] + a[j7 + 1];
    x3r = a[j6] - a[j7];
    x3i = a[j6 + 1] - a[j7 + 1];
    y4r = x0r + x2r;
    y4i = x0i + x2i;
    y6r = x0r - x2r;
    y6i = x0i - x2i;
    x0r = x1r - x3i;
    x0i = x1i + x3r;
    x2r = x1r + x3i;
    x2i = x1i - x3r;
    y5r = wn4r * (x0r - x0i);
    y5i = wn4r * (x0r + x0i);
    y7r = wn4r * (x2r - x2i);
    y7i = wn4r * (x2r + x2i);
    a[j1] = y1r + y5r;
    a[j1 + 1] = y1i + y5i;
    a[j5] = y1r - y5r;
    a[j5 + 1] = y1i - y5i;
    a[j3] = y3r - y7i;
    a[j3 + 1] = y3i + y7r;
    a[j7] = y3r + y7i;
    a[j7 + 1] = y3i - y7r;
    a[j] = y0r + y4r;
    a[j + 1] = y0i + y4i;
    a[j4] = y0r - y4r;
    a[j4 + 1] = y0i - y4i;
    a[j2] = y2r - y6i;
    a[j2 + 1] = y2i + y6r;
    a[j6] = y2r + y6i;
    a[j6 + 1] = y2i - y6r;
  }
  if (m < n) {
    wk1r = w[4];
    wk1i = w[5];
    for (j = m; j < l + m; j += 2) {
      j1 = j + l;
      j2 = j1 + l;
      j3 = j2 + l;
      j4 = j3 + l;
      j5 = j4 + l;
      j6 = j5 + l;
      j7 = j6 + l;
      x0r = a[j] + a[j1];
      x0i = a[j + 1] + a[j1 + 1];
      x1r = a[j] - a[j1];
      x1i = a[j + 1] - a[j1 + 1];
      x2r = a[j2] + a[j3];
      x2i = a[j2 + 1] + a[j3 + 1];
      x3r = a[j2] - a[j3];
      x3i = a[j2 + 1] - a[j3 + 1];
      y0r = x0r + x2r;
      y0i = x0i + x2i;
      y2r = x0r - x2r;
      y2i = x0i - x2i;
      y1r = x1r - x3i;
      y1i = x1i + x3r;
      y3r = x1r + x3i;
      y3i = x1i - x3r;
      x0r = a[j4] + a[j5];
      x0i = a[j4 + 1] + a[j5 + 1];
      x1r = a[j4] - a[j5];
      x1i = a[j4 + 1] - a[j5 + 1];
      x2r = a[j6] + a[j7];
      x2i = a[j6 + 1] + a[j7 + 1];
      x3r = a[j6] - a[j7];
      x3i = a[j6 + 1] - a[j7 + 1];
      y4r = x0r + x2r;
      y4i = x0i + x2i;
      y6r = x0r - x2r;
      y6i = x0i - x2i;
      x0r = x1r - x3i;
      x0i = x1i + x3r;
      x2r = x1r + x3i;
      x2i = x3r - x1i;
      y5r = wk1i * x0r - wk1r * x0i;
      y5i = wk1i * x0i + wk1r * x0r;
      y7r = wk1r * x2r + wk1i * x2i;
      y7i = wk1r * x2i - wk1i * x2r;
      x0r = wk1r * y1r - wk1i * y1i;
      x0i = wk1r * y1i + wk1i * y1r;
      a[j1] = x0r + y5r;
      a[j1 + 1] = x0i + y5i;
      a[j5] = y5i - x0i;
      a[j5 + 1] = x0r - y5r;
      x0r = wk1i * y3r - wk1r * y3i;
      x0i = wk1i * y3i + wk1r * y3r;
      a[j3] = x0r - y7r;
      a[j3 + 1] = x0i + y7i;
      a[j7] = y7i - x0i;
      a[j7 + 1] = x0r + y7r;
      a[j] = y0r + y4r;
      a[j + 1] = y0i + y4i;
      a[j4] = y4i - y0i;
      a[j4 + 1] = y0r - y4r;
      x0r = y2r - y6i;
      x0i = y2i + y6r;
      a[j2] = wn4r * (x0r - x0i);
      a[j2 + 1] = wn4r * (x0r + x0i);
      x0r = y6r - y2i;
      x0i = y2r + y6i;
      a[j6] = wn4r * (x0r - x0i);
      a[j6 + 1] = wn4r * (x0r + x0i);
    }
    k1 = 4;
    for (k = 2 * m; k < n; k += m) {
      k1 += 4;
      wk1r = w[k1];
      wk1i = w[k1 + 1];
      wk2r = w[k1 + 2];
      wk2i = w[k1 + 3];
      t = 2 * wk2i;
      wk3r = wk1r - t * wk1i;
      wk3i = t * wk1r - wk1i;
      wk4r = 1 - t * wk2i;
      wk4i = t * wk2r;
      t = 2 * wk4i;
      wk5r = wk3r - t * wk1i;
      wk5i = t * wk1r - wk3i;
      wk6r = wk2r - t * wk2i;
      wk6i = t * wk2r - wk2i;
      wk7r = wk1r - t * wk3i;
      wk7i = t * wk3r - wk1i;
      for (j = k; j < l + k; j += 2) {
        j1 = j + l;
        j2 = j1 + l;
        j3 = j2 + l;
        j4 = j3 + l;
        j5 = j4 + l;
        j6 = j5 + l;
        j7 = j6 + l;
        x0r = a[j] + a[j1];
        x0i = a[j + 1] + a[j1 + 1];
        x1r = a[j] - a[j1];
        x1i = a[j + 1] - a[j1 + 1];
        x2r = a[j2] + a[j3];
        x2i = a[j2 + 1] + a[j3 + 1];
        x3r = a[j2] - a[j3];
        x3i = a[j2 + 1] - a[j3 + 1];
        y0r = x0r + x2r;
        y0i = x0i + x2i;
        y2r = x0r - x2r;
        y2i = x0i - x2i;
        y1r = x1r - x3i;
        y1i = x1i + x3r;
        y3r = x1r + x3i;
        y3i = x1i - x3r;
        x0r = a[j4] + a[j5];
        x0i = a[j4 + 1] + a[j5 + 1];
        x1r = a[j4] - a[j5];
        x1i = a[j4 + 1] - a[j5 + 1];
        x2r = a[j6] + a[j7];
        x2i = a[j6 + 1] + a[j7 + 1];
        x3r = a[j6] - a[j7];
        x3i = a[j6 + 1] - a[j7 + 1];
        y4r = x0r + x2r;
        y4i = x0i + x2i;
        y6r = x0r - x2r;
        y6i = x0i - x2i;
        x0r = x1r - x3i;
        x0i = x1i + x3r;
        x2r = x1r + x3i;
        x2i = x1i - x3r;
        y5r = wn4r * (x0r - x0i);
        y5i = wn4r * (x0r + x0i);
        y7r = wn4r * (x2r - x2i);
        y7i = wn4r * (x2r + x2i);
        x0r = y1r + y5r;
        x0i = y1i + y5i;
        a[j1] = wk1r * x0r - wk1i * x0i;
        a[j1 + 1] = wk1r * x0i + wk1i * x0r;
        x0r = y1r - y5r;
        x0i = y1i - y5i;
        a[j5] = wk5r * x0r - wk5i * x0i;
        a[j5 + 1] = wk5r * x0i + wk5i * x0r;
        x0r = y3r - y7i;
        x0i = y3i + y7r;
        a[j3] = wk3r * x0r - wk3i * x0i;
        a[j3 + 1] = wk3r * x0i + wk3i * x0r;
        x0r = y3r + y7i;
        x0i = y3i - y7r;
        a[j7] = wk7r * x0r - wk7i * x0i;
        a[j7 + 1] = wk7r * x0i + wk7i * x0r;
        a[j] = y0r + y4r;
        a[j + 1] = y0i + y4i;
        x0r = y0r - y4r;
        x0i = y0i - y4i;
        a[j4] = wk4r * x0r - wk4i * x0i;
        a[j4 + 1] = wk4r * x0i + wk4i * x0r;
        x0r = y2r - y6i;
        x0i = y2i + y6r;
        a[j2] = wk2r * x0r - wk2i * x0i;
        a[j2 + 1] = wk2r * x0i + wk2i * x0r;
        x0r = y2r + y6i;
        x0i = y2i - y6r;
        a[j6] = wk6r * x0r - wk6i * x0i;
        a[j6 + 1] = wk6r * x0i + wk6i * x0r;
      }
    }
  }
}

/* AudioStep and AudioWhole are guesses (FITTED). Nothing calls them, so the linker leaves them out; all that is known is what they leave
   behind: floor, __chkstk and __ftol from the library, asked for in that order before pow, and a 0.0 between the 0.0664 and the
   10.0 of DecodeBlock. The original had functions of the packer's side here, like the two tables that nothing reads */
F64 AudioStep(F32 v)
{
  return floor(v * 0.0664f);
}

void AudioWhole(S16* out, F32* in, U32 count)
{
  S32 whole[FFTSIZE];
  U32 i;

  for (i = 0; i < count; i++) whole[i] = (in[i] > 0.0) ? (S32)in[i] : 0;
  for (i = 0; i < count; i++) out[i] = (S16)whole[count - i];
}

/* what the packer weighs the bands with; nothing here reads them */
/* DATA 0x1002e040 f32 25 */
static F32 band_weights[25] = {
#include "data/band_weights.inc"
};
/* the bands: Hz where each one ends */
/* DATA 0x1002e0a4 u32 25 */
static U32 band_tops[25] = {
#include "data/band_tops.inc"
};

/* FUNCTION 0x10019db0 */
void* RADLINK BinkAudioDecompressOpen(U32 rate, U32 chans, U32 flags)
{
  BINKAUDIO* ba;
  U32 top, half, i;
  U32 nyquist = (rate * chans + 1) >> 1;

  ba = (BINKAUDIO*)radmalloc(sizeof(BINKAUDIO) + 0x2000 * ((flags & 1) ? 1 : 3));
  if (ba == 0) return 0;
  memset(ba, 0, sizeof(BINKAUDIO));
  ba->out = (S16*)(ba + 1);
  ba->work = (U8*)ba->out + 0x2000;
  ba->bufsize = 0x3000;
  if (rate >= 44100) ba->size = 2048;
  else if (rate >= 22050) ba->size = 1024;
  else ba->size = 512;
  ba->size *= chans;
  half = ba->size >> 1;
  ba->fade = ba->size >> 4;
  ba->scale = 1.0f / (F32)sqrt((F32)ba->size);
  for (i = 0; i < 25; i++) {
    top = band_tops[i];
    if (top >= nyquist) break;
    ba->bands[i] = top * half / nyquist;
  }
  ba->numbands = i;
  ba->bands[i] = half;
  ba->ip[0] = 0;
  ba->first = 1;
  return ba;
}

static U32 DecodeBlock(U32 size, F32 scale, S32* ip, F32* w, S16* out, void* in, U32 numbands, U32* bands);

/* FUNCTION 0x10019ed0 */
void RADLINK BinkAudioDecompress(void* bap, void** out, U32* outlen, void* in, void** inend)
{
  BINKAUDIO* ba = (BINKAUDIO*)bap;
  U32 used = DecodeBlock(ba->size, ba->scale, ba->ip, ba->w, ba->out, in, ba->numbands, ba->bands);

  if (ba->first) {
    ba->first = 0;
  } else {
    U32 i;
    U32 n = ba->fade;

    for (i = 0; i < n; i++) ba->out[i] = (S16)((ba->old[i] * (n - i)) / n + (ba->out[i] * i) / n);
  }
  memcpy(ba->old, ba->out + (ba->size - ba->fade), ba->fade * 2);
  if (outlen) *outlen = ba->size * 2 - ba->fade * 2;
  if (out) *out = ba->out;
  if (inend) *inend = (U8*)in + used;
}

/* DATA 0x1002e108 f32 75 */
static F32 band_spread[3][25] = {
#include "data/band_spread.inc"
};
/* how many numbers have the same size, in eights */
/* DATA 0x1002e234 u8 16 */
static U8 run_eights[16] = {
#include "data/run_eights.inc"
};
/* DATA 0x1002e248 f64 24 */
static F64 exponents[24] = {
#include "data/exponents.inc"
};

static F32 UnpackFloat(U32 v);
static void ToSamples(S16* out, F32* in, F32 scale, U32 count);

/* FUNCTION 0x10019fd0 */
static U32 DecodeBlock(U32 size, F32 scale, S32* ip, F32* w, S16* out, void* in, U32 numbands, U32* bands)
{
  F32 steps[25];
  S16 nums[FFTSIZE];
  F32 fft[FFTSIZE * 2];
  VARBITS vb;
  U32 i, v, bit, end, bits, half = size >> 1;

  vb.cur = (U32*)in;
  vb.bits = 0;
  vb.bitlen = 0;
  VARBITSGET(v, U32, vb, 29)
  fft[0] = UnpackFloat(v);
  VARBITSGET(v, U32, vb, 29)
  fft[size] = UnpackFloat(v);
  fft[1] = 0;
  fft[size + 1] = 0;
  for (i = 0; i < numbands; i++) {
    VARBITSGET(v, U32, vb, 8)
    {
      F32 step = (F32)pow(10.0, (F32)(S32)v * 0.0664f);
      steps[i] = step;
    }
  }
  i = 2;
  while (i < size) {
    VARBITSGET1(bit, vb)
    if (bit) {
      VARBITSGET(v, U32, vb, 4)
      end = i + run_eights[v] * 8;
    } else {
      end = i + 8;
    }
    if (end > size) end = size;
    VARBITSGET(bits, U32, vb, 4)
    if (bits == 0) {
      memset(nums + i, 0, (end - i) * 2);
      i = end;
    } else {
      while (i < end) {
        VARBITSGET(nums[i], S16, vb, bits)
        if (nums[i]) {
          VARBITSGET1(bit, vb)
          if (bit) nums[i] = -nums[i];
        }
        ++i;
      }
    }
  }
  {
    S16* n = nums + 2;
    F32* f = fft + 2;
    U32 b;

    for (b = 0; b < numbands; b++) {
      for (i = bands[b]; i < bands[b + 1]; i++) {
        if (i) {
          *f++ = *n++ * steps[b];
          *f++ = *n++ * steps[b];
        }
      }
    }
  }
  {
    F32* from = fft + 2;
    F32* to = fft + size * 2 - 2;

    while (half) {
      to[0] = from[0];
      to[1] = -from[1];
      from += 2;
      to -= 2;
      --half;
    }
  }
  AudioTransform(size * 2, -1, fft, ip, w);
  ToSamples(out, fft, scale, size);
  return ((U32)vb.cur * 8 - (U32)in * 8) >> 3;
}

/* 23 bits, the place of the point and a sign */
/* FUNCTION 0x1001a3f0 */
static F32 UnpackFloat(U32 v)
{
  F32 f = (F32)((v >> 5) & 0x77fffff) * exponents[v & 31];

  if (v & 0x10000000) f = -f;
  return f;
}

/* every other number, which is a sample, scaled and kept inside 16 bits */
/* FUNCTION 0x1001a430 */
static void ToSamples(S16* out, F32* in, F32 scale, U32 count)
{
  S32 l, r;

  __asm {
    push ecx
    mov ecx, [count]
    fld [scale]
    mov esi, [in]
    shr ecx, 1
    mov edi, [out]
  again:
    fld dword ptr [esi]
    fld dword ptr [esi + 8]
    fmul st, st(2)
    fxch st(1)
    fmul st, st(2)
    fistp [l]
    fistp [r]
    add esi, 16
    mov eax, [l]
    mov edx, [r]
    cmp eax, 32767
    jg lhigh
    cmp eax, -32768
    jl llow
    mov [edi], ax
    cmp edx, 32767
    jg rhigh
    cmp edx, -32768
    jl rlow
    mov [edi + 2], dx
    add edi, 4
    dec ecx
    jnz again
    jmp done
  lhigh:
    mov word ptr [edi], 32767
    cmp edx, 32767
    jg rhigh
    cmp edx, -32768
    jl rlow
    mov [edi + 2], dx
    add edi, 4
    dec ecx
    jnz again
    jmp done
  llow:
    mov word ptr [edi], 8000h
    cmp edx, 32767
    jg rhigh
    cmp edx, -32768
    jl rlow
    mov [edi + 2], dx
    add edi, 4
    dec ecx
    jnz again
    jmp done
  rhigh:
    mov word ptr [edi + 2], 32767
    add edi, 4
    dec ecx
    jnz again
    jmp done
  rlow:
    mov word ptr [edi + 2], 8000h
    add edi, 4
    dec ecx
    jnz again
  done:
    pop ecx
    fistp [l]
  }
}

/* FUNCTION 0x1001a500 */
void RADLINK BinkAudioDecompressClose(void* ba)
{
  radfree(ba);
}
