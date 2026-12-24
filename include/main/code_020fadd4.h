#pragma once

#include "types.h"

#include "main/code_020ec1ec.h"

struct Unk020ecc78;
struct Unk02144f7cB;
struct Unk020fb220;
struct Unk020fb42c;
struct Unk020fb590;
struct Unk020fb66c;
struct Unk020fb770;
struct Unk0215a008;

struct Unk020fb220 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020fb42c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020fb590 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020fb770 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020fb66c {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unk020ecc78 mUnk_04;
    /* 02c */ struct Unk020ecc78 mUnk_2c;
    /* 054 */ struct Unk020ecc78 mUnk_54;
    /* 07c */ struct Unk020ecc78 mUnk_7c;
    /* 0a4 */ u16 mUnk_a4;
    /* 0a6 */ u16 mUnk_a6;
    /* 0a8 */ u16 mUnk_a8;
    /* 0aa */ u8 pad_aa[0x9a];
    /* 144 */ struct Unk020fb770 mUnk_144;
};

extern struct Unk02144f7cB *data_02144f7c[];
extern u8 data_02144fd4[];
extern u8 data_02144fe8[];
extern u8 data_02145000[];
extern u8 data_02145034[];
extern u8 data_02145044[];
extern u8 data_02145058[];
extern struct Unk02144f7cB data_02144fb4;
extern struct Unk02144f7cB data_02145068;
extern struct Unk02144f7cB data_02145014;

void func_020fadd4(void);
void func_020fb008(void);
void func_020fb044(s32 a0);
void func_020fb108(struct Unk0215a008 *a0);
void func_020fb160(s32 *a0);
void func_020fb200(void);
void func_020fb204(void);
void func_020fb21c(void);
void func_020fb220(struct Unk020fb220 *a0);
void func_020fb424(void);
void func_020fb428(void);
void func_020fb42c(struct Unk020fb42c *a0);
void func_020fb538(void);
void func_020fb550(void);
void func_020fb568(void);
void func_020fb580(void);
void func_020fb584(void);
void func_020fb588(void);
void func_020fb58c(void);
void func_020fb590(struct Unk020fb590 *a0);
void func_020fb634(void);
void func_020fb64c(void);
void func_020fb650(void);
void func_020fb668(void);
void func_020fb66c(struct Unk020fb66c *a0);
void func_020fb6dc(void);
void func_020fb6e0(void);
void func_020fb6e4(struct Unk020fb66c *a0);
void func_020fb770(struct Unk020fb66c *a0);
