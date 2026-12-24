#pragma once

#include "types.h"

struct DogObject;
struct Unk02139a24;

struct Unk02139a24 {
    /* 00 */ void (*mUnk_00)();
    /* 04 */ s32 (*mUnk_04)(void *);
    /* 08 */ void (*mUnk_08)();
    /* 0c */ void (*mUnk_0c)();
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
};

void func_02014f54(struct DogObject *a0, s32 a1);
void func_02015184(struct DogObject *a0, s32 a1);
void func_02015328(struct DogObject *a0);
void func_02015424(struct DogObject *a0);
void func_02015520(struct DogObject *a0);
void func_0201561c(struct DogObject *a0);
void func_02015718(struct DogObject *a0);
void func_02015814(struct DogObject *a0);
void func_02015910(struct DogObject *a0);
void func_02015a0c(struct DogObject *a0);
void func_02015b08(struct DogObject *a0);

struct Unk020142a4Y;
struct Unk02014da4Y;
struct Unk020cf098;
struct Unk0202812cC;

struct Unk020142a4Y {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk02014da4Y {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
};

extern struct Unk02139a24 data_02139a24;
extern void (*data_02139a0c[])();

void func_020142a4(struct DogObject *a0, s32 a1);
void func_02014394(struct DogObject *a0);
void func_020143f0(struct DogObject *a0);
void func_0201444c(struct DogObject *a0);
void func_020144a8(struct DogObject *a0);
void func_02014504(struct DogObject *a0);
void func_02014560(struct DogObject *a0);
void func_020145e8(struct DogObject *a0);
void func_02014670(struct DogObject *a0);
void func_020146f8(struct DogObject *a0);
void func_02014780(struct DogObject *a0);
void func_02014808(struct DogObject *a0);
void func_02014890(struct DogObject *a0);
void func_020148ec(struct DogObject *a0);
void func_02014948(struct DogObject *a0);
void func_020149a4(struct DogObject *a0);
void func_02014a00(struct DogObject *a0);
void func_02014a5c(struct DogObject *a0);
void func_02014ab8(struct DogObject *a0);
void func_02014b14(struct DogObject *a0, s32 a1);
void func_02014ba0(struct DogObject *a0, s32 a1);
void func_02014da4(struct DogObject *a0, s32 a1);

void func_02015c04(struct DogObject *a0);
void func_02015d00(struct DogObject *a0);
void func_02015dfc(struct DogObject *a0);
void func_02015ef8(struct DogObject *a0);
void func_02015ff4(struct DogObject *a0);
void func_020160f0(struct DogObject *a0);
void func_020161ec(struct DogObject *a0);
void func_020162e8(struct DogObject *a0);
void func_020163e4(struct DogObject *a0);
void func_020164e0(struct DogObject *a0);
void func_020165e0(struct DogObject *a0);
void func_020166e0(struct DogObject *a0);
void func_020167e0(struct DogObject *a0);

void func_020168e0(struct DogObject *a0);
void func_020169dc(struct DogObject *a0);
void func_02016ad8(struct DogObject *a0);
void func_02016bd4(struct DogObject *a0);
void func_02016cd0(struct DogObject *a0);
void func_02016e0c(struct DogObject *a0);
void func_02016f44(struct DogObject *a0);
void func_02017160(struct DogObject *a0);
void func_02017384(struct DogObject *a0);

void func_020174bc(struct DogObject *a0);
void func_020175f8(struct DogObject *a0);
void func_0201778c(struct DogObject *a0);
void func_02017918(struct DogObject *a0);
void func_02017a14(struct DogObject *a0);
void func_02017b10(struct DogObject *a0);
void func_02017c0c(struct DogObject *a0);
void func_02017d08(struct DogObject *a0);
void func_02017e04(struct DogObject *a0);
void func_02017f00(struct DogObject *a0);
void func_02017ffc(struct DogObject *a0);

void func_020180f8(struct DogObject *a0);
void func_02018234(struct DogObject *a0);
void func_0201836c(struct DogObject *a0);
void func_020184fc(struct DogObject *a0);
void func_02018684(struct DogObject *a0);
void func_02018780(struct DogObject *a0);
void func_0201887c(struct DogObject *a0);
void func_020189bc(struct DogObject *a0);
void func_02018af8(struct DogObject *a0);

void func_02018c84(struct DogObject *a0);
void func_02018e18(struct DogObject *a0);
void func_02018fa4(struct DogObject *a0);
void func_02019138(struct DogObject *a0);
void func_02019234(struct DogObject *a0);
void func_02019330(struct DogObject *a0);
void func_0201942c(struct DogObject *a0);
void func_02019528(struct DogObject *a0);
void func_0201966c(struct DogObject *a0);
void func_020197b4(struct DogObject *a0);

void func_020198b0(struct DogObject *a0);
void func_020199ac(struct DogObject *a0);
void func_02019b40(struct DogObject *a0);
void func_02019ccc(struct DogObject *a0);
void func_02019dc8(struct DogObject *a0);
void func_02019ec4(struct DogObject *a0);
void func_02019fc0(struct DogObject *a0);
void func_0201a0bc(struct DogObject *a0);
void func_0201a1fc(struct DogObject *a0);
void func_0201a33c(struct DogObject *a0);

void func_0201a4d0(struct DogObject *a0);
void func_0201a65c(struct DogObject *a0);
void func_0201a758(struct DogObject *a0);
void func_0201a854(struct DogObject *a0);
void func_0201a950(struct DogObject *a0);
void func_0201aa4c(struct DogObject *a0);
void func_0201ab48(struct DogObject *a0);
void func_0201ac44(struct DogObject *a0);
void func_0201ad40(struct DogObject *a0);
void func_0201ae3c(struct DogObject *a0);
void func_0201af38(struct DogObject *a0);
void func_0201b034(struct DogObject *a0);

void func_0201b130(struct DogObject *a0);
void func_0201b22c(struct DogObject *a0);
void func_0201b328(struct DogObject *a0);
void func_0201b424(struct DogObject *a0);
void func_0201b520(struct DogObject *a0);
void func_0201b61c(struct DogObject *a0);
void func_0201b718(struct DogObject *a0);
void func_0201b814(struct DogObject *a0);
void func_0201ba30(struct DogObject *a0);
void func_0201bc54(struct DogObject *a0, s32 a1);

void func_0201bd9c(struct DogObject *a0, s32 a1);
void func_0201be54(struct DogObject *a0);
void func_0201bfe4(struct DogObject *a0);
void func_0201c16c(struct DogObject *a0);
void func_0201c2b4(struct DogObject *a0);
void func_0201c3f8(struct DogObject *a0);
void func_0201c534(struct DogObject *a0);
void func_0201c670(struct DogObject *a0);
void func_0201c76c(struct DogObject *a0);
void func_0201c868(struct DogObject *a0);
void func_0201c964(struct DogObject *a0);

#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020c9720.h"

struct Unk0201d580Z;
struct Unk02073888B;
struct Unk02085ce8;
struct Unk02085ce8B;
struct Console;
struct Unk020cb9f8;
struct SceneHandlers;
struct Unk020ff1b4Y;
struct IconSlot;
struct Unk020ff1b4Z;
struct Unk02102340Z;
struct CellLayer;
struct Unk0210309cY;
struct Unk0210309cZ;
struct RectTable;

struct Unk0201d580Z {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ Vec3 mUnk_08;
};

struct Unk02085ce8B {
    /* 00 */ s16 mUnk_00 : 12;
    /* 00 */ u16 mUnk_00_c : 2;
    /* 00 */ u16 mUnk_00_e : 2;
    /* 02 */ s16 mUnk_02 : 12;
    /* 02 */ u16 mUnk_02_c : 2;
    /* 02 */ u16 mUnk_02_e : 2;
    /* 04 */ s8 mUnk_04;
    /* 05 */ s8 mUnk_05;
    /* 06 */ u16 mUnk_06 : 8;
    /* 06 */ u16 mUnk_06_8 : 4;
    /* 06 */ u16 mUnk_06_c : 4;
    /* 08 */ u8 pad_08[0x4];
};

struct Unk02085ce8 {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ struct Unk02085ce8B mUnk_08;
};

struct Unk02102340Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ NNSG2dBinaryFileHeader *mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ struct Unk02073888B *mUnk_10;
};

struct Unk020ff1b4Y {
    /* 00 */ s32 pad_00[20];
    /* 50 */ struct Unk020ff1b4Z *mUnk_50;
};

struct Unk020ff1b4Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unk0210309cZ {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x6];
    /* 1e */ u16 mUnk_1e;
};

struct Unk0210309cY {
    /* 0 */ struct Unk0210309cZ mUnk_00[1];
};

extern struct Console *data_02159eb4;

void func_0201ca60(struct DogObject *a0);
void func_0201cb34(struct DogObject *a0);
void func_0201cc00(struct DogObject *a0);
void func_0201cc84(struct DogObject *a0);
void func_0201cd0c(struct DogObject *a0);
void func_0201cdd4(struct DogObject *a0);
void func_0201cea4(struct DogObject *a0);
void func_0201cf28(struct DogObject *a0);
void func_0201cfb0(struct DogObject *a0);
void func_0201d030(struct DogObject *a0);
void func_0201d0b0(struct DogObject *a0);
void func_0201d0ec(struct DogObject *a0);
void func_0201d128(struct DogObject *a0);
void func_0201d164(struct DogObject *a0);
void func_0201d1a0(struct DogObject *a0);
void func_0201d1dc(void);
void func_0201d1e0(struct DogObject *a0);
void func_0201d370(struct DogObject *a0);
void func_0201d3f0(struct DogObject *a0);
void func_0201d424(struct DogObject *a0);
void func_0201d474(struct DogObject *a0);
void func_0201d4c4(struct DogObject *a0);
void func_0201d528(struct DogObject *a0);
void func_0201d580(struct DogObject *a0);
void func_0201d630(struct DogObject *a0);

#include "sound_archive_open_and_lookup.h"
#include "model_set_and_texture_getters.h"

struct Unk020c8b58;
struct Unk020c8b58B;
struct Unk020c8b58C;
struct ItemObject;
struct ItemManager;
struct Unk02159e0c;
struct Unk020ca3a8;

struct Unk020c8b58 {
    /* 00 */ FSFile mUnk_00;
    /* 44 */ const char *mUnk_44;
    /* 48 */ FSArchive *mUnk_48;
};

struct Unk020c8b58B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ char *mUnk_04;
    /* 8 */ NNSG3dResFileHeader *mUnk_08;
    /* c */ struct Unk020ca3a8 *mUnk_0c;
};

struct Unk020c8b58C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct ItemObject *mUnk_08;
};

struct ItemManager {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ struct ItemObject *mItems[7];
    /* 20 */ s16 mItemCount;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk02159e0c *mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ void (*mUnk_30)(struct Unk02159e0c *);
    /* 34 */ void (*mUnk_34)(struct Unk02159e0c *);
};

struct Unk02159e0c {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ struct Unk020c9f38 mUnk_04;
    /* 028 */ void *mUnk_28;
    /* 02c */ void (*mUnk_2c)();
    /* 030 */ u8 pad_30[0x2];
    /* 032 */ s16 mUnk_32;
    /* 034 */ s16 mUnk_34;
    /* 036 */ s16 mUnk_36;
    /* 038 */ struct Unk020c8b58 mUnk_38[4];
    /* 168 */ struct Unk020c8b58B mUnk_168[4];
    /* 1a8 */ struct Unk020c8b58C mUnk_1a8[16];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
};

extern struct ItemManager *gItemManager;

void func_0201d674(struct DogObject *a0);
void func_0201d788(struct DogObject *a0);
void func_0201d7d8(struct DogObject *a0);
void func_0201d808(struct DogObject *a0);
void func_0201d838(struct DogObject *a0);
void func_0201d870(struct DogObject *a0);
void func_0201d8a8(struct DogObject *a0);
void func_0201d8d0(struct DogObject *a0);
void func_0201d908(struct DogObject *a0);
void func_0201d940(struct DogObject *a0);
void func_0201d974(struct DogObject *a0);
void func_0201d9a8(struct DogObject *a0);
void func_0201d9dc(struct DogObject *a0);
void func_0201da04(struct DogObject *a0);
void func_0201da3c(struct DogObject *a0);
void func_0201db2c(struct DogObject *a0);
void func_0201dc18(struct DogObject *a0);
void func_0201dca4(struct DogObject *a0);
void func_0201dd30(struct DogObject *a0);
void func_0201ddbc(struct DogObject *a0);
void func_0201de48(struct DogObject *a0);
void func_0201de94(struct DogObject *a0);
void func_0201df54(struct DogObject *a0);
void func_0201df7c(struct DogObject *a0);
void func_0201dfa4(struct DogObject *a0);
void func_0201dfcc(struct DogObject *a0);
void func_0201dff4(struct DogObject *a0);
void func_0201e01c(struct DogObject *a0);
void func_0201e044(struct DogObject *a0);
void func_0201e070(struct DogObject *a0);
void func_0201e09c(struct DogObject *a0);
void func_0201e0e4(struct DogObject *a0);
void func_0201e128(struct DogObject *a0);
void func_0201e170(struct DogObject *a0);
void func_0201e20c(struct DogObject *a0);
void func_0201e244(struct DogObject *a0);
void func_0201e27c(struct DogObject *a0);
void func_0201e2b0(struct DogObject *a0);
void func_0201e2e8(struct DogObject *a0);
void func_0201e320(struct DogObject *a0);

void func_0201e354(struct DogObject *a0);
void func_0201e38c(struct DogObject *a0);
void func_0201e3c4(struct DogObject *a0);
void func_0201e570(struct DogObject *a0);
void func_0201e67c(struct DogObject *a0);
void func_0201e6d8(struct DogObject *a0);
void func_0201e704(struct DogObject *a0);
void func_0201e72c(struct DogObject *a0);
void func_0201e758(struct DogObject *a0);
void func_0201e784(struct DogObject *a0);
void func_0201e7b0(struct DogObject *a0);
void func_0201e7dc(struct DogObject *a0);
void func_0201e808(struct DogObject *a0);
void func_0201e830(struct DogObject *a0);
void func_0201e85c(struct DogObject *a0);
void func_0201e888(struct DogObject *a0);
void func_0201e8b4(struct DogObject *a0);
void func_0201e8dc(struct DogObject *a0);
void func_0201e908(struct DogObject *a0);
void func_0201e930(struct DogObject *a0);
void func_0201e95c(struct DogObject *a0);
void func_0201e988(struct DogObject *a0);
void func_0201e9b4(struct DogObject *a0);
void func_0201e9dc(struct DogObject *a0);
void func_0201ea08(struct DogObject *a0);
void func_0201ea34(struct DogObject *a0);
void func_0201ea60(struct DogObject *a0);
void func_0201ea88(struct DogObject *a0);
void func_0201eab4(struct DogObject *a0);
void func_0201eae0(struct DogObject *a0);
void func_0201eb0c(struct DogObject *a0);
void func_0201eb34(struct DogObject *a0);
void func_0201eb60(struct DogObject *a0);
void func_0201eb8c(struct DogObject *a0);
void func_0201ebb8(struct DogObject *a0);
void func_0201ebe0(struct DogObject *a0);
void func_0201ec0c(struct DogObject *a0);
void func_0201ec34(struct DogObject *a0);
void func_0201ec60(struct DogObject *a0);
void func_0201ec8c(struct DogObject *a0);
void func_0201ecb8(struct DogObject *a0);
void func_0201ece0(struct DogObject *a0);
void func_0201ed0c(struct DogObject *a0);
void func_0201ed38(struct DogObject *a0);
void func_0201ed64(struct DogObject *a0);
void func_0201ed8c(struct DogObject *a0);
void func_0201edb8(struct DogObject *a0);
void func_0201ede4(struct DogObject *a0);
void func_0201ee10(struct DogObject *a0);
void func_0201ee38(struct DogObject *a0);
void func_0201ee64(struct DogObject *a0);
void func_0201ee90(struct DogObject *a0);
void func_0201eebc(struct DogObject *a0);
void func_0201eee4(struct DogObject *a0);
void func_0201ef10(struct DogObject *a0);
void func_0201ef3c(struct DogObject *a0);
void func_0201ef68(struct DogObject *a0);
void func_0201ef94(struct DogObject *a0);
void func_0201efc0(struct DogObject *a0);
void func_0201efec(struct DogObject *a0);

void func_0201f014(struct DogObject *a0);
void func_0201f040(struct DogObject *a0);
void func_0201f06c(struct DogObject *a0);
void func_0201f094(struct DogObject *a0);
void func_0201f0c0(struct DogObject *a0);
void func_0201f0ec(struct DogObject *a0);
void func_0201f118(struct DogObject *a0);
void func_0201f144(struct DogObject *a0);
void func_0201f170(struct DogObject *a0);
void func_0201f198(struct DogObject *a0);
void func_0201f1c4(struct DogObject *a0);
void func_0201f1f0(struct DogObject *a0);
void func_0201f21c(struct DogObject *a0);
void func_0201f244(struct DogObject *a0);
void func_0201f270(struct DogObject *a0);
void func_0201f29c(struct DogObject *a0);
void func_0201f2c8(struct DogObject *a0);
void func_0201f2f0(struct DogObject *a0);
void func_0201f334(struct DogObject *a0);
void func_0201f37c(struct DogObject *a0);
void func_0201f3c4(struct DogObject *a0);
void func_0201f40c(struct DogObject *a0);
void func_0201f454(struct DogObject *a0);
void func_0201f49c(struct DogObject *a0);
void func_0201f584(struct DogObject *a0);
void func_0201f5bc(struct DogObject *a0);
void func_0201f5f4(struct DogObject *a0);
void func_0201f62c(struct DogObject *a0);
void func_0201f664(struct DogObject *a0);
void func_0201f69c(struct DogObject *a0);
void func_0201f6d4(struct DogObject *a0);
void func_0201f70c(struct DogObject *a0);
void func_0201f734(struct DogObject *a0);
void func_0201f75c(struct DogObject *a0);
void func_0201f784(struct DogObject *a0);
void func_0201f7ac(struct DogObject *a0);
void func_0201f7d4(struct DogObject *a0);
void func_0201f7fc(struct DogObject *a0);
void func_0201f824(struct DogObject *a0);
void func_0201f84c(struct DogObject *a0);
void func_0201f874(struct DogObject *a0);
void func_0201f89c(struct DogObject *a0);
void func_0201f8c4(struct DogObject *a0);
void func_0201f8ec(struct DogObject *a0);
void func_0201f928(struct DogObject *a0);
void func_0201f960(struct DogObject *a0);
void func_0201f98c(struct DogObject *a0);
void func_0201f9b8(struct DogObject *a0);
void func_0201f9f4(struct DogObject *a0);
void func_0201fa2c(struct DogObject *a0);
void func_0201fa74(struct DogObject *a0);
void func_0201fab8(struct DogObject *a0);
void func_0201fafc(struct DogObject *a0);
void func_0201fb40(struct DogObject *a0);
void func_0201fb84(struct DogObject *a0);
void func_0201fbc8(struct DogObject *a0);
void func_0201fc0c(struct DogObject *a0);
void func_0201fc50(struct DogObject *a0);
void func_0201fc7c(struct DogObject *a0);
void func_0201fca8(struct DogObject *a0);
void func_0201fcd0(struct DogObject *a0);

void func_0201fcf8(struct DogObject *a0);
void func_0201fd20(struct DogObject *a0);
void func_0201fd48(struct DogObject *a0);
void func_0201fd70(struct DogObject *a0);
void func_0201fd98(struct DogObject *a0);
void func_0201fdc0(struct DogObject *a0);
void func_0201fde8(struct DogObject *a0);
void func_0201fe10(struct DogObject *a0);
void func_0201fe38(struct DogObject *a0);
void func_0201fe60(struct DogObject *a0);
void func_0201fe88(struct DogObject *a0);
void func_0201feb0(struct DogObject *a0);
void func_0201fed8(struct DogObject *a0);
void func_0201ff00(struct DogObject *a0);
void func_0201ff38(struct DogObject *a0);
void func_0201ff80(struct DogObject *a0);
void func_0201ffbc(struct DogObject *a0);
void func_02020004(struct DogObject *a0);
void func_0202005c(struct DogObject *a0);
void func_020200a8(struct DogObject *a0);
void func_020200dc(struct DogObject *a0);
void func_02020104(struct DogObject *a0);
void func_0202012c(struct DogObject *a0);
void func_02020158(struct DogObject *a0);
void func_02020180(struct DogObject *a0);
void func_020201ac(struct DogObject *a0);
void func_020201d8(struct DogObject *a0);
void func_02020204(struct DogObject *a0);
void func_02020230(struct DogObject *a0);
void func_0202025c(struct DogObject *a0);
void func_02020288(struct DogObject *a0);
void func_020202b4(struct DogObject *a0);
void func_020202e0(struct DogObject *a0);
void func_0202030c(struct DogObject *a0);
void func_02020334(struct DogObject *a0);
void func_02020360(struct DogObject *a0);
void func_02020388(struct DogObject *a0);
void func_020203b4(struct DogObject *a0);
void func_020203e0(struct DogObject *a0);
void func_0202040c(struct DogObject *a0);
void func_02020438(struct DogObject *a0);
void func_02020460(struct DogObject *a0);
void func_02020488(struct DogObject *a0);
void func_020204b4(struct DogObject *a0);
void func_020204e8(struct DogObject *a0);
void func_0202051c(struct DogObject *a0);
void func_02020550(struct DogObject *a0);
void func_02020584(struct DogObject *a0);
void func_020205b8(struct DogObject *a0);
void func_020205ec(struct DogObject *a0);
void func_02020620(struct DogObject *a0);
void func_02020654(struct DogObject *a0);
void func_02020688(struct DogObject *a0);
void func_020206bc(struct DogObject *a0);
void func_020206f0(struct DogObject *a0);
void func_02020724(struct DogObject *a0);
void func_02020758(struct DogObject *a0);
s32 func_020207bc(struct DogObject *a0);
s32 func_02020814(struct DogObject *a0);
s32 func_02020884(struct DogObject *a0);

extern struct Unk0214da7c *data_0214da7c;
extern struct Unk0203b934_108 *data_0214da80;
extern struct DogManager *gDogManager;

static inline u16 func_02039708_inline(u16 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u16) ((u32) (a0 * (u16) v2) >> 0x10);
}

static inline struct ItemObject *func_02035c9c_inline(s32 i) {
    if (i < 0 || gItemManager->mItemCount <= i) {
        return 0;
    }
    return gItemManager->mItems[i];
}

static inline struct ItemObject *func_02034208_inline(s16 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

static inline struct ItemObject *func_0202a9cc_inline3(s32 a0) {
    return a0 < 0 || gItemManager->mItemCount <= a0 ? 0 : gItemManager->mItems[a0];
}

static inline struct CellLayer *func_020a3908_inline(s32 a0) {
    return &data_02159eb4->mLayers[a0];
}
