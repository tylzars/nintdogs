#pragma once

#include "types.h"

struct Unk020138fcB;
struct Unk020090bcB;
struct Unk021384bc;
struct Unk021384bcB;
struct Unk021384d4;
struct Unk021384ec;
struct Unkov003_0218927c;

struct Unk021384bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020090bcB {
    /* 0 */ struct Unk021384bcB mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk021384bc {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unk021384d4 {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unk021384ec {
    /* 0 */ struct Unk021384bcB mUnk_00;
};

struct Unkov003_0218927c {
    /* 0 */ u8 mUnk_00[0xc];
};

extern struct Unk021384bc data_021384bc;
extern struct Unk021384d4 data_021384d4;
extern struct Unk021384ec data_021384ec;
extern s32 (*data_021384c8[])();
extern s32 (*data_021384e0[])();

void func_020080c8(struct Unk020138fcB *a0);
void func_02008168(struct Unk020138fcB *a0);
void func_02008180(struct Unk020138fcB *a0);
void func_02008198(struct Unk020138fcB *a0);
void func_020081b0(struct Unk020138fcB *a0);
void func_020081c8(struct Unk020138fcB *a0);
void func_020081e0(struct Unk020138fcB *a0);
void func_020081f8(struct Unk020138fcB *a0);
void func_02008210(struct Unk020138fcB *a0);
void func_02008228(struct Unk020138fcB *a0);
void func_02008240(s32 a0, s32 a1, struct Unk020138fcB *a2);
void func_02008438(struct Unk020138fcB *a0);
void func_02008450(struct Unk020138fcB *a0);
void func_02008468(struct Unk020138fcB *a0);
void func_02008480(struct Unk020138fcB *a0);
void func_02008498(struct Unk020138fcB *a0);
void func_020084b0(struct Unk020138fcB *a0);
void func_020084c8(struct Unk020138fcB *a0);
void func_020084e0(struct Unk020138fcB *a0);
void func_020084f8(struct Unk020138fcB *a0);
void func_02008510(s32 a0, s32 a1, struct Unk020138fcB *a2);
void func_020086cc(struct Unk020138fcB *a0);
void func_020087e8(struct Unk020138fcB *a0);
void func_02008904(struct Unk020138fcB *a0);
void func_02008a20(struct Unk020138fcB *a0);
void func_02008a34(struct Unk020138fcB *a0);
void func_02008a48(struct Unk020138fcB *a0);
void func_02008a5c(s32 a0, struct Unk020138fcB *a1);
void func_02008aac(struct Unk020138fcB *a0);
void func_02008ac0(struct Unk020138fcB *a0);
void func_02008ad4(struct Unk020138fcB *a0);
void func_02008ae8(s32 a0, struct Unk020138fcB *a1);
void func_02008b38(struct Unk020138fcB *a0);
void func_02008b4c(struct Unk020138fcB *a0);
void func_02008b60(struct Unk020138fcB *a0);
void func_02008b74(s32 a0, struct Unk020138fcB *a1);
void func_02008bc4(struct Unk020138fcB *a0);
void func_02008c54(struct Unk020138fcB *a0);
void func_02008ce4(struct Unk020138fcB *a0);

extern s32 (*data_021384a4[])();
extern s32 (*data_021384b0[])();
extern s32 (*data_021384f8[])();
