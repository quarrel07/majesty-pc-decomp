// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Between the encodings of Unicode: an object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv). It follows the
// converters the Unicode Consortium gave away (ConvertUTF, 1994); two of them take wide characters of four bytes that hold
// the halves of a pair.
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"

typedef unsigned long UCS4;
typedef unsigned short UTF16;
typedef unsigned char UTF8;
enum ConversionResult { ok, sourceExhausted, targetExhausted };

const UCS4 kReplacementCharacter = 0x0000fffd;
const UCS4 kMaximumUCS2 = 0x0000ffff;
const UCS4 kMaximumUTF16 = 0x0010ffff;
const UCS4 kMaximumUCS4 = 0x7fffffff;
const int halfShift = 10;
const UCS4 halfBase = 0x0010000;
const UCS4 halfMask = 0x3ff;
const UCS4 kSurrogateHighStart = 0xd800;
const UCS4 kSurrogateHighEnd = 0xdbff;
const UCS4 kSurrogateLowStart = 0xdc00;
const UCS4 kSurrogateLowEnd = 0xdfff;

UCS4 g_v26_006755d0[6] = {
#include "v26_006755d0.h"
};
char g_v26_006755e8[256] = {
#include "v26_006755e8.h"
};
UTF8 g_v26_006756e8[7] = {
#include "v26_006756e8.h"
};

// four bytes to UTF-16
// FUNCTION v26 0x00515730
ConversionResult FUN_v26_00515730(UCS4 **sourceStart, const UCS4 *sourceEnd, UTF16 **targetStart, const UTF16 *targetEnd)
{
    ConversionResult result = ok;
    register UCS4 *source = *sourceStart;
    register UTF16 *target = *targetStart;
    while (source < sourceEnd) {
        register UCS4 ch;
        if (target >= targetEnd) {
            result = targetExhausted;
            break;
        }
        ch = *source++;
        if (ch <= kMaximumUCS2) {
            *target++ = ch;
        } else if (ch > kMaximumUTF16) {
            *target++ = kReplacementCharacter;
        } else {
            if (target + 1 >= targetEnd) {
                result = targetExhausted;
                break;
            }
            ch -= halfBase;
            *target++ = (ch >> halfShift) + kSurrogateHighStart;
            *target++ = (ch & halfMask) + kSurrogateLowStart;
        }
    }
    *sourceStart = source;
    *targetStart = target;
    return result;
}

// UTF-16 to four bytes
// FUNCTION v26 0x005157e0
ConversionResult FUN_v26_005157e0(UTF16 **sourceStart, const UTF16 *sourceEnd, UCS4 **targetStart, const UCS4 *targetEnd)
{
    ConversionResult result = ok;
    register UTF16 *source = *sourceStart;
    register UCS4 *target = *targetStart;
    while (source < sourceEnd) {
        register UCS4 ch = *source++;
        if (ch >= kSurrogateHighStart && ch <= kSurrogateHighEnd && source < sourceEnd) {
            register UCS4 ch2 = *source;
            if (ch2 >= kSurrogateLowStart && ch2 <= kSurrogateLowEnd) {
                ch = ((ch - kSurrogateHighStart) << halfShift) + (ch2 - kSurrogateLowStart) + halfBase;
                ++source;
            }
        }
        if (target >= targetEnd) {
            result = targetExhausted;
            break;
        }
        *target++ = ch;
    }
    *sourceStart = source;
    *targetStart = target;
    return result;
}

// UTF-16 to UTF-8
// FUNCTION v26 0x00515870
ConversionResult FUN_v26_00515870(UTF16 **sourceStart, const UTF16 *sourceEnd, UTF8 **targetStart, const UTF8 *targetEnd)
{
    ConversionResult result = ok;
    register UTF16 *source = *sourceStart;
    register UTF8 *target = *targetStart;
    while (source < sourceEnd) {
        register UCS4 ch = *source++;
        register unsigned short bytesToWrite = 0;
        const UCS4 byteMask = 0xbf;
        const UCS4 byteMark = 0x80;
        if (ch >= kSurrogateHighStart && ch <= kSurrogateHighEnd && source < sourceEnd) {
            register UCS4 ch2 = *source;
            if (ch2 >= kSurrogateLowStart && ch2 <= kSurrogateLowEnd) {
                ch = ((ch - kSurrogateHighStart) << halfShift) + (ch2 - kSurrogateLowStart) + halfBase;
                ++source;
            }
        }
        if (ch < 0x80) {
            bytesToWrite = 1;
        } else if (ch < 0x800) {
            bytesToWrite = 2;
        } else if (ch < 0x10000) {
            bytesToWrite = 3;
        } else if (ch < 0x200000) {
            bytesToWrite = 4;
        } else if (ch < 0x4000000) {
            bytesToWrite = 5;
        } else if (ch <= kMaximumUCS4) {
            bytesToWrite = 6;
        } else {
            bytesToWrite = 2;
            ch = kReplacementCharacter;
        }
        target += bytesToWrite;
        if (target > targetEnd) {
            target -= bytesToWrite;
            result = targetExhausted;
            break;
        }
        switch (bytesToWrite) {         // each case goes on into the next
        case 6: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 5: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 4: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 3: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 2: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 1: *--target = ch | g_v26_006756e8[bytesToWrite];
        }
        target += bytesToWrite;
    }
    *sourceStart = source;
    *targetStart = target;
    return result;
}

// UTF-8 to UTF-16
// FUNCTION v26 0x005159f0
ConversionResult FUN_v26_005159f0(UTF8 **sourceStart, const UTF8 *sourceEnd, UTF16 **targetStart, const UTF16 *targetEnd)
{
    ConversionResult result = ok;
    register UTF8 *source = *sourceStart;
    register UTF16 *target = *targetStart;
    while (source < sourceEnd) {
        register UCS4 ch = 0;
        register unsigned short extraBytesToRead = g_v26_006755e8[*source];
        if (source + extraBytesToRead > sourceEnd) {
            result = sourceExhausted;
            break;
        }
        switch (extraBytesToRead) {     // each case goes on into the next
        case 5: ch += *source++; ch <<= 6;
        case 4: ch += *source++; ch <<= 6;
        case 3: ch += *source++; ch <<= 6;
        case 2: ch += *source++; ch <<= 6;
        case 1: ch += *source++; ch <<= 6;
        case 0: ch += *source++;
        }
        ch -= g_v26_006755d0[extraBytesToRead];
        if (target >= targetEnd) {
            result = targetExhausted;
            break;
        }
        if (ch <= kMaximumUCS2) {
            *target++ = ch;
        } else if (ch > kMaximumUTF16) {
            *target++ = kReplacementCharacter;
        } else {
            if (target + 1 >= targetEnd) {
                result = targetExhausted;
                break;
            }
            ch -= halfBase;
            *target++ = (ch >> halfShift) + kSurrogateHighStart;
            *target++ = (ch & halfMask) + kSurrogateLowStart;
        }
    }
    *sourceStart = source;
    *targetStart = target;
    return result;
}

// wide characters of four bytes to UTF-8
// FUNCTION v26 0x00515b40
ConversionResult FUN_v26_00515b40(UCS4 **sourceStart, const UCS4 *sourceEnd, UTF8 **targetStart, const UTF8 *targetEnd)
{
    ConversionResult result = ok;
    register UCS4 *source = *sourceStart;
    register UTF8 *target = *targetStart;
    while (source < sourceEnd) {
        register UCS4 ch = *source++;
        register unsigned short bytesToWrite = 0;
        const UCS4 byteMask = 0xbf;
        const UCS4 byteMark = 0x80;
        if (ch >= kSurrogateHighStart && ch <= kSurrogateHighEnd && source < sourceEnd) {
            register UCS4 ch2 = *source;
            if (ch2 >= kSurrogateLowStart && ch2 <= kSurrogateLowEnd) {
                ch = ((ch - kSurrogateHighStart) << halfShift) + (ch2 - kSurrogateLowStart) + halfBase;
                ++source;
            }
        }
        if (ch < 0x80) {
            bytesToWrite = 1;
        } else if (ch < 0x800) {
            bytesToWrite = 2;
        } else if (ch < 0x10000) {
            bytesToWrite = 3;
        } else if (ch < 0x200000) {
            bytesToWrite = 4;
        } else if (ch < 0x4000000) {
            bytesToWrite = 5;
        } else if (ch <= kMaximumUCS4) {
            bytesToWrite = 6;
        } else {
            bytesToWrite = 2;
            ch = kReplacementCharacter;
        }
        target += bytesToWrite;
        if (target > targetEnd) {
            target -= bytesToWrite;
            result = targetExhausted;
            break;
        }
        switch (bytesToWrite) {         // each case goes on into the next
        case 6: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 5: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 4: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 3: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 2: *--target = (ch | byteMark) & byteMask; ch >>= 6;
        case 1: *--target = ch | g_v26_006756e8[bytesToWrite];
        }
        target += bytesToWrite;
    }
    *sourceStart = source;
    *targetStart = target;
    return result;
}

// UTF-8 to wide characters of four bytes
// FUNCTION v26 0x00515cc0
ConversionResult FUN_v26_00515cc0(UTF8 **sourceStart, const UTF8 *sourceEnd, UCS4 **targetStart, const UCS4 *targetEnd)
{
    ConversionResult result = ok;
    register UTF8 *source = *sourceStart;
    register UCS4 *target = *targetStart;
    while (source < sourceEnd) {
        register UCS4 ch = 0;
        register unsigned short extraBytesToRead = g_v26_006755e8[*source];
        if (source + extraBytesToRead > sourceEnd) {
            result = sourceExhausted;
            break;
        }
        switch (extraBytesToRead) {     // each case goes on into the next
        case 5: ch += *source++; ch <<= 6;
        case 4: ch += *source++; ch <<= 6;
        case 3: ch += *source++; ch <<= 6;
        case 2: ch += *source++; ch <<= 6;
        case 1: ch += *source++; ch <<= 6;
        case 0: ch += *source++;
        }
        ch -= g_v26_006755d0[extraBytesToRead];
        if (target >= targetEnd) {
            result = targetExhausted;
            break;
        }
        if (ch <= kMaximumUCS2) {
            *target++ = ch;
        } else if (ch > kMaximumUCS4) {
            *target++ = kReplacementCharacter;
        } else {
            if (target + 1 >= targetEnd) {
                result = targetExhausted;
                break;
            }
            ch -= halfBase;
            *target++ = (ch >> halfShift) + kSurrogateHighStart;
            *target++ = (ch & halfMask) + kSurrogateLowStart;
        }
    }
    *sourceStart = source;
    *targetStart = target;
    return result;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (a small function of this program that nothing calls: its name is ours)
struct Part_v901_0043d7d0 {
    bool Is() const;
    char m_00_[0x18];
    int m_18;
};
// FUNCTION v901 0x0043d7d0
bool Part_v901_0043d7d0::Is() const
{
    return m_18 == 1;
}
#endif
#endif
#endif

#if VERSION > 8
#if PROGRAM_OF_9 != 1
struct Part_v1522_006b4ec0 {
    int RowBytes() const;
    char m_00_[0x4];
    int m_04;
    char m_08_[0x4];
    unsigned short m_0c;
    unsigned short m_0e;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006b4ec0
int Part_v1522_006b4ec0::RowBytes() const
{
    return (m_0c * m_0e * m_04 + 31) / 32 * 4;
}
#endif
#endif
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

#include <windows.h>
// How much address space is free: MemoryManager.cpp has it in the game.
// FUNCTION v902 0x0053fa60
unsigned long FreeMemory_v1522_00647d10()
{
    MEMORYSTATUS s;
    s.dwLength = sizeof(s);
    GlobalMemoryStatus(&s);
    return s.dwAvailVirtual;
}

#endif
