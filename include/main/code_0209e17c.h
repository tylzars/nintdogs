#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk0209ff1cW;
struct Unk0209ff1cX;
struct Unk0209ff1cY;
struct Unk0209ff1cZ;
struct Unk02102d24W;
struct Unk02123cfc_108;
struct Unk0214cf5cB;

struct Unk0213db1c {
    /* 0 */ u16 mUnk_00[8];
};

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

struct Unk0209ff1cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0209ff1cW {
    /* 0 */ struct Unk0209ff1cY mUnk_00;
};

struct Unk0209ff1cZ {
    /* 0 */ u8 pad_00[0x2];
};

struct Unk0209ff1cX {
    /* 0000 */ s32 (*mUnk_00)();
    /* 0004 */ struct Unk0209ff1cY mUnk_04;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u16 mUnk_18[16];
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ s32 mUnk_5c;
    /* 0060 */ s32 pad_60[1];
    /* 0064 */ s32 mUnk_64;
    /* 0068 */ s32 mUnk_68;
    /* 006c */ s32 pad_6c[2];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ s32 pad_78[1];
    /* 007c */ s32 mUnk_7c[4];
    /* 008c */ u16 mUnk_8c[1102];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ u8 pad_92c[0x8];
    /* 0934 */ s32 mUnk_934;
    /* 0938 */ u8 pad_938[0x4];
    /* 093c */ u16 mUnk_93c;
    /* 093e */ u8 pad_93e[0x2];
    /* 0940 */ u16 mUnk_940[2496];
    /* 1cc0 */ s32 mUnk_1cc0;
    /* 1cc4 */ u8 pad_1cc4[0x54];
    /* 1d18 */ s32 mUnk_1d18;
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
extern struct Unk0213db1c data_0213db1c;
extern u8 data_0213db2c[];
extern u8 data_0213db40[];
extern u8 data_0213db54[];
extern u8 data_0213db68[];
extern u8 data_0213db7c[];
extern u8 data_0213db90[];
extern u8 data_0213dba4[];
extern u8 data_0213dbb8[];
extern u8 data_0213dbcc[];
extern u8 data_0213dbe0[];
extern u8 data_0213dbf4[];
extern u8 data_0213dc0c[];
extern u8 data_0213dc24[];
extern u8 data_0213dc3c[];
extern u8 data_0213dc54[];
extern u8 data_0213dc6c[];
extern u8 data_0213dc84[];
extern u8 data_0213dc9c[];
extern u8 data_0213dcb4[];
extern u8 data_0213dccc[];
extern u8 data_0213dce4[];
extern u8 data_0213dcfc[];
extern u8 data_0213dd14[];
extern u8 data_0213dd2c[];
extern u8 data_0213dd44[];
extern u8 data_0213dd5c[];
extern u8 data_0213dd74[];
extern u8 data_0213ddd4[];
extern u8 data_0213dde8[];
extern u8 data_0213ddfc[];
extern u8 data_0213de10[];
extern u8 data_0213de2c[];
extern u8 data_0213de44[];

void func_0209e17c(struct Unk0209ff1cX *a0);
