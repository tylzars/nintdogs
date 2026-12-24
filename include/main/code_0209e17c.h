#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "code_0209dc90.h"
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
