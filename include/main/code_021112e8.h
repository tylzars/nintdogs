#pragma once

#include "types.h"
#include "code_020ab418.h"

struct Unk0207d42cB;
struct Unk020a7400;
struct Unk020a7470;
struct Unk020a7924;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020aff08;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020b15c0;
struct Unk020c3b60;
struct Unk020c4238;
struct Unk02111844W;
struct Unk021249c8;
struct Unk0213eaa8B;
struct Unk0214a050;

struct Unk02111844W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
};

struct Unk0214a050 {
    /* 0 */ struct Unk0213eaa8B mUnk_00;
};

extern struct Unk0214a050 data_0214a050;
extern u8 data_0214a014[];
extern u8 data_0214a01c[];
extern u8 data_0214a024[];
extern u8 data_0214a02c[];
extern u8 data_0214a034[];
extern u8 data_0214a03c[];
extern u8 data_0214a044[];
extern u8 *data_0214a068[];

void func_021112e8(struct Unk020a7400 *a0);
void func_021113bc(struct Unk020aff08 *a0);
void func_02111430(struct Unk020a7400 *a0);
void func_0211158c(struct Unk020a7400 *a0);
void func_02111638(struct Unk020a7400 *a0);
void func_02111654(struct Unk020a7400 *a0);
void func_02111724(struct Unk021249c8 *a0, s32 a1);
void func_02111730(struct Unk020c3b60 *a0, Vec3 *a1);
void func_0211174c(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2);
void func_02111780(struct Unk020ab798 *a0, struct Unk020b15c0 *a1);
void func_02111798(void *a0);
void func_02111838(struct Unk021249c8 *a0);
void func_02111844(struct Unk020a7924 *a0, s32 *a1);
void func_0211194c(struct Unk020a7400 *a0);
void func_02111a30(struct Unk020a7400 *a0);
void func_02111b8c(struct Unk021249c8 *a0, s32 a1);
void func_02111bec(struct Unk020c3b60 *a0, Vec3 *a1);
void func_02111c08(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2);
void func_02111c3c(struct Unk020ab798 *a0, struct Unk020b15c0 *a1);
void func_02111c54(struct Unk020a7470 *a0);
void func_02111da8(void);
void func_02111dac(struct Unk020c4238 *a0, struct Unk0207d42cB **a1);
