#pragma once

#include "types.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct Unk020cf098;
struct Unk0207d42cB;
struct Unk020c6858Z;
struct Unk020c69a0Z;
struct Unk020c7020Z;
struct Unk020d7f64;
struct Unk020e565cB;
struct Unk02123cfc_108;
struct Unk02130384;
struct Unk02140fe8;
struct Unk0214cf5cB;
struct Unk02158ac4;
struct Unk021549e4;

struct Unk020c6858Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
};

struct Unk020c69a0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
};

struct Unk020c7020Z {
    /* 00 */ FSFile mUnk_00;
    /* 44 */ u8 pad_44[0x4];
};

struct Unk020e565cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020d7f64 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ struct Unk020e565cB mUnk_08;
};

struct Unk02130384 {
    /* 0 */ const char *mUnk_00;
    /* 4 */ const char *mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk02158ac4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ struct Unk021549e4 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern char *data_02140d88[];
extern u8 data_02140dc8[];
extern u8 data_02140de0[];
extern u8 data_02140df8[];
extern u8 data_02140e10[];
extern u8 data_02140e14[];
extern u8 data_02140e18[];
extern u8 data_02140e2c[];
extern u8 data_02140e38[];
extern u8 data_02140e48[];
extern u8 data_02140e54[];
extern u8 data_02140e58[];
extern u8 data_02140e6c[];
extern u8 data_02140e78[];
extern u8 data_02140e8c[];
extern u8 data_02140e9c[];
extern u8 data_02140eb0[];
extern u8 data_02140ec4[];
extern u8 data_02140ecc[];
extern u8 data_02140ee0[];
extern u8 data_02140ee4[];
extern u8 data_02140f00[];
extern u8 data_02140f18[];
extern u8 data_02140f30[];
extern u8 data_02140f34[];
extern struct Unk02158ac4 *data_02158ac4;

void func_020c665c(void);
void func_020c6678(void);
void func_020c6684(void);
void func_020c6690(s32 a0);
void func_020c669c(void);
void func_020c66a8(void);
struct Unk02158ac4 *func_020c67e4(struct Unk0207d42cB **a0);
