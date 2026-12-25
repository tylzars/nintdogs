#include "Item/loaded_item_setup.h"
#include "Item/item_update_and_draw.h"
#include "Item/flying_disc_items.h"
#include "Item/rope_segment_joints.h"
#include "Item/item_box_item.h"
#include "Item/pot_item_setup.h"
#include "Item/toy_bird_item.h"
#include "Graphics/model_loader_requests.h"
#include "Item/wind_up_toy_item.h"
#include "Item/balloon_item.h"
#include "Item/car_item.h"
#include "Item/heli_item_bounces.h"
#include "Item/toy_dog_item.h"
#include "Item/biscuit_treat_item.h"
#include "Item/trophy_items.h"
#include "Item/ball_c_item.h"
#include "Item/piano_item.h"
#include "Item/ball_item_setup.h"
#include "Item/record_disc_items.h"
#include "Item/music_box_item.h"
#include "Item/music_box_a_item.h"
#include "Item/physics_and_doll_items.h"
#include "Item/ball_b_item.h"
#include "Item/walk_road_items.h"
#include "Item/sponge_item.h"
#include "Item/shower_item.h"
#include "Item/brush_item.h"

void InitLoadedItems(s16 unused) {
    s32 count;
    s16 i;
    struct ModelLoader *loader;
    struct ItemObject *item;
    struct ItemManager *manager;
    s32 kind;
    struct ModelLoader *initLoader;
    void (*init)();
    BOOL hasShadow;
    s16 j;
    s32 objectCount;
    struct ItemObject *newItem;

    count = GetItemObjectCount_inline(gItemManager->mLoadKind);
    for (i = 0; i < count; i++) {
        loader = gItemManager->mLoader;
        item = loader->mObjects[i].mObject;
        item->mArcName = GetModelMountName(loader, i);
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

        init = initTable[kind];
    }
    hasShadow = HasItemShadow_inline(kind);
    if (hasShadow) {
        InitShadowedItems(initLoader, init);
        return;
    }
    objectCount = GetItemObjectCount_inline(kind);
    for (j = 0; j < objectCount; j++) {
        newItem = initLoader->mObjects[j].mObject;
        init(newItem, initLoader->mHeap);
        newItem->mStatus.mControlIndex = 0;
        newItem->mItemIndex = gItemManager->mItemCount;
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
