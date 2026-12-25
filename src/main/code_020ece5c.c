#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "screen_data_unpack.h"
#include "registers.h"

s32 FormatDecimal(u32 value, u16 *text) {
    u32 digit;
    u32 quotientInput;
    s32 written;
    s32 digitCount;
    u16 *end;
    s32 rest;
    s32 loopCount;

    rest = value;
    digitCount = 1;
    loopCount = 0;
    do {
        quotientInput = rest;
        rest = quotientInput / 0xa;
        if (rest == 0) {
            break;
        }
        loopCount++;
        digitCount++;
    } while (loopCount < 0xa);
    written = 0;
    if (digitCount > 0) {
        do {
            digit = value % 0xa;
            value /= 0xa;
            end = &text[digitCount];
            (end - written)[-1] = (u16) digit + 0x30;
            written++;
        } while (written < digitCount);
    }
    text[digitCount] = 0;
    return digitCount;
}

s32 FormatDecimalWithPoint(u32 value, u16 *out, s32 decimals) {
    s32 rest;
    s32 written;
    s32 loopCount;
    s32 digitCount;
    u32 remaining;
    s32 pos;
    u32 quotientInput;

    rest = value;
    digitCount = 1;
    loopCount = 0;
    do {
        quotientInput = rest;
        rest = quotientInput / 0xa;
        if (rest == 0) {
            break;
        }
        loopCount++;
        digitCount++;
    } while (loopCount < 0xa);
    if (value == 0) {
        digitCount = decimals + 1;
    } else if (digitCount <= decimals) {
        digitCount += decimals - digitCount + 1;
    }
    pos = digitCount;
    written = 0;
    if (digitCount > 0) {
        do {
            remaining = value;
            out[pos] = (u16) (value % 0xa) + 0x30;
            value = remaining / 0xa;
            pos--;
            decimals--;
            if (decimals == 0) {
                out[pos] = 0x2e;
                pos--;
                if (value == 0) {
                    written = digitCount;
                    out[pos] = 0x30;
                }
            }
            written++;
        } while (written < digitCount);
    }
    (out + 1)[digitCount] = 0;
    return digitCount + 1;
}

void OffsetScreenPalette(u16 *entry, s32 count, s32 palette) {
    u16 paletteBits;

    paletteBits = palette << 0xc;
    if (count == 0) {
        return;
    }
    do {
        *entry += paletteBits;
        entry++;
        count = (u16) (count - 1);
    } while (count != 0);
}

void PlaceSlidingCells(s32 layer, struct Unk020ecc60 *table, s32 elapsed, s32 total) {
    s32 remaining;
    s32 cellId;
    struct Unk020ecc60 *entry;

    entry = table;
    cellId = entry->mUnk_04;
    if (cellId == 0xffff) {
        return;
    }
    remaining = total - elapsed;
    do {
        func_02102ecc(layer, cellId, entry->mUnk_08 * remaining / total, entry->mUnk_0c * remaining / total);
        entry++;
        cellId = entry->mUnk_04;
    } while (cellId != 0xffff);
}
