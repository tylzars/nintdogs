#include "Field/field_loading.h"
#include "System/game_heap_helpers.h"
#include "Graphics/display_settings_setup.h"
#include "bounded_string_print.h"
#include "clock_offset_getter.h"
#include "mac_address_getter.h"
#include "Input/mic_and_key_input.h"
#include "Dog/dog_archive_streaming.h"
#include "Save/unlock_reward_records.h"
#include "tick_counter_timer_reservation.h"
#include "Field/field_table.h"
#include "Camera/field_camera_creation.h"
#include "Item/item_object_manager.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Graphics/material_animation_setup.h"
#include "System/overlay_and_font_loading.h"
#include "Field/time_of_day_light.h"
#include "Item/worn_accessories.h"
#include "Walk/walk_road_scenery.h"
#include "Menu/owner_info_fades.h"
#include "Item/lead_and_collar.h"
#include "House/bath_body_washing.h"
#include "Contest/agility_course_objects.h"
#include "Contest/agility_tunnel_obstacle.h"
#include "Contest/agility_course_map.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Save/save_block_loading.h"
#include "Wireless/wireless_block_exchange.h"
#include "Field/field_state_control.h"
#include "Contest/contest_logo_and_end.h"
#include "Contest/agility_ranking.h"
#include "Graphics/day_color_cycle.h"
#include "Dog/State/dog_state_pull_kick.h"
#include "Menu/message_window_slides.h"
#include "Field/field_item_menu_states.h"
#include "Menu/console_scene_switching.h"
#include "Contest/contest_panel_cues.h"
#include "Menu/kept_button_slides.h"
#include "Walk/walk_map_route.h"
#include "System/system_globals_setup.h"
#include "Wireless/net_play_data.h"
#include "Walk/walk_run_states.h"
#include "Field/wander_box_geometry.h"

// Level used in place of the requested one unless -1.
s16 gForcedAgLevel = -1;
s16 gForcedColNumber;

void NopFieldEntryCallback(void) {
    u16 index;

    for (index = 0; index < 0x14; index++) {
        GetDebugMonitorEntry(index);
    }
}

void CompareOwnerMacCallback(void) {
    s64 clockValue;
    struct TimeStamp *stamp;
    u8 macAddress[8];

    clockValue = GetClockOffset();
    OS_GetMacAddress(macAddress);
    stamp = &GetOwnerStatus()->mTimeStamp;
    MeasureSecondsSinceOwnerStamp();
    MeasureSecondsSinceOwnerStamp();
    NopCompareMacAddress(stamp, 0, 2, macAddress, clockValue);
}

struct FieldWork *CreateFieldWork(void *heap, void *args) {
    struct FieldWork *work;
    s32 forcedLevel;
    s16 index;
    s16 npcIndex;
    struct WalkNpcEntry *npcRecord;
    s16 slotIndex;
    struct FieldDogSlot *dogSlot;
    s32 slotFlags;
    s32 recordIndex;
    s16 walkSlot;
    s16 dogNumber;
    s32 walkFlags;
    struct FieldDogSlot *walkDogSlot;
    s32 dogCount;
    s16 dogIndex;
    struct FieldDogSlot *copySlot;
    void *copyDog;
    s16 kennelIndex;
    u8(*noVoices)[0x13c];
    struct FieldDogSlot *kennelSlot;
    s16 hotelIndex;
    struct FieldDogSlot *hotelDogSlot;
    void *hotelDog;
    struct DogMoveBuffer *swapBuffer;
    s32 argsTag;
    volatile u16 voiceFill;
    volatile u16 patternFill;
    volatile u16 swapVoiceFill;
    volatile u16 swapPatternFill;
    u8(*voices)[0x13c];

    work = HeapAlloc(heap, sizeof(struct FieldWork));
    work->mCompeClass = gFieldSetup->mCompeClass;
    forcedLevel = gForcedAgLevel;
    if (forcedLevel != -1) {
        work->mCompeClass = forcedLevel;
    }
    work->mModeWork = CreateFieldModeWork(heap, gFieldSetup->mMode, work->mCompeClass, args);
    work->mView3d = NULL;
    work->mMainOam = CreateOamBuffer(heap, 0x80);
    work->mSubOam = CreateOamBuffer(heap, 0x80);
    work->mAgilityObjects = 0;
    if (gFieldSetup->mMode != FIELD_MODE_NET_CONNECT) {
        work->mSendNetData = NULL;
        work->mReceivedNetData = NULL;
    } else {
        work->mSendNetData = HeapAlloc(heap, sizeof(struct NetData));
        work->mReceivedNetData = HeapAlloc(heap, sizeof(struct NetData));
        BuildNetData(work->mSendNetData, gFieldSetup->mDogIndex, args + 8);
        ResetNetData(work->mReceivedNetData);
    }
    work->mDogCount = 0;
    for (index = 0; index < 3; index++) {
        work->mDogs[index] = NULL;
    }
    npcIndex = 0;
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_WALK_MEET:
            npcRecord = GetWalkNpcEntry(gWalkData->mNpcRecordIndices[0]);
            work->mDogCount = 1;
            work->mDogs[0] = LoadNpcDog(heap, npcRecord->mNpcDogIndex);
            dogSlot = gFieldSetup->mDogSlots;
            for (slotIndex = 0; slotIndex < 3; slotIndex++) {
                slotFlags = dogSlot->mFlags;
                if ((slotFlags & FIELD_DOG_SLOT_USED) != 0 && (slotFlags & FIELD_DOG_SLOT_GUEST) != 0) {
                    dogSlot->mSaveData = work->mDogs[0];
                    dogSlot->mReactionLevel = gWalkData->mNpcLevels[0];
                    break;
                }
                dogSlot++;
            }
            break;
        case FIELD_MODE_WALK_PARK:
            work->mDogCount = 2;
            for (; npcIndex < 2; npcIndex++) {
                recordIndex = gWalkData->mNpcRecordIndices[npcIndex];
                if (recordIndex >= 0) {
                    work->mDogs[npcIndex] = LoadNpcDog(heap, GetWalkNpcEntry(recordIndex)->mNpcDogIndex);
                }
            }
            dogNumber = 0;
            for (walkSlot = 0; walkSlot < 3; walkSlot++) {
                walkDogSlot = &gFieldSetup->mDogSlots[walkSlot];
                walkFlags = walkDogSlot->mFlags;
                if ((walkFlags & FIELD_DOG_SLOT_USED) != 0 && (walkFlags & FIELD_DOG_SLOT_GUEST) != 0 &&
                    gWalkData->mNpcRecordIndices[dogNumber] >= 0) {
                    walkDogSlot->mSaveData = work->mDogs[dogNumber];
                    walkDogSlot->mReactionLevel = gWalkData->mNpcLevels[dogNumber];
                    dogNumber++;
                }
            }
            break;
        case FIELD_MODE_KENNEL:
            work->mDogCount = 3;
            dogCount = work->mDogCount;
            while (npcIndex < dogCount) {
                work->mDogs[npcIndex] = HeapAlloc(heap, sizeof(struct DogSaveData));
                dogCount = work->mDogCount;
                npcIndex++;
            }
            for (dogIndex = 0; dogIndex < dogCount; dogIndex++) {
                ResetDogRecord(work->mDogs[dogIndex]);
                dogCount = work->mDogCount;
            }
            dogIndex = 0;
            while (dogIndex < work->mDogCount) {
                copySlot = &gFieldSetup->mDogSlots[dogIndex];
                copyDog = work->mDogs[dogIndex];
                if ((copySlot->mFlags & FIELD_DOG_SLOT_USED) != 0 && (copySlot->mFlags & FIELD_DOG_SLOT_GUEST) != 0) {
                    copySlot->mSaveData = copyDog;
                }
                dogIndex++;
            }
            break;
        case FIELD_MODE_KENNEL_HOME:
        case 0x8005:
            work->mDogCount = 3;
            noVoices = NULL;
            for (kennelIndex = 0; kennelIndex < work->mDogCount; kennelIndex++) {
                kennelSlot = &gFieldSetup->mDogSlots[kennelIndex];
                voices = noVoices;
                LoadKennelDog(&work->mDogs[kennelIndex], &voices, heap, kennelIndex);
                kennelSlot->mSaveData = work->mDogs[kennelIndex];
                kennelSlot->mTrickVoices = voices;
            }
            break;
        case FIELD_MODE_DOG_HOTEL:
            work->mDogCount = 1;
            work->mDogs[0] = HeapAlloc(heap, sizeof(struct DogSaveData));
            ResetDogRecord(work->mDogs[0]);
            for (hotelIndex = 0; hotelIndex < work->mDogCount; hotelIndex++) {
                hotelDogSlot = &gFieldSetup->mDogSlots[hotelIndex];
                hotelDog = work->mDogs[hotelIndex];
                if ((hotelDogSlot->mFlags & FIELD_DOG_SLOT_USED) != 0 &&
                    (hotelDogSlot->mFlags & FIELD_DOG_SLOT_GUEST) != 0) {
                    hotelDogSlot->mSaveData = hotelDog;
                }
            }
            break;
    }
    work->mDogMoveBuffer = NULL;
    if (gFieldSetup->mMode == FIELD_MODE_DOG_HOTEL) {
        work->mDogMoveBuffer = HeapAlloc(heap, sizeof(struct DogMoveBuffer));
        swapBuffer = work->mDogMoveBuffer;
        ResetDogRecord(&swapBuffer->mDog);
        voiceFill = 0;
        MIi_CpuClear16(voiceFill, &swapBuffer->mVoice, sizeof(swapBuffer->mVoice));
        patternFill = 0;
        MIi_CpuClear16(patternFill, &swapBuffer->mPattern, sizeof(swapBuffer->mPattern));
        swapVoiceFill = 0;
        MIi_CpuClear16(swapVoiceFill, &swapBuffer->mSwapVoice, sizeof(swapBuffer->mSwapVoice));
        swapPatternFill = 0;
        MIi_CpuClear16(swapPatternFill, &swapBuffer->mSwapPattern, sizeof(swapBuffer->mSwapPattern));
    }
    work->mCompeArgs = NULL;
    work->mNetArgs = NULL;
    if (args != NULL) {
        argsTag = *(s32 *) args;
        if (argsTag == FIELD_ARGS_TAG_COMPE) {
            work->mCompeArgs = args;
        } else if (argsTag == FIELD_ARGS_TAG_NET) {
            work->mNetArgs = args;
        }
    }
    return work;
}

void *GetAgLevelName(s32 level) {
    void *name;

    name = NULL;
    switch (level) {
        case 0:
            name = "AG_LV0";
            break;
        case 1:
            name = "AG_LV1";
            break;
        case 2:
            name = "AG_LV2";
            break;
        case 3:
            name = "AG_LV3";
            break;
        case 4:
            name = "AG_LV4";
            break;
        case 5:
            name = "AG_LV5";
            break;
    }
    return name;
}

static inline u16 ComputeTickRandom(s32 range) {
    u32 random;

    random = (u32) OS_GetTick() * 0x10dcd + 1;
    return (u32) ((u16) random * range) >> 0x10;
}

void LoadFieldColFile(NNSFndHeapHandle heap, s32 mapIndex, s32 level) {
    const struct FieldTableEntry *mapInfo;
    struct FieldSetup *setup;
    char *colName;
    s32 colNumber;
    s32 forcedNumber;
    char path[68];

    mapInfo = &gFieldTable[mapIndex];
    setup = gFieldSetup;
    colName = mapInfo->mColName;
    switch (setup->mMode) {
        case FIELD_MODE_AGILITY:
        case FIELD_MODE_COMPE_LOGO:
            if (colName == NULL) {
                colNumber = 0;
                forcedNumber = gForcedColNumber;
                if (forcedNumber != 0) {
                    colNumber = forcedNumber;
                }
                if (colNumber == 0) {
                    if (level != 0) {
                        colNumber = (s16) (ComputeTickRandom(3) + 1);
                    } else {
                        switch (setup->mCourseLevel) {
                            case 0:
                            case 1:
                                colNumber = 1;
                                break;
                            case 2:
                                colNumber = 2;
                                break;
                            case 3:
                            case 4:
                            case 5:
                                colNumber = 3;
                                break;
                        }
                    }
                }
                snprintf(path, 0x40, "MapData/%s_%d_col_tool.dmp", GetAgLevelName(level), colNumber);
            } else {
                snprintf(path, 0x40, "MapData/%s_tool.dmp", colName);
            }
            break;
        case FIELD_MODE_BRUSHING:
            snprintf(path, 0x40, "MapData/Brushing_col_tool.dmp");
            break;
        case FIELD_MODE_COMPE_END:
            snprintf(path, 0x40, "MapData/%s_tool.dmp", mapInfo->mEndColName);
            break;
        default:
            snprintf(path, 0x40, "MapData/%s_tool.dmp", colName);
            break;
    }
    SetMapToolData(LoadFileToHeap(heap, path));
}

void *CreateFieldView3d(void *heap) {
    s16 slotIndex;
    struct FieldDogSlot *dogSlot;
    s32 slotFlags;
    struct View3d *view;
    NNSFndHeapHandle viewHeap;
    struct FieldSetup *setup;
    void *dogHeap;
    NNSFndHeapHandle fieldHeap;
    struct GroupNode *firstNode;
    NNSFndHeapHandle modelHeap;
    BOOL hasWalkOverlay;
    struct GroupNode *groupNode;
    BOOL hasBathOverlay;
    struct View3dParams viewParams;

    InitG3dManager(heap);
    InitPolygonIdRanges(heap, 4);
    SetPolygonIdRange(0, 0, 0xa);
    if (gFieldSetup->mMode == FIELD_MODE_BATH) {
        SetPolygonIdRange(1, 0xa, 2);
        SetPolygonIdRange(2, 0xd, 0x32);
        SetPolygonIdRange(3, 0x3f, 1);
    } else {
        SetPolygonIdRange(1, 0xa, 0x14);
        SetPolygonIdRange(2, 0x1e, 0x14);
        SetPolygonIdRange(3, 0x3e, 2);
    }
    SetColAModel(heap, LoadDebugColAModel(heap));
    SetColBModel(heap, LoadDebugColBModel(heap));
    CreateField(heap, gFieldSetup->mFieldKind, gFieldWork->mCompeClass);
    LoadFieldColFile(heap, gField->mFieldIndex, gFieldWork->mCompeClass);
    if (gField->mFieldIndex == FIELD_ID_SANPO) {
        if (gFieldSetup->mMode == FIELD_MODE_WALK_MEET) {
            LoadRoad(heap, gWalkData->mRoadId);
        } else {
            LoadRoad(heap, ROAD_AREA_ALL);
        }
    }
    CreateDogAnmBufferPool(heap, CountFieldDogs());
    CreateDogManager(heap);
    CreateItemManager(heap);
    InitWornAccessories(heap);
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_WALK:
            CreateLeads(heap);
            LoadLeadsAndCollars(heap);
            SetFirstLeadDog(gWalkRun->mDogIndex);
            SetSecondLeadDog(-1);
            if (gWalkRun->mIsFirstPass) {
                HideLeadsAndCollars();
            } else {
                ResetAndShowLeads();
            }
            break;
        case FIELD_MODE_WALK_MEET:
            CreateLeads(heap);
            LoadLeadsAndCollars(heap);
            SetFirstLeadDog(gWalkRun->mDogIndex);
            dogSlot = gFieldSetup->mDogSlots;
            for (slotIndex = 0; slotIndex < 3; slotIndex++) {
                slotFlags = dogSlot->mFlags;
                if ((slotFlags & FIELD_DOG_SLOT_USED) != 0 && (slotFlags & FIELD_DOG_SLOT_GUEST) != 0) {
                    SetSecondLeadDog(slotIndex);
                    break;
                }
                dogSlot++;
            }
            ResetAndShowLeads();
            break;
    }
    if (gFieldSetup->mMode == FIELD_MODE_BATH) {
        InitBath(heap);
    }
    if (gFieldSetup->mMode == FIELD_MODE_AGILITY) {
        gFieldWork->mAgilityObjects = CreateAgilityObjects(heap);
        InitAgiMap(heap);
    }
    SetLightingMode(GetFieldTableEntry(gField->mFieldIndex)->mLightingMode);
    InitView3dParams(&viewParams);
    viewParams.mCameraCallback = (struct ObjectNode * (*) ()) CreateFieldCamera;
    viewParams.mLightCount = 3;
    viewParams.mLightCallback = (struct ObjectNode * (*) ()) CreateTimeOfDayLight;
    viewHeap = CreateFrmHeapFromMaxFree(heap);
    view = CreateView3d(viewHeap, &viewParams);
    if ((gFieldSetup->mMode & FIELD_MODE_DUAL_SCREEN) != 0) {
        GetView3dCamera(view)->mDualScreen = TRUE;
    }
    setup = gFieldSetup;
    switch (setup->mMode) {
        case FIELD_MODE_KENNEL_INTRO:
            SetFieldCameraMode(5);
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
            SetFieldCameraMode(7);
            break;
        case FIELD_MODE_COMPE_END:
            SetFieldCameraMode(8);
            break;
        case FIELD_MODE_COMPE_LOGO:
            switch (setup->mFieldKind) {
                case FIELD_KIND_PARK:
                    SetFieldCameraMode(6);
                    break;
                case FIELD_KIND_ARENA:
                    SetFieldCameraMode(9);
                    break;
                case FIELD_KIND_THEATER:
                    if (gField->mFieldIndex == DOG_SHOW_FIELD_THEATER) {
                        SetFieldCameraMode(0xd);
                    } else {
                        SetFieldCameraMode(0xc);
                    }
                    break;
            }
            break;
        case FIELD_MODE_DOG_SELECT:
            SetFieldCameraMode(1);
            break;
        case FIELD_MODE_AGILITY:
            if (gFieldWork->mCompeClass == CONTEST_CLASS_NONE) {
                SetFieldCameraMode(0xb);
            } else {
                SetFieldCameraMode(0xa);
            }
            break;
        case FIELD_MODE_DOG_SHOW:
            SetFieldCameraMode(0xe);
            break;
        case FIELD_MODE_NET_CONNECT:
        case FIELD_MODE_WALK:
            SetFieldCameraMode(0xf);
            break;
        case FIELD_MODE_WALK_MEET:
            SetFieldCameraMode(0x10);
            break;
        case FIELD_MODE_BATH:
            SetFieldCameraMode(0x11);
            break;
        case FIELD_MODE_BRUSHING:
            SetFieldCameraMode(0x12);
            break;
        case FIELD_MODE_EVENT_DOG:
            SetFieldCameraMode(3);
            break;
        case FIELD_MODE_DOG_HOTEL:
            SetFieldCameraMode(2);
            break;
        case FIELD_MODE_KENNEL:
            SetFieldCameraMode(1);
            break;
        case 0x8005:
            SetFieldCameraMode(4);
            break;
        default:
            SetFieldCameraMode(0);
            break;
    }
    gDayColors->mLight = GetView3dLight(view, 0);
    FrmHeapShrinkInParent(viewHeap);
    AllocDogVram();
    dogHeap = CreateFrmHeapFromMaxFree(heap);
    AddDogModelRes(dogHeap);
    FrmHeapShrinkInParent(dogHeap);
    fieldHeap = CreateFrmHeapFromMaxFree(heap);
    LoadFieldModelFiles(fieldHeap);
    FrmHeapShrinkInParent(fieldHeap);
    SetupModelResList();
    firstNode = GetView3dNode(view, 0);
    CreateFieldControlAndWanderPoint(heap, firstNode);
    modelHeap = CreateFrmHeapFromMaxFree(heap);
    CreateFieldModels(modelHeap, firstNode);
    FrmHeapShrinkInParent(modelHeap);
    if (IsRoadLoaded()) {
        AddRoadDrawList(view);
    }
    LoadDogModels(view);
    AddItemsToView3d(view);
    AddDogAcceDrawListWrapper(view);
    hasWalkOverlay = *(&gLoadedOverlayIndex) == 0x16 ? GetLeads() != NULL : FALSE;
    if (hasWalkOverlay) {
        AddLeadsToView3d(view);
    }
    groupNode = CreateGroupNode(heap);
    AddView3dNode(view, groupNode);
    CreateDogShadowsAndTan(heap, groupNode);
    if (gFieldWork->mAgilityObjects) {
        AddAgilityObjectsToView(view);
    }
    hasBathOverlay = *(&gLoadedOverlayIndex) == 0x17 ? GetBath() != NULL : FALSE;
    if (hasBathOverlay) {
        AddBathView3dNode(view);
    }
    return view;
}

void ReleaseField(void) {
    BOOL hasBathOverlay;
    BOOL hasWalkOverlay;
    struct FieldSetup *setup;

    if ((gFieldSetup->mMode & FIELD_MODE_NO_MIC) == 0) {
        StopMicListening();
    }
    ReleaseEffectHeap();
    ResetMessageWindow();
    ClearFieldCameraPointers();
    if (gFieldWork->mAgilityObjects) {
        ClearAgiMapPointer();
        ReleaseAgilityObjects();
    }
    hasBathOverlay = gLoadedOverlayIndex == OVERLAY_ENTRY_BATH ? GetBath() != NULL : FALSE;
    if (hasBathOverlay) {
        ClearBathPointer();
    }
    hasWalkOverlay = gLoadedOverlayIndex == OVERLAY_ENTRY_WALK ? GetLeads() != NULL : FALSE;
    if (hasWalkOverlay) {
        ClearLeadsPointer();
    }
    ReleaseWornAccessories();
    ReleaseItemManager();
    ClearFieldControlPointer();
    ReleaseDogManager();
    ClearDogAnmBufferPoolPointer();
    if (IsRoadLoaded()) {
        ReleaseRoad();
    }
    ClearFieldPointer();
    if (IsTakeWalkActive()) {
        ClearWalkMapPointer();
    }
    if (gConsole) {
        ReleaseConsole();
    }
    ClearCompeLogoPointer();
    ClearMessageFiles();
    ReleaseSceneDirArchive();
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_NET_ITEM:
            WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            WaitSaveQueue();
            break;
        case FIELD_MODE_NET_CONNECT:
            if (gFieldWork->mModeWork->mNextActivity != 0xc) {
                WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
                StartSaveQueue();
                QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
                WaitSaveQueue();
            }
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
        case FIELD_MODE_AGILITY:
        case FIELD_MODE_DOG_SHOW:
            if (gFieldWork->mCompeClass != CONTEST_CLASS_NONE) {
                WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
                WriteSaveEntryFooter(SAVE_BLOCK_DOG, (u16) gFieldSetup->mDogIndex, 0);
                StartSaveQueue();
                QueueSaveEntry(SAVE_BLOCK_DOG, (u16) gFieldSetup->mDogIndex, 0, 1);
                QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
                WaitSaveQueue();
            }
            break;
    }
    ResetTempSaveBlocksWrapper();
    ReleaseG3dManager();
    ReleaseBlockExchange();
    ReleaseFieldDisplay();
    ClearDayColorsPointer();
    ClearVramTransferQueuePointer();
    ClearDebugMonitorPointer();
    ClearFieldHeapCopyPointer();
    setup = gFieldSetup;
    gFieldWork = NULL;
    if (setup->mOverlayEntry == OVERLAY_ENTRY_UNSET) {
        return;
    }
    ReleaseOverlayEntry();
}

char gAcceTagName[8] = "ACCE   ";
char gEffectTagName[8] = "EFFECT ";
char gTagName2d[8] = "2D     ";
char gTagName3dscene[8] = "3DSCENE";
char gItemTagName[8] = "ITEM   ";
char gFieldTagName[8] = "FIELD  ";
char gDogTagName[8] = "DOG    ";
char gDebugTagName[8] = "DEBUG  ";
char gUnidentifiedTagName[8] = "UNKNOWN";
char gGamesysTagName[8] = "GAMESYS";
char *gFieldTagNames[10] = {gUnidentifiedTagName, gGamesysTagName, gTagName2d,      gDogTagName,   gItemTagName,
                            gAcceTagName,         gFieldTagName,   gTagName3dscene, gDebugTagName, gEffectTagName};

s32 LoadField(void *args) {
    NNSFndHeapHandle heap;
    s32 overlayEntry;
    u16 groupIndex;
    u16 tagIndex;
    u16 recordIndex;
    struct FieldWork *work;
    struct FieldSetup *setup;
    struct FieldSetup *sceneSetup;
    s32 viewKind;
    BOOL hasBathOverlay;
    struct FieldSetup *bathSetup;
    struct FieldSetup *soundSetup;
    s32 reactionLevel;
    s32 itemId;
    s32 eventKind;
    s32 activity;
    struct DebugMonitorParams groupInfo;
    struct ItemKey item;

    heap = GetHeap(GetCurrentHeapCall());
    overlayEntry = gFieldSetup->mOverlayEntry;
    if (overlayEntry != OVERLAY_ENTRY_UNSET) {
        LoadOverlayEntry(overlayEntry);
    }
    groupInfo.mGroupId = 8;
    groupInfo.mUnk_02 = 0;
    CreateDebugMonitor(heap, &groupInfo);
    NopInitDebugMonitorCallbacks(heap, 0x12);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, NopFieldDebugMonitorCallback);
    SetDebugMonitorCallback(2, NopFieldEntryCallback);
    SetDebugMonitorCallback(3, MeasureHeapUsage);
    SetDebugMonitorCallback(4, MeasureVramUsage);
    SetDebugMonitorCallback(0xf, CompareOwnerMacCallback);
    SetDebugMonitorCallback(0x11, NopFieldCallback);
    NopInitDebugMonitorEntries(heap, 0x14);
    for (groupIndex = 0; groupIndex < 0x14; groupIndex++) {
        GetDebugMonitorEntry(groupIndex);
    }
    NopInitDebugMonitorGroups(heap, 0xa);
    for (tagIndex = 0; tagIndex < 0xa; tagIndex++) {
        NopSetDebugMonitorGroup(tagIndex, gFieldTagNames[tagIndex], tagIndex);
    }
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_KENNEL_INTRO:
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_GAMETITLE);
            break;
        case FIELD_MODE_COMPE_LOGO:
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_EYECATCH);
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
        case FIELD_MODE_COMPE_END:
            LoadMessageFile(heap, MESSAGE_FILE_EVENT);
            LoadMessageFile(heap, MESSAGE_FILE_NPCDOG);
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_COMPE);
            break;
        case FIELD_MODE_AGILITY:
            LoadMessageFile(heap, MESSAGE_FILE_AGILITY);
            LoadMessageFile(heap, MESSAGE_FILE_NPCDOG);
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_AGILITY);
            break;
        case FIELD_MODE_DOG_SHOW:
            LoadMessageFile(heap, MESSAGE_FILE_DOGSHOW);
            LoadMessageFile(heap, MESSAGE_FILE_VIDEO);
            LoadMessageFile(heap, MESSAGE_FILE_NPCDOG);
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_DOGSHOW);
            break;
        case FIELD_MODE_NET_ITEM:
            LoadMessageFile(heap, MESSAGE_FILE_NET);
            LoadMessageFile(heap, MESSAGE_FILE_ITEM);
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_CONTACT);
            break;
        case FIELD_MODE_NET_CONNECT:
            LoadMessageFile(heap, MESSAGE_FILE_NET);
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_CONTACT);
            break;
        case FIELD_MODE_DOG_SELECT:
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_CONTACT);
            break;
        case FIELD_MODE_WALK:
        case FIELD_MODE_WALK_MEET:
            LoadMessageFile(heap, MESSAGE_FILE_MAIN);
            LoadMessageFile(heap, MESSAGE_FILE_WALKING);
            LoadMessageFile(heap, MESSAGE_FILE_ITEM);
            LoadMessageFile(heap, MESSAGE_FILE_NPCDOG);
            break;
        case FIELD_MODE_KENNEL:
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_CONTACT);
            LoadMessageFile(heap, MESSAGE_FILE_MAIN);
            LoadMessageFile(heap, MESSAGE_FILE_SHOP);
            break;
        case FIELD_MODE_DOG_HOTEL:
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_CONTACT);
            LoadMessageFile(heap, MESSAGE_FILE_MAIN);
            LoadMessageFile(heap, MESSAGE_FILE_SHOP);
            LoadMessageFile(heap, MESSAGE_FILE_ETC);
            for (recordIndex = 0; recordIndex < 5; recordIndex++) {
                LoadSaveBlock(heap, SAVE_BLOCK_HOTEL_DOG, recordIndex);
                LoadSaveBlock(heap, SAVE_BLOCK_HOTEL_SOUND_COL, recordIndex);
            }
            break;
        case FIELD_MODE_WALK_PARK:
        case FIELD_MODE_KENNEL_HOME:
        case 0x8005:
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_CONTACT);
            LoadMessageFile(heap, MESSAGE_FILE_MAIN);
            LoadMessageFile(heap, MESSAGE_FILE_ITEM);
            LoadMessageFile(heap, MESSAGE_FILE_OPTION);
            LoadMessageFile(heap, MESSAGE_FILE_NPCDOG);
            LoadMessageFile(heap, MESSAGE_FILE_SHOP);
            break;
        default:
            LoadSceneDirArchive(heap, SCENE_ARCHIVE_CONTACT);
            LoadMessageFile(heap, MESSAGE_FILE_MAIN);
            LoadMessageFile(heap, MESSAGE_FILE_ITEM);
            LoadMessageFile(heap, MESSAGE_FILE_OPTION);
            LoadMessageFile(heap, MESSAGE_FILE_SHOP);
            break;
    }
    CreateFieldDisplay(heap);
    work = CreateFieldWork(heap, args);
    setup = gFieldSetup;
    gFieldWork = work;
    if (setup->mMode == FIELD_MODE_NET_CONNECT) {
        CreateBlockExchange(heap, work->mReceivedNetData, sizeof(struct NetData));
    }
    CreateDayColors(heap);
    CreateVramTransferQueue(heap);
    sceneSetup = gFieldSetup;
    switch (sceneSetup->mMode) {
        case FIELD_MODE_KENNEL_INTRO:
            CreateConsole(CONSOLE_MODE_OPENING, heap);
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
            CreateConsole(CONSOLE_MODE_DISC_DOG_OR_COMPE_END, heap);
            RequestScriptScene(SCRIPT_LINE_DC_START);
            break;
        case FIELD_MODE_AGILITY:
            if (gFieldWork->mCompeClass == CONTEST_CLASS_NONE) {
                CreateConsole(CONSOLE_MODE_AGI_MAP, heap);
                ResetKeepButtons();
                RequestAgiMapScene();
            } else {
                CreateConsole(CONSOLE_MODE_AGILITY, heap);
                RequestScriptScene(SCRIPT_LINE_AG_START);
                gConsole->mKeep.mBackButtonBlocked = TRUE;
            }
            break;
        case FIELD_MODE_DOG_SHOW:
            CreateConsole(CONSOLE_MODE_DOG_SHOW, heap);
            RequestScriptScene(SCRIPT_LINE_DS_START);
            break;
        case FIELD_MODE_COMPE_LOGO:
            CreateCompeLogo(heap, sceneSetup->mCompeKind, gFieldWork->mCompeClass);
            break;
        case FIELD_MODE_COMPE_END:
            CreateConsole(CONSOLE_MODE_DISC_DOG_OR_COMPE_END, heap);
            RequestScriptScene(SCRIPT_LINE_COMPE_END);
            break;
        case FIELD_MODE_DOG_SELECT:
            CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            RequestDogSelectScene();
            ResetKeepButtons();
            break;
        case FIELD_MODE_NET_CONNECT:
            CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            RequestWallpaperScene();
            gConsole->mKeep.mBackButtonBlocked = TRUE;
            break;
        case FIELD_MODE_BATH:
            CreateConsole(CONSOLE_MODE_BATH, heap);
            ConsoleRequestHomeClockScene();
            ResetKeepButtons();
            break;
        case FIELD_MODE_BRUSHING:
            CreateConsole(CONSOLE_MODE_BRUSHING, heap);
            BrushingRequestHomeClockScene();
            ResetKeepButtons();
            break;
        case FIELD_MODE_WALK:
            CreateConsole(CONSOLE_MODE_WALK, heap);
            break;
        case FIELD_MODE_WALK_MEET:
            CreateConsole(CONSOLE_MODE_WALK_MEET, heap);
            ResetKeepButtons();
            gConsole->mKeep.mBackButtonBlocked = TRUE;
            PlaceKeepBackSlideOut();
            break;
        case FIELD_MODE_WALK_PARK:
        case FIELD_MODE_NET_PLAY:
            CreateConsole(CONSOLE_MODE_PARK_OR_NET_PLAY, heap);
            RequestHomeScene();
            break;
        case FIELD_MODE_KENNEL_HOME:
            CreateConsole(CONSOLE_MODE_KENNEL_HOME, heap);
            RequestHomeScene();
            break;
        case FIELD_MODE_KENNEL:
            CreateConsole(CONSOLE_MODE_KENNEL, heap);
            RequestKennelTopScene();
            break;
        case FIELD_MODE_DOG_HOTEL:
            CreateConsole(CONSOLE_MODE_SHOP_OR_HOTEL, heap);
            RequestDogHotelTopScene();
            break;
        case FIELD_MODE_HOME:
            CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            break;
        case FIELD_MODE_EVENT_DOG:
            CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            RequestWallpaperScene();
            gConsole->mKeep.mBackButtonBlocked = TRUE;
            gConsole->mKeep.mOtherButtonsHidden = TRUE;
            break;
        case 0x8005:
            CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            RequestWallpaperScene();
            gConsole->mKeep.mBackButtonBlocked = TRUE;
            gConsole->mKeep.mOtherButtonsHidden = TRUE;
            break;
        case FIELD_MODE_NET_ITEM:
            CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            RequestWallpaperScene();
            break;
        default:
            CreateConsole(CONSOLE_MODE_DEFAULT, heap);
            RequestHomeScene();
            break;
    }
    if (gConsole) {
        SetConsoleMainOamBuffer(gFieldWork->mMainOam);
        SetConsoleSubOamBuffer(gFieldWork->mSubOam);
    }
    ApplyFieldDisplay();
    UploadCompeLogo();
    if ((gScreenSwap->mFlags & 1) != 0) {
        gMessageWindow->mIsUploaded = FALSE;
    } else {
        UploadMessageWindow();
    }
    gFieldWork->mView3d = CreateFieldView3d(heap);
    viewKind = gFieldSetup->mMode;
    if (viewKind == FIELD_MODE_WALK || viewKind == FIELD_MODE_WALK_MEET) {
        InitWalkMap(heap);
        if (gWalkRun->mIsMeetDone) {
            EndWalkNpcMeet();
        }
        if (!gWalkRun->mIsFirstPass && gFieldSetup->mMode != FIELD_MODE_WALK_MEET) {
            SetWalkDogAction81();
        }
    }
    CreateEffects(heap);
    LoadEffectResources(0);
    hasBathOverlay = gLoadedOverlayIndex == OVERLAY_ENTRY_BATH ? GetBath() != NULL : FALSE;
    if (hasBathOverlay) {
        itemId = gFieldSetup->mItemId;
        item.mKind = 0;
        item.mItemId = itemId;
        AddItem(&item, -1);
        bathSetup = gFieldSetup;
        SetupBathForDog(bathSetup->mDogIndex, bathSetup->mItemId);
    }
    SetFieldHeapCopy(heap);
    if ((gFieldSetup->mMode & FIELD_MODE_NO_MIC) == 0) {
        StartMicListening();
    }
    soundSetup = gFieldSetup;
    switch (soundSetup->mMode) {
        case FIELD_MODE_WALK_PARK:
            PlayJingleAndLowerMusic(MUSIC_SEQ_FIELD_ENTER_JINGLE, 0x7f);
            break;
        case FIELD_MODE_HOME:
            activity = soundSetup->mLastActivity + 1;
            switch (activity) {
                case 0:
                case 9:
                case 0xa:
                case 0xb:
                case 0xd:
                    break;
                case 0xe:
                    PlayJingleAndLowerMusic(MUSIC_SEQ_FIELD_ENTER_JINGLE, 0x7f);
                    break;
                case 8:
                    if (IsInteriorOrderPending()) {
                        PlayJingleAndLowerMusic(MUSIC_SEQ_FIELD_ENTER_JINGLE, 0x7f);
                    }
                    break;
                case 0xc:
                    if (soundSetup->mIsActivityDone) {
                        PlayJingleAndLowerMusic(MUSIC_SEQ_FIELD_ENTER_JINGLE, 0x7f);
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                default:
                    if (GetLastActivityDogSlot() >= 0) {
                        PlayJingleAndLowerMusic(MUSIC_SEQ_FIELD_ENTER_JINGLE, 0x7f);
                    }
                    break;
            }
            if (IsTitlePending()) {
                PlayMusicEx(MUSIC_SEQ_TITLE, 0x46, 0);
            }
            break;
        case FIELD_MODE_WALK_MEET:
            reactionLevel = soundSetup->mDogSlots[soundSetup->mGuestDogIndex].mReactionLevel;
            switch (reactionLevel) {
                default:
                    if (reactionLevel == 2) {
                        PlayMusicEx(MUSIC_SEQ_WALK_MEET_LEVEL_2, 0x7f, 0);
                    }
                    break;
                case 1:
                    PlayMusicEx(MUSIC_SEQ_WALK_MEET_LEVEL_1, 0x7f, 0);
                    break;
                case 0:
                    PlayMusicEx(MUSIC_SEQ_WALK_MEET_LEVEL_0, 0x7f, 0);
                    break;
            }
            break;
        case FIELD_MODE_NET_CONNECT:
            PlayMusicEx(MUSIC_SEQ_WALK, 0x7f, 0);
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
        case FIELD_MODE_AGILITY:
        case FIELD_MODE_DOG_SHOW:
            PlayMusicEx(MUSIC_SEQ_COMPE, 0x64, 0);
            PlayAreaRampedSound(0, 0x64, 0x3c);
            break;
        case FIELD_MODE_COMPE_LOGO:
            PlayAreaMusic();
            PlayAreaRampedSound(0, 0x6e, 0x3c);
            break;
        case FIELD_MODE_COMPE_END:
            PlayMusicEx(MUSIC_SEQ_COMPE, 0x7f, 0);
            PlayAreaRampedSound(0, 0x50, 0x3c);
            break;
        case FIELD_MODE_EVENT_DOG:
            eventKind = soundSetup->mEventKind;
            switch (eventKind) {
                case TUTORIAL_EVENT_NAMING:
                    StartScreenSound(SCREEN_SOUND_EVENT_KIND_2);
                    break;
                case TUTORIAL_EVENT_TRICK_LESSON:
                    StartScreenSound(SCREEN_SOUND_EVENT_KIND_3);
                    break;
            }
            break;
    }
    if (gFieldSetup->mMode == FIELD_MODE_HOME) {
        ClearTitlePending();
    }
    return WaitIrqAndTurnOnDisplays();
}
