#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk020edc34;
struct Unk02103848;
struct Unk021041e0Z;
struct Unk02104164;
struct Unk02104240;
struct Unk02104410;
struct Unk02104630Y;
struct Unk02104630Z;
struct Unk02104720Z;
struct Unk02107f2c;
struct Unk02145f98B;

struct Unk02104240 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk02104410 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xb8];
    /* bc */ struct Unk02107f2c mUnk_bc;
    /* dc */ struct Unk02107f2c mUnk_dc;
    /* fc */ struct Unk02107f2c mUnk_fc;
};

struct Unk02104630Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08[0x3c];
    /* 44 */ u8 mUnk_44[0x3c];
    /* 80 */ u8 mUnk_80[0x4];
};

struct Unk02104630Y {
    /* 00 */ s32 pad_00[46];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[2];
    /* c4 */ struct Unk02104630Z mUnk_c4;
};

struct Unk02104720Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[1];
    /* 0008 */ struct Unk02107b64 mUnk_08;
    /* 0044 */ struct Unk02107b64 mUnk_44;
    /* 0080 */ struct Unk02107b64 mUnk_80;
    /* 00bc */ struct Unk02107f2c mUnk_bc;
    /* 00dc */ struct Unk02107f2c mUnk_dc;
    /* 00fc */ struct Unk02107f2c mUnk_fc;
    /* 011c */ u8 pad_11c[0x1b90];
    /* 1cac */ s32 mUnk_1cac;
};

extern u8 data_02145a94[];
extern u8 data_02145aa4[];
extern u8 data_02145ab4[];
extern u8 data_02145ab8[];
extern u16 data_0214628c[];
extern u16 data_02146290[];
extern u16 data_02146294[];
extern u8 data_021462cc[];
extern u8 data_021462dc[];
extern u8 data_021462ec[];
extern u8 data_02146304[];
extern u8 data_02146318[];
extern u8 data_0214632c[];
extern u8 data_02146340[];
extern u8 data_02146344[];
extern struct Unk02145f98B data_02145a60;
extern struct Unk02145f98B data_02146298;

void func_02103da8(struct Unk02103848 *a0);
void func_02103f64(struct Unk02103848 *a0);
void func_02103fc8();
void func_02104024();
void func_02104164(struct Unk02104164 *a0);
void func_021041e0(struct Unk021041e0Z *a0);
struct Unk020edc34 *func_02104240(struct Unk02104240 *a0);
void func_021042ac(s32 *a0);
void func_021042b8(void);
void func_021042e4(void);
void func_0210434c(void);
void func_02104350(void);
void func_02104354(void);
void func_02104358(void);
void func_0210435c(void);
void func_02104360(s32 *a0);
struct Unk020edc34 *func_02104380(s32 *a0);
void func_021043c0(s32 *a0);
void func_021043d8(s32 *a0);
void func_02104410(struct Unk02104410 *a0);
void func_02104448(void);
void func_0210444c(void);
void func_02104450(struct Unk02104720Z *a0);
void func_02104630(void);
void func_0210467c(void);
void func_02104688(struct Unk02104720Z *a0);
void func_02104720(struct Unk02104720Z *a0);
