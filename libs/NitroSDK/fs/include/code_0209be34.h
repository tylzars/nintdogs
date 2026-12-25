#pragma once

#include "types.h"

struct Unk020fbde0;
struct ShopDetailScene;
struct BgFileNames;
struct ShopDetailFileNames;
struct Unk0213d2e0;
struct Unk020cb9f8;
struct Unk020cba04;
struct Unk020cba04B;
struct Unk020cba74;
struct Unk02159e30B;

struct BgFileNames {
    /* 0 */ char *mNclrName;
    /* 4 */ char *mNcgrName;
    /* 8 */ char *mNscrName;
};

struct ShopDetailFileNames {
    /* 00 */ char *mBnblName;
    /* 04 */ char *mBnclName;
    /* 08 */ char *mBnllName;
    /* 0c */ char *mNceName;
    /* 10 */ char *mObjNclrName;
    /* 14 */ char *mBgNclrName;
    /* 18 */ char *mBgNcgrName;
    /* 1c */ char *mBgNscrName;
};

struct Unk0213d2e0 {
    /* 00 */ u16 mUnk_00[5][2];
};

struct Unk020cb9f8B;
struct SceneHandlers;

struct Unk020cb9f8 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ struct Unk020cba74 *mUnk_0c;
    /* 10 */ s32 *mUnk_10;
    /* 14 */ u8 *mUnk_14;
    /* 18 */ struct Unk020cb9f8B *mUnk_18;
    /* 1c */ u16 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk020cba04 *mUnk_24;
    /* 28 */ struct Unk020cba04B *mUnk_28;
};

struct Unk020cba04 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
};

struct Unk020cba04B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk020cba74 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x1];
    /* b */ u8 mUnk_0b;
};

struct Unk02159e30B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020cb9f8 *mUnk_04[2];
    /* 0c */ struct Unk020cb9f8 *mUnk_0c;
    /* 10 */ struct Unk020cb9f8 *mUnk_10;
    /* 14 */ struct Unk020cb9f8 *mUnk_14;
    /* 18 */ struct Unk020cb9f8 *mUnk_18;
    /* 1c */ struct Unk020cb9f8 *mUnk_1c;
    /* 20 */ struct Unk020cb9f8 *mUnk_20;
    /* 24 */ struct Unk020cb9f8 *mUnk_24;
    /* 28 */ struct Unk020cb9f8 *mUnk_28;
    /* 2c */ struct Unk020cb9f8 *mUnk_2c;
    /* 30 */ struct Unk020cb9f8 *mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ struct Unk020cb9f8 *mUnk_38;
};

extern const struct BgFileNames gShopUpBokasiBg00Names;
extern const struct BgFileNames gShopUpBokasiBg02Names;
extern const struct BgFileNames gShopUpBokasiBg05Names;
extern const struct BgFileNames gReformUpBg00Names;
extern const struct BgFileNames gReformUpBg01Names;
extern const struct BgFileNames gReformUpBg02Names;
extern const struct BgFileNames gReformUpBg03Names;
extern const struct BgFileNames gReformUpBg04Names;
extern const struct BgFileNames gReformUpBg05Names;
extern const struct BgFileNames gReformUpBg06Names;
extern const struct BgFileNames gReformUpBg07Names;
extern const struct BgFileNames gReformUpBg08Names;
extern const struct ShopDetailFileNames gShopDetailFileNames[];
extern struct Unk02159e30B *data_02159e30;
extern struct SceneHandlers gShopDetailSceneHandlers;

void SetupShopDetailSceneMain(struct ShopDetailScene *scene);
void NopUpdateShopDetailScene(void);
void InitShopDetailScene(struct ShopDetailScene *scene);

struct QuantityText;

struct QuantityText {
    /* 0 */ u16 mTimesSign;
    /* 2 */ u16 mTens;
    /* 4 */ u16 mOnes;
    /* 6 */ u16 mEnd;
};

void UpdateShopDetailQuantity(struct ShopDetailScene *scene);

#include "code_02085d14.h"

struct Unk0209cfb4Y;

struct Unk0209cfb4Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

void UpdateShopDetailButtons(struct ShopDetailScene *scene);
void InitShopDetailSingle(struct ShopDetailScene *scene, Unk02085d14 *nceData, struct Unk020fbde0 *cellLayout);
