#pragma once

#include "types.h"
#include "main/code_02120a10.h"

struct Unk020edc34;
struct Unk0212166c;
struct Unk02145f98B;

struct Unk0212166c {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x40];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ u8 pad_4c[0x1cbc];
    /* 1d08 */ s32 mUnk_1d08;
};

extern const u8 data_021319f8[];
extern const u8 data_021319fc[];
extern const u8 data_02131a00[][2][2];
extern const u8 data_02131a08[];
extern const u8 data_02131a14[];
extern const u8 data_02131a18[];
extern const u8 data_02131a1c[];
extern const u8 data_02131a20[];
extern const u8 data_02131a24[][2];
extern const u8 data_02131a2c[][3];
extern u8 data_0214b90c[];
extern u8 data_0214b918[];
extern u8 data_0214b924[];
extern u8 data_0214b940[];
extern u8 data_0214b94c[];
extern u8 data_0214b968[];
extern u8 data_0214b980[];
extern u8 data_0214b998[];
extern u8 data_0214b9b0[];
extern u8 data_0214b9f8[];
extern u8 data_0214ba08[];
extern u8 data_0214ba18[];
extern u8 data_0214ba34[];
extern u8 data_0214ba44[];
extern u8 data_0214ba5c[];
extern u8 data_0214ba74[];
extern u8 data_0214ba8c[];
extern u8 data_0214ba90[];
extern struct Unk02145f98B data_0214b8d8;
extern struct Unk02145f98B data_0214b9c4;

void func_0212101c(struct Unk02120a10 *a0);
void func_02121328(u32 a0, u8 *a1, s8 *a2);
void func_02121430(struct Unk02120a10 *a0);
struct Unk020edc34 *func_02121608(void);
void func_02121624(void);
void func_02121628(void);
void func_02121654(void);
void func_02121664(void);
void func_02121668(void);
void func_0212166c(struct Unk0212166c *a0);
void func_02121724(void);
void func_02121728(void);
void func_0212172c(struct Unk02120a10 *a0);
struct Unk020edc34 *func_02121b24(void);
void func_02121b40(void);
void func_02121b44(void);
void func_02121b70(void);
void func_02121b90(void);
void func_02121b94(void);
