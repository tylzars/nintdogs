#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct Unk0207d42cB;
struct Unk020c6858Z;
struct Unk020c69a0Z;
struct Unk020c6c18Z;
struct Unk020c7020Z;
struct Unk020cf098;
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

struct Unk020c6c18Z {
    /* 0 */ FSArchive *mUnk_00;
    /* 4 */ FSArchive *mUnk_04;
    /* 8 */ struct Unk0214cf5cB *mUnk_08;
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

extern const struct Unk02130384 data_02130384[];
extern const struct Unk020c6858Z data_02131330[];
extern const struct Unk020c69a0Z data_02131354[];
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
extern struct Unk02140fe8 data_02158ac8;

void func_020c665c(void);
void func_020c6678(void);
void func_020c6684(void);
void func_020c6690(s32 a0);
void func_020c669c(void);
void func_020c66a8(void);
struct Unk02158ac4 *func_020c67e4(struct Unk0207d42cB **a0);
void func_020c6858(struct Unk020cf098 **a0, u8 (**a1)[0x13c], s32 *a2, s32 a3);
struct Unk020cf098 *func_020c69a0(s32 *a0, s32 a1);
void func_020c6a7c(s32 *a0, s32 a1, s32 a2, struct Unk02123cfc_108 *a3);
s32 func_020c6c18(s32 *a0, s32 a1, struct Unk020c6c18Z *a2);
NNSG3dResFileHeader *func_020c6d78(struct Unk0207d42cB **a0);
NNSG3dResFileHeader *func_020c6df0(struct Unk0207d42cB **a0);
struct Unk02140fe8 *func_020c6e68(void);
void *func_020c6ea0(u8 *a0);
void func_020c6edc(s32 *a0);
void *func_020c6f9c(struct Unk0207d42cB **a0, u8 *a1);
NNSG3dResFileHeader *func_020c7020(struct Unk0207d42cB **a0, u8 *a1);
void *func_020c7094(struct Unk0207d42cB **a0);
NNSG3dResFileHeader *func_020c710c(struct Unk0207d42cB **a0);
void *func_020c7184(struct Unk0207d42cB **a0, s32 a1);
void func_020c722c(u8 *a0, s32 a1, s32 a2, s32 a3);
