#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "main/code_020c8354.h"
#include "main/code_0210b39c.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210f74c.h"
#include "main/code_0211078c.h"
#include "main/code_021112e8.h"
#include "main/code_0211194c.h"
#include "main/code_02111e28.h"
#include "main/code_02112af0.h"
#include "main/code_02113760.h"
#include "main/code_021143e8.h"
#include "main/code_02116be0.h"
#include "main/code_0211789c.h"
#include "main/code_02117fdc.h"
#include "main/code_02118a30.h"
#include "main/code_0211c2b4.h"
#include "main/code_02124a64.h"
#include "ov005/code_02163474.h"
#include "ov005/code_02164100.h"

enum func_020a7400_inline_enum { func_020a7400_inline_enum_0, func_020a7400_inline_enum_1 };

void InitLoadedItems(s16 unused) {
    s32 count;
    s16 i;
    struct ModelLoader *loader;
    struct ItemObject *item;
    s32 arcName;
    struct ItemManager *manager;
    s32 kind;
    struct ModelLoader *initLoader;
    s32 shadowlessIndex;
    void (*init)();
    BOOL hasShadow;
    s16 j;
    s32 objectCount;
    struct ItemObject *newItem;

    switch (gItemManager->mLoadKind) {
        case 0x45:
            count = 7;
            break;
        default:
            count = 1;
            break;
    }
    for (i = 0; i < count; i++) {
        loader = gItemManager->mLoader;
        item = loader->mObjects[i].mObject;
        arcName = GetModelMountName(loader, i);
        item->mArcName = arcName;
    }
    manager = gItemManager;
    if (manager->mInitItemsCallback != NULL) {
        manager->mInitItemsCallback(manager->mLoader);
        return;
    }
    kind = manager->mLoadKind;
    initLoader = manager->mLoader;
    {
        void (*initTable[117])() = {InitBallAItem,
                                    InitBallCItem,
                                    InitBallDItem,
                                    InitBallBItem,
                                    InitBoneAItem,
                                    InitBoneBItem,
                                    InitBoneCItem,
                                    InitBoneDItem,
                                    InitTwigItem,
                                    InitShuttleItem,
                                    InitBoxIAItem,
                                    InitBoxIBItem,
                                    InitBoxICItem,
                                    InitBottleItem,
                                    InitShoeAItem,
                                    InitShoeBItem,
                                    InitShoeCItem,
                                    InitShoeDItem,
                                    InitShoeEItem,
                                    InitEarthItem,
                                    InitTissueItem,
                                    InitMoaiItem,
                                    InitMeteoItem,
                                    InitCameraItem,
                                    InitTBearItem,
                                    InitGoldItem,
                                    InitDiamondItem,
                                    InitPhotoFrameItem,
                                    InitBookAItem,
                                    InitPotAItem,
                                    InitPotBItem,
                                    InitPotCItem,
                                    InitPotDItem,
                                    InitFrisbeeAItem,
                                    InitFrisbeeBItem,
                                    InitFrisbeeCItem,
                                    InitFrisbeeDItem,
                                    InitFrisbeeEItem,
                                    InitFrisbeeFItem,
                                    InitFrisbeeHItem,
                                    InitFrisbeeIItem,
                                    InitFrisbeeJItem,
                                    InitFrisbeeKItem,
                                    InitFrisbeeLItem,
                                    InitFrisbeeMItem,
                                    InitFrisbeeNItem,
                                    InitFrisbeeOItem,
                                    InitFrisbeeGItem,
                                    InitStringToyItem,
                                    InitBalloonItem,
                                    InitTdogItem,
                                    InitAlienItem,
                                    InitTDollItem,
                                    NULL,
                                    NULL,
                                    NULL,
                                    NULL,
                                    NULL,
                                    InitBiscuitItem,
                                    InitJerkyItem,
                                    NULL,
                                    NULL,
                                    InitBrushBItem,
                                    InitBrushAItem,
                                    InitCarAItem,
                                    InitCarBItem,
                                    InitCarCItem,
                                    InitHeliAItem,
                                    InitHeliBItem,
                                    NULL,
                                    InitMBoxAItem,
                                    InitMBoxBItem,
                                    InitMBoxItem48,
                                    InitMBoxEItem,
                                    InitMBoxCItem,
                                    InitWindUpToyItem,
                                    NULL,
                                    InitToyBirdItem,
                                    InitRopeItem,
                                    InitPianoItem,
                                    InitRecordItem50,
                                    InitRecordItem51,
                                    InitRecordItem52,
                                    InitRecordItem53,
                                    InitRecordItem54,
                                    InitRecordItem55,
                                    InitRecordItem56,
                                    InitRecordItem57,
                                    InitRecordItem58,
                                    InitRecordItem59,
                                    InitRecordItem5a,
                                    InitRecordItem5b,
                                    InitRecordItem5c,
                                    InitRecordItem5d,
                                    InitRecordItem5e,
                                    InitRecordItem5f,
                                    InitRecordItem60,
                                    InitRecordItem61,
                                    InitRecordItem62,
                                    InitRecordItem63,
                                    InitRecordItem64,
                                    NULL,
                                    NULL,
                                    NULL,
                                    NULL,
                                    NULL,
                                    NULL,
                                    InitTrophyGDItem,
                                    InitTrophySVItem,
                                    InitTrophyBRItem,
                                    InitSpongeItem,
                                    InitShowerItem,
                                    InitItemBoxAItem,
                                    InitItemBoxBItem,
                                    InitWalkItem72,
                                    InitWalkItem73,
                                    InitWalkItem74};

        shadowlessIndex = kind - 0x4f;
        init = initTable[kind];
    }
    switch (shadowlessIndex) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
            hasShadow = FALSE;
            break;
        default:
            hasShadow = TRUE;
            break;
    }
    if (hasShadow) {
        InitShadowedItems(initLoader, init);
        return;
    }
    switch (kind) {
        case 0x45:
            objectCount = 7;
            break;
        default:
            objectCount = 1;
            break;
    }
    j = 0;
    while (j < objectCount) {
        newItem = initLoader->mObjects[j].mObject;
        init(newItem, initLoader->mHeap);
        newItem->mStatus.mControlIndex = 0;
        newItem->mItemIndex = gItemManager->mItemCount;
        j++;
        gItemManager->mItems[gItemManager->mItemCount] = newItem;
        gItemManager->mItemCount++;
    }
}

// How the loaded objects of a kind start out.
s32 GetItemSpawnType(s32 kind) {
    switch (kind) {
        case ITEM_KIND_TROPHY_GD:
        case ITEM_KIND_TROPHY_SV:
        case ITEM_KIND_TROPHY_BR:
            return 1;
        case ITEM_KIND_BUBBLE:
            return 2;
        case ITEM_KIND_FOOD_A:
        case ITEM_KIND_FOOD_B:
        case ITEM_KIND_FOOD_C:
        case ITEM_KIND_WATER:
        case ITEM_KIND_MILK:
            return 3;
        default:
            return 0;
    }
}
