#include "main/code_020ece5c.h"
#include "main/code_020ec1ec.h"
#include "main/code_02102e30.h"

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
    for (loopCount = 0; loopCount < 0xa; loopCount++) {
        quotientInput = rest;
        rest = quotientInput / 0xa;
        if (rest == 0) {
            break;
        }
        digitCount++;
    }
    for (written = 0; written < digitCount; written++) {
        digit = value % 0xa;
        value /= 0xa;
        end = &text[digitCount];
        (end - written)[-1] = (u16) digit + 0x30;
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
    for (loopCount = 0; loopCount < 0xa; loopCount++) {
        quotientInput = rest;
        rest = quotientInput / 0xa;
        if (rest == 0) {
            break;
        }
        digitCount++;
    }
    if (value == 0) {
        digitCount = decimals + 1;
    } else if (digitCount <= decimals) {
        digitCount += decimals - digitCount + 1;
    }
    pos = digitCount;
    for (written = 0; written < digitCount; written++) {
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
    }
    (out + 1)[digitCount] = 0;
    return digitCount + 1;
}

void OffsetScreenPalette(u16 *entry, s32 count, s32 palette) {
    u16 paletteBits;

    paletteBits = palette << 0xc;
    for (; count != 0; count = (u16) (count - 1)) {
        *entry += paletteBits;
        entry++;
    }
}

void PlaceSlidingCells(s32 layer, struct SlidingCell *table, s32 elapsed, s32 total) {
    s32 remaining;
    s32 cellId;
    struct SlidingCell *entry;

    entry = table;
    cellId = entry->mCell;
    if (cellId == 0xffff) {
        return;
    }
    remaining = total - elapsed;
    do {
        SetCellShift(layer, cellId, entry->mOffsetX * remaining / total, entry->mOffsetY * remaining / total);
        cellId = (++entry)->mCell;
    } while (cellId != 0xffff);
}
