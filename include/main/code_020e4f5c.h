#pragma once

#include "types.h"

struct Unk020cf098;
struct DogSelectArgs;
struct Unk0203b934_108;
struct Unk0207d42cB;
struct FriendProfile;
struct Unk020dc008;
struct Unk020e4f08;
struct Unk020e85f4B;
struct Unk02159eb0B;
struct Unk020e5544;
struct Unk020e565c;
struct Unk02154228;
struct Unk020e5544 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

void func_020e4f5c(struct Unk020e4f08 *a0);
void func_020e5184(void);
void func_020e5188(struct Unk0203b934_108 *a0);
void func_020e5300(struct Unk0203b934_108 *a0);
u16 *func_020e54bc(s32 a0, s32 a1);
struct Unk020dc008 *func_020e5504(struct Unk0207d42cB **a0);
void func_020e5544(struct Unk020e5544 *a0);
void func_020e5598(void);
void func_020e559c(struct Unk02159eb0B *a0);
void func_020e55fc(struct Unk02154228 *a0, struct Unk020e565c *a1);
u8 *func_020e5624(struct Unk020e565c *a0);
struct FriendProfile *func_020e5634(struct Unk020e565c *a0);
struct Unk020e85f4B *func_020e5644(struct Unk020e565c *a0);
struct Unk020cf098 *func_020e5654(struct Unk020e565c *a0);
void func_020e565c(struct Unk020e565c *a0, s32 a1, struct Unk020e85f4B *a2);
void func_020e5830(struct Unk020e565c *a0, s32 a1);
void func_020e58c4(struct Unk020e565c *a0);
s32 func_020e5984(struct DogSelectArgs *a0);
void func_020e5b50(struct Unk0203b934_108 *a0);
