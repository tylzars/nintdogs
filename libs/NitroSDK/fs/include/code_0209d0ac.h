#pragma once

#include "types.h"
#include "code_02085d14.h"

struct Unk02085ce8;
struct Unk0209b9fcZ;
struct Unk0209ba74;
struct Unk0209d0acT;
struct Unk0209d0acU;
struct Unk0209d0acV;
struct Unk0209d0acW;
struct Unk0209d824Z;
struct Unk0209d90cY;
struct Unk0209d90cZ;
struct Unk0209da34Z;
struct Unk0209ff1cX;
struct Unk020f240cT;
struct Unk020ff1b4Y;

struct Unk0209d0acT {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

struct Unk0209d0acU {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0209d0acV {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0209d0acW {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ s8 mUnk_03;
};

struct Unk0209d824Z {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk0209d90cZ {
    /* 0 */ u8 pad_00[0xa];
    /* a */ u16 mUnk_0a;
};

struct Unk0209d90cY {
    /* 0000 */ s32 pad_00[588];
    /* 0930 */ s32 mUnk_930;
    /* 0934 */ s32 pad_934[1251];
    /* 1cc0 */ struct Unk0209d90cZ mUnk_1cc0;
};

struct Unk0209da34Z {
    /* 000 */ s32 pad_00[589];
    /* 934 */ s32 mUnk_934;
};

extern u8 data_0213ddc0[];

void func_0209d0ac(struct Unk0209ba74 *a0, Unk02085d14 *a1, struct Unk020f240cT *a2, struct Unk02085ce8 *a3);
void func_0209d5f8(struct Unk0209ba74 *a0);
s32 func_0209d6c4(struct Unk0209ba74 *a0);
u16 *func_0209d824(s32 a0, s32 a1);
void func_0209d90c(struct Unk0209d90cY *a0);
void func_0209da34(struct Unk0209da34Z *a0);
void func_0209da90(void);
void func_0209db9c(struct Unk0209b9fcZ *a0);
void func_0209dc14(void);
void func_0209dc18(struct Unk0209ff1cX *a0);

struct Unk0209dc90W;
struct Unk0209dc90X;
struct Unk0209dc90Y;
struct Unk0209e134;

struct Unk0209ff1cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0209fea8 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ struct Unk0209ff1cY mUnk_04;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18[16];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

struct Unk0209dc90P {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0209dc90Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[7];
};

struct Unk0209dc90X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
};

struct Unk0209dc90W {
    /* 0000 */ struct Unk0209fea8 mUnk_00;
    /* 0068 */ struct Unk0209dc90Y mUnk_68[70];
    /* 0928 */ s32 pad_928[1];
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ s32 pad_930[2];
    /* 0938 */ s32 mUnk_938;
    /* 093c */ u16 mUnk_93c;
    /* 093e */ u8 pad_93e[0x12da];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ s32 pad_1c1c[41];
    /* 1cc0 */ struct Unk0209dc90X mUnk_1cc0;
    /* 1cdc */ u8 pad_1cdc[0xe];
    /* 1cea */ u16 mUnk_1cea[3];
};

struct Unk0209e134 {
    /* 0000 */ u8 pad_00[0x92c];
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ u8 pad_930[0x8];
    /* 0938 */ s32 mUnk_938;
    /* 093c */ u8 pad_93c[0x1384];
    /* 1cc0 */ s32 mUnk_1cc0;
};

void func_0209dc90(struct Unk0209dc90W *a0);
void func_0209e134(struct Unk0209e134 *a0);
void func_0209e178(void);

#include "screen_data_unpack.h"

struct Unk0209ff1cW;
struct Unk0209ff1cX;
struct Unk0209ff1cZ;
struct Unk02102d24W;
struct Unk02123cfc_108;
struct Unk0214cf5cB;
struct Unk02145f98B;

struct Unk0209e17cC {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ u8 *mUnk_04;
    /* 8 */ u8 *mUnk_08;
};

struct Unk0209e17cB {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ u8 *mUnk_04;
    /* 8 */ u8 *mUnk_08;
};

struct Unk0209e17c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0209ff1cW {
    /* 0 */ struct Unk0209ff1cY mUnk_00;
};

struct Unk0209ff1cZ {
    /* 0 */ u8 pad_00[0x2];
};

struct Unk0209ff1cX {
    /* 0000 */ struct Unk0209fea8 mUnk_00;
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x20];
    /* 008c */ u16 mUnk_8c[1102];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ u8 pad_92c[0x8];
    /* 0934 */ s32 mUnk_934;
    /* 0938 */ u8 pad_938[0x4];
    /* 093c */ u16 mUnk_93c;
    /* 093e */ u8 pad_93e[0x2];
    /* 0940 */ u16 mUnk_940[2496];
    /* 1cc0 */ s32 mUnk_1cc0;
};

struct Unk02102d24W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk02123cfc_108 {
    /* 0 */ NNSG2dBinaryFileHeader *mUnk_00;
    /* 4 */ Unk02085d14 *mUnk_04;
    /* 8 */ struct Unk0214cf5cB *mUnk_08;
};

extern const struct Unk0209e17cC data_0212bf00;
extern const struct Unk0209e17cC data_0212bf0c;
extern const struct Unk0209e17cC data_0212bf18;
extern const struct Unk0209e17cC data_0212bf24;
extern const struct Unk0209e17cB data_0212bf30[];
extern struct Unk0209ff1cY data_0213db0c;
extern struct Unk02145f98B data_0213dd8c;

void func_0209e17c(struct Unk0209ff1cX *a0);
