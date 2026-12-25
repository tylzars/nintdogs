#pragma once

#include "types.h"

struct CellLayout;
struct ShopDetailScene;
struct BgFileNames;
struct ShopDetailFileNames;
struct ShopDogMessageIds;
struct MessageFile;
struct FlowLabelSection;
struct FlowLabel;
struct MessageIdSection;
struct MessageFiles;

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

struct ShopDogMessageIds {
    /* 00 */ u16 mMessageIds[5][2];
};

struct FlowNode;
struct SceneHandlers;

struct MessageFile {
    /* 00 */ u8 *mInfSection;
    /* 04 */ s32 *mTextOffsets;
    /* 08 */ u8 *mTextData;
    /* 0c */ struct MessageIdSection *mIdSection;
    /* 10 */ s32 *mIds;
    /* 14 */ u8 *mFlowSection;
    /* 18 */ struct FlowNode *mFlowNodes;
    /* 1c */ u16 *mFlowLinks;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct FlowLabelSection *mLabelSection;
    /* 28 */ struct FlowLabel *mLabels;
};

struct FlowLabelSection {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mLabelCount;
};

struct FlowLabel {
    /* 0 */ s32 mKey;
    /* 4 */ u16 mNodeIndex;
    /* 6 */ u8 pad_06[0x2];
};

struct MessageIdSection {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mIdCount;
    /* a */ u8 pad_0a[0x1];
    /* b */ u8 mVariantByteCount;
};

struct MessageFiles {
    /* 00 */ s32 mKeptMask;
    /* 04 */ struct MessageFile *mMessages[14];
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
extern struct MessageFiles *gMessageFiles;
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

struct ShopTextBoxEntry;

struct ShopTextBoxEntry {
    /* 0 */ u16 mCell;
    /* 2 */ u16 mLabel;
    /* 4 */ s32 mBoxIndex;
};

void UpdateShopDetailButtons(struct ShopDetailScene *scene);
void InitShopDetailSingle(struct ShopDetailScene *scene, Unk02085d14 *nceData, struct CellLayout *cellLayout);
