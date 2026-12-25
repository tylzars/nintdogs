#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020649cc.h"

struct Motion;
struct Unk020b8774B;
struct AgilityCamera;
struct Unk020bd3bcZ;
struct Unk02155660;
struct Unk021556e0;
struct Unkov007_0215a7d8Y;

struct Unk020bd3bcZ {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ Vec3 mUnk_08;
};

struct Unkov007_0215a7d8Y {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x15];
};

struct Unk02155660 {
    /* 00 */ const ParentParameter *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ void (*mUnk_14)();
    /* 18 */ void (*mUnk_18)();
    /* 1c */ void (*mUnk_1c)();
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[1];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ s32 mUnk_54;
    /* 58 */ struct Unkov007_0215a7d8Y mUnk_58;
    /* 70 */ s16 mUnk_70;
};

struct Unk021556e0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04[6];
    /* 0a */ u8 pad_0a[0x2c];
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x6];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x3];
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 pad_4c[0x2];
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 mUnk_50[0x70];
};

extern struct Unk02155660 *data_02155660;

static inline void SetWirelessError_inline(u16 error, u16 api) {
    if (data_02155660->mUnk_2c == 1) {
        return;
    }
    data_02155660->mUnk_2c = 1;
    data_02155660->mUnk_28 = error;
    data_02155660->mUnk_2a = api;
}

static inline void RequestWirelessReset_inline(void) {
    if (data_02155660->mUnk_30 == 0) {
        data_02155660->mUnk_30 = 1;
    }
}

void func_020bd3bc(struct AgilityCamera *a0, struct Unk020b8774B *a1);
void func_020bd4d4();
void func_020bd5e4(struct AgilityCamera *a0);
void func_020bd5f0();
void func_020bd634(struct AgilityCamera *a0, Vec3 *a1);
void func_020bd648(struct AgilityCamera *a0, s32 a1);
u8 func_020bd6c4(u8 a0);
void func_020bd758(WirelessMessage *a0);
void func_020bd8b8(s32 a0);
void func_020bd8fc(WirelessMessage *a0);
void func_020bd9bc(WirelessMessage *a0);
void func_020bdc54(WirelessMessage *a0);
