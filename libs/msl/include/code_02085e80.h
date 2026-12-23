#pragma once

#include "types.h"

typedef struct Unk02085e80 {
    s16 mUnk_00 : 12;
    u16 mUnk_0c : 2;
} Unk02085e80;

typedef struct Unk02055a0cEntry {
    /* 00 */ Unk02085e80 mUnk_00;
    /* 02 */ Unk02085e80 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
} Unk02055a0cEntry;

typedef struct RectTable {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ Unk02055a0cEntry mUnk_08[1];
} RectTable;

#ifdef __cplusplus
extern "C" {
#endif

u16 RectTableGetCount(RectTable *table);

#ifdef __cplusplus
}
#endif
