// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x005505f0 ??0File_00503ab0@@QAE@ABV0@@Z
// AT v1512 0x00504a90 ??0Source_v1512_00504a90@@QAE@PAVFile_00503ab0@@II@Z
// AT v1512 0x00504ac0 ??1Source_v1512_00504a90@@UAE@XZ
// AT v1512 0x005814f0 ??0Lock_v1512_005814f0@@QAE@_N@Z
// AT v1512 0x00581520 ??1Lock_v1512_005814f0@@QAE@XZ
// AT v1512 0x00580ad0 ??0Pool_v1512_00580ad0@@QAE@IH@Z
// Sound that is packed as Microsoft's ADPCM, read from a file and unpacked block by block.
#include "common/version.h"

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006d3d80 {
    int Get08();
    char pad00[0x8];
    int m_08;
};

// FUNCTION v1522 0x006d3d80
int Small_v1522_006d3d80::Get08()
{
    return m_08;
}
#endif
#if VERSION > 7
#include "common/angle.h"
#include <windows.h>
#include <iostream>

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// A file that is open (src/cglib/BReadStream.cpp; 0x2c bytes).
class File_00503ab0 {
public:
    File_00503ab0(const File_00503ab0 &o);
    int FUN_00503840(char *to, unsigned n);
    int FUN_005039b0(int at, int from);
    char m_00[0x2c];
};

// Where a sound's data comes from (src/cglib/CYSndManager.cpp).
#if VERSION > 8
// The type information names one more class below it (src/cglib/CYSndManager.cpp has it with its members).
class Base_00619540 {
public:
    virtual ~Base_00619540();
};
class Source_v1512_00504a90 : public Base_00619540 {
#else
class Source_v1512_00504a90 {
#endif
public:
    Source_v1512_00504a90(File_00503ab0 *file, unsigned start, unsigned size);
    virtual ~Source_v1512_00504a90();
    virtual unsigned Left();
    virtual int Read(char *to, unsigned n);
    virtual unsigned Position();
    virtual void Seek(unsigned to);
    virtual void s14();
    virtual unsigned Size();
    virtual unsigned Step();
    virtual Source_v1512_00504a90 *Copy();
    unsigned m_04;                  // where it starts in the file,
    unsigned m_08;                  // and how long it is there
    int m_0c[4];
    File_00503ab0 *m_1c;
};

class Lock_v1512_005814f0 {
public:
    Lock_v1512_005814f0(bool locked);
    ~Lock_v1512_005814f0();
    bool FUN_v1512_00581530();
    bool FUN_v1512_00581560();
    char m_00[0x1c];
};

#if VERSION > 8
#pragma pack(push, 1)              // LIKELY: 49h bytes are asked for
#endif
class Pool_v1512_00580ad0 {
public:
    Pool_v1512_00580ad0(unsigned size, int count);
    virtual ~Pool_v1512_00580ad0();
    void *FUN_v1512_00580ea0();
    void FUN_v1512_00581090(void *item);
    int m_04;
    unsigned m_08;                  // the size of an item
#if VERSION > 8
    char m_0c[0x3d];
#else
    char m_0c[0x28];
#endif
};
#if VERSION > 8
#pragma pack(pop)
#endif


// The format's header (ADPCMWAVEFORMAT).
struct Format_v1512_00552440 {
    unsigned short m_00;
    unsigned short m_02;            // the channels
    char m_04[0xe];
    unsigned short m_12;            // the samples of a block
    unsigned short m_14;            // the pairs of coefficients
    short m_16[2];
};

class PackedSound_v1512 : public Source_v1512_00504a90 {
public:
    PackedSound_v1512(File_00503ab0 *file, unsigned start, unsigned size, const Format_v1512_00552440 *format);
    PackedSound_v1512(const PackedSound_v1512 &o);
    ~PackedSound_v1512();
    unsigned Left();
    int Read(char *to, unsigned n);
    unsigned Position();
    void Seek(unsigned to);
    // FUNCTION v1512 0x00552620
    unsigned Size() { return m_34; }
    // FUNCTION v1512 0x00552630
    unsigned Step() { return m_30; }
    Source_v1512_00504a90 *Copy();
    int FUN_v1512_00552a80(const unsigned char *from, int blocks, char *to, short *samples, unsigned left);
    // The bytes of samples unpacked, and of blocks in the file.
    unsigned Bytes(unsigned samples) const { return m_20 * samples * 2; }
    unsigned Samples() const { return m_28; }
    unsigned Packed(int blocks) const { return m_24 * blocks; }
    void *FUN_v1512_00552e90(unsigned *blocks);
    void FUN_v1512_00552ee0(void *p);
    void *FUN_v1512_00552f10();
    void FUN_v1512_00552f40(void *p);
    static void FUN_v1512_00552f70();
    static void FUN_v1512_00553060();
    unsigned m_20;                  // the channels
    unsigned m_24;                  // the bytes of a block in the file,
    unsigned m_28;                  // its samples,
    int m_2c;                       // which one is next,
    unsigned m_30;                  // and its bytes unpacked
    unsigned m_34;                  // all bytes unpacked
    const int *m_38;                // the coefficients
    int m_3c;
};

// How the step changes with each four bits, and the format's own coefficients.
#if VERSION <= 8        // (from 1.5.2.28 on in src/cglib/CYSndManagerDebugOutput.cpp)
int g_v1512_006cbf40 =
#include "v1512_006cbf40.h"
;
int g_v1512_006cbf44 =
#include "v1512_006cbf44.h"
;
#endif
int g_v1512_006cbf48[16] = {
#include "v1512_006cbf48.h"
};
int g_v1512_006cbf88[14] = {
#include "v1512_006cbf88.h"
};

#if VERSION > 8         // (the program has them in this order)
Pool_v1512_00580ad0 *gI_v1512_0071b4b8;      // blocks unpacked
Pool_v1512_00580ad0 *gK_v1512_0071b4b4;      // blocks as they are in the file
Lock_v1512_005814f0 *gD_v1512_0071b4b0;
#else
Lock_v1512_005814f0 *gD_v1512_0071b4b0;
Pool_v1512_00580ad0 *gK_v1512_0071b4b4;      // blocks as they are in the file
Pool_v1512_00580ad0 *gI_v1512_0071b4b8;      // blocks unpacked
#endif

#if VERSION <= 8
// Whether the coefficients are the format's own.
inline bool Own(int n, const Format_v1512_00552440 *format)
{
    if (n == 7) {
        const short *c = format->m_16;
        const int *own = g_v1512_006cbf88;
        int i = 7;
        while (i--) {
            if (*c++ != *own++)
                break;
            if (*c++ != *own++)
                break;
        }
        if (i < 0)
            return true;
        else
            return false;
    } else {
        if (n == 0)
            return true;
        return false;
    }
}
#endif

// FUNCTION v1512 0x00552440
PackedSound_v1512::PackedSound_v1512(File_00503ab0 *file, unsigned start, unsigned size, const Format_v1512_00552440 *format)
    : Source_v1512_00504a90(file, start, size), m_2c(0)
{
    m_20 = format->m_02;
    m_28 = format->m_12;
    if (m_20 == 1)
        m_24 = (Samples() - 2) / 2 + 7;
    else
        m_24 = Samples() - 2 + 14;
#if VERSION > 8
    m_30 = m_28 * m_20 * 2;
#else
    m_30 = m_20 * Samples() * 2;
#endif
    unsigned blocks = size / m_24;
    m_34 = m_30 * blocks;
    int n = format->m_14;
#if VERSION > 8         // (written out: the program has no copy of Own)
    int i = 7;
    bool own = true;
    if (n == 7) {
        const short *c = format->m_16;
        const int *mine = g_v1512_006cbf88;
        while (i--) {
            if (*c++ != *mine++)
                break;
            if (*c++ != *mine++)
                break;
        }
        if (i >= 0)
            own = false;
    } else if (n != 0) {
        own = false;
    }
    if (!own) {
#else
    if (!Own(n, format)) {
#endif
        int *to = new int[n * 2];
        m_38 = to;
        m_3c = n;
        const short *c = format->m_16;
#if VERSION > 8
        do {
            n--;
            *to++ = *c++;
            *to++ = *c++;
        } while (n);
#else
        do {
            *to++ = *c++;
            *to++ = *c++;
        } while (--n);
#endif
    } else {
        m_38 = g_v1512_006cbf88;
        m_3c = 7;
    }
    FUN_v1512_00552f70();
}

// FUNCTION v1512 0x00552660
PackedSound_v1512::PackedSound_v1512(const PackedSound_v1512 &o)
    : Source_v1512_00504a90(new File_00503ab0(*o.m_1c), o.m_04, o.m_08), m_2c(0)
{
    m_20 = o.m_20;
    m_28 = o.m_28;
    m_24 = o.m_24;
    m_30 = o.m_30;
    m_34 = o.m_34;
    if (o.m_38 == g_v1512_006cbf88) {
        m_38 = g_v1512_006cbf88;
        m_3c = 7;
    } else {
        m_3c = o.m_3c;
        int n = m_3c;
        int *to = new int[n * 2];
        m_38 = to;
        const int *from = o.m_38;
        while (n--) {
            *to++ = *from++;
            *to++ = *from++;
        }
    }
    FUN_v1512_00552f70();
}

// FUNCTION v1512 0x00552810
PackedSound_v1512::~PackedSound_v1512()
{
    if (m_38 != g_v1512_006cbf88)
#if VERSION > 8
        delete[] (char *)m_38;
#else
        delete (void *)m_38;
#endif
}

// FUNCTION v1512 0x00552840
unsigned PackedSound_v1512::Left()
{
    unsigned at = Position() - m_04;
    if (at > m_34)
        return 0;
    return m_34 - at;
}

// FUNCTION v1512 0x00552860
int PackedSound_v1512::Read(char *to, unsigned n)
{
    unsigned most;
    int all = 0;
    unsigned blocks = n / (m_20 * m_28 * 2);
    if (blocks == 0)
        blocks = 1;
    unsigned *room = &most;             // The forms below are FITTED: `&most` in the call reads m_24 at another place
    char *packed = (char *)FUN_v1512_00552e90(room);
    short *samples = (short *)FUN_v1512_00552f10();
    while (blocks) {
        unsigned now = blocks;
        if (now > most)
            now = most;
#if VERSION > 8         // (the program has no copy of Packed)
        m_1c->FUN_00503840(packed, m_24 * now);
#else
        m_1c->FUN_00503840(packed, Packed(now));
#endif
        int done = FUN_v1512_00552a80((unsigned char *)packed, now, to, samples, n);
        to += done;
        blocks -= now;
#if VERSION > 8
        all += done;
        n -= done;
#else
        n -= done;
        all += done;
#endif
        m_2c += now;
    }
    FUN_v1512_00552ee0(packed);
    FUN_v1512_00552f40(samples);
    return all;
}

// FUNCTION v1512 0x005529c0
unsigned PackedSound_v1512::Position()
{
    return m_30 * m_2c + m_04;
}

// FUNCTION v1512 0x005529d0
void PackedSound_v1512::Seek(unsigned to)
{
    to -= m_04;
    m_2c = to / m_30;
    if (to % m_30)
        m_2c++;
    m_1c->FUN_005039b0(m_24 * m_2c + m_04, 0);
}

// FUNCTION v1512 0x00552a20
Source_v1512_00504a90 *PackedSound_v1512::Copy()
{
    return new PackedSound_v1512(*this);
}

// The bytes of the blocks unpacked. A sample has four bits, `code`; what is unpacked stands in front of `out`, a step apart for each channel.
// `was` and `code` are one variable for both samples of a byte: as locals of an inline function they are two each, and the stack's places come out in another order.
// FUNCTION v1512 0x00552a80
int PackedSound_v1512::FUN_v1512_00552a80(const unsigned char *from, int blocks, char *to, short *samples, unsigned left)
{
    int all = 0;
    if (m_20 == 1) {
        unsigned size = m_28 * 2;
        while (blocks--) {
            int which = from[0] * 2;
            int delta = *(const short *)(from + 1);
            samples[0] = *(const short *)(from + 5);
            samples[1] = *(const short *)(from + 3);
            int code, was, sample;
            short *out = samples + 2;
            from += 7;
            int n = (m_28 - 2) / 2;
            while (n--) {
                unsigned char bits = *from++;
                code = bits >> 4;
                was = delta;
                delta = g_v1512_006cbf48[code] * was >> 8;
                if (delta < 16)
                    delta = 16;
                if (code & 8)
                    code -= 16;
                sample = ((m_38[which] * out[-1] + m_38[which + 1] * out[-2]) >> 8) + was * code;
                if (sample > 32767)
                    sample = 32767;
                else if (sample < -32768)
                    sample = -32768;
                *out++ = sample;
                code = bits & 15;
                was = delta;
                delta = g_v1512_006cbf48[code] * was >> 8;
                if (delta < 16)
                    delta = 16;
                if (code & 8)
                    code -= 16;
                sample = ((m_38[which] * out[-1] + m_38[which + 1] * out[-2]) >> 8) + was * code;
                if (sample > 32767)
                    sample = 32767;
                else if (sample < -32768)
                    sample = -32768;
                *out++ = sample;
            }
            unsigned now = size;
            if (now >= left)
                now = left;
            FUN_004d2eeb(samples, to, now);
            to += size;
            left -= now;
            all += size;
        }
    } else if (m_20 == 2) {
        unsigned size = m_28 * 4;
        while (blocks--) {
            int which = from[0] * 2;
            int which2 = from[1] * 2;
            int delta = *(const short *)(from + 2);
            int delta2 = *(const short *)(from + 4);
            samples[0] = *(const short *)(from + 10);
            samples[1] = *(const short *)(from + 12);
            samples[2] = *(const short *)(from + 6);
            samples[3] = *(const short *)(from + 8);
            int code, was, sample;
            short *out = samples + 4;
            from += 14;
            int n = m_28 - 2;
            while (n--) {
                unsigned char bits = *from++;
                code = bits >> 4;
                was = delta;
                delta = g_v1512_006cbf48[code] * was >> 8;
                if (delta < 16)
                    delta = 16;
                if (code & 8)
                    code -= 16;
                sample = ((m_38[which] * out[-2] + m_38[which + 1] * out[-4]) >> 8) + was * code;
                if (sample > 32767)
                    sample = 32767;
                else if (sample < -32768)
                    sample = -32768;
                *out++ = sample;
                code = bits & 15;
                was = delta2;
                delta2 = g_v1512_006cbf48[code] * was >> 8;
                if (delta2 < 16)
                    delta2 = 16;
                if (code & 8)
                    code -= 16;
                sample = ((m_38[which2] * out[-2] + m_38[which2 + 1] * out[-4]) >> 8) + was * code;
                if (sample > 32767)
                    sample = 32767;
                else if (sample < -32768)
                    sample = -32768;
                *out++ = sample;
            }
            unsigned now = size;
            if (now >= left)
                now = left;
            FUN_004d2eeb(samples, to, now);
            to += size;
            left -= now;
            all += size;
        }
    }
    return all;
}

// FUNCTION v1512 0x00552e90
void *PackedSound_v1512::FUN_v1512_00552e90(unsigned *blocks)
{
    if (gD_v1512_0071b4b0->FUN_v1512_00581530()) {
        void *p = gK_v1512_0071b4b4->FUN_v1512_00580ea0();
        *blocks = gK_v1512_0071b4b4->m_08 / m_24;
        gD_v1512_0071b4b0->FUN_v1512_00581560();
        return p;
    }
    return 0;
}

// FUNCTION v1512 0x00552ee0
void PackedSound_v1512::FUN_v1512_00552ee0(void *p)
{
    if (gD_v1512_0071b4b0->FUN_v1512_00581530()) {
        gK_v1512_0071b4b4->FUN_v1512_00581090(p);
        gD_v1512_0071b4b0->FUN_v1512_00581560();
    }
}

// FUNCTION v1512 0x00552f10
void *PackedSound_v1512::FUN_v1512_00552f10()
{
    if (gD_v1512_0071b4b0->FUN_v1512_00581530()) {
        void *p = gI_v1512_0071b4b8->FUN_v1512_00580ea0();
        gD_v1512_0071b4b0->FUN_v1512_00581560();
        return p;
    }
    return 0;
}

// FUNCTION v1512 0x00552f40
void PackedSound_v1512::FUN_v1512_00552f40(void *p)
{
    if (gD_v1512_0071b4b0->FUN_v1512_00581530()) {
        gI_v1512_0071b4b8->FUN_v1512_00581090(p);
        gD_v1512_0071b4b0->FUN_v1512_00581560();
    }
}

// FUNCTION v1512 0x00552f70
void PackedSound_v1512::FUN_v1512_00552f70()
{
    if (!gD_v1512_0071b4b0)
        gD_v1512_0071b4b0 = new Lock_v1512_005814f0(false);
    if (!gK_v1512_0071b4b4)
        gK_v1512_0071b4b4 = new Pool_v1512_00580ad0(0x1000, 4);
    if (!gI_v1512_0071b4b8)
        gI_v1512_0071b4b8 = new Pool_v1512_00580ad0(0x4000, 4);
}

// FUNCTION v1512 0x00553060
void PackedSound_v1512::FUN_v1512_00553060()
{
    delete gK_v1512_0071b4b4;
    gK_v1512_0071b4b4 = 0;
    delete gI_v1512_0071b4b8;
    gI_v1512_0071b4b8 = 0;
    delete gD_v1512_0071b4b0;
    gD_v1512_0071b4b0 = 0;
}
#endif
