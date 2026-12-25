#include "main/code_020d6808.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020dbb00.h"
#include "main/code_020e4f5c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "main/data_02130fb0.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d21e4.h"
#include "main/code_020d8594.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "main/code_02115084.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov004/code_0216c0c4.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"
#include "code_0206b374.h"
#include "code_02075030.h"
#include "main/code_020a2428.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d4d94.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "ov004/code_0216279c.h"
#include "code_02070c3c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209be34.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020df8dc.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "main/code_020e8bd4.h"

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
    struct TimeStamp *ownerStatus;
    u8 macAddress[8];

    clockValue = GetClockOffset();
    OS_GetMacAddress(macAddress);
    ownerStatus = &GetOwnerStatus()->mTimeStamp;
    MeasureSecondsSinceOwnerStamp();
    MeasureSecondsSinceOwnerStamp();
    NopCompareMacAddress(ownerStatus, 0, 2, macAddress, clockValue);
}

struct FieldWork *CreateFieldWork(void *heap, void *args) {
    struct FieldWork *work;
    s32 forcedLevel;
    s16 index;
    s16 npcIndex;
    s32 kind;
    struct WalkNpcEntry *npcRecord;
    s16 slotIndex;
    struct FieldDogSlot *dogSlot;
    s32 slotFlags;
    s32 recordIndex;
    s16 walkSlot;
    s16 dogNumber;
    s32 walkFlags;
    struct FieldDogSlot *walkDogSlot;
    s32 recordValue;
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

    work = HeapAlloc(heap, 0x3c);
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
    if (gFieldSetup->mMode != 7) {
        work->mSendNetData = NULL;
        work->mReceivedNetData = NULL;
    } else {
        work->mSendNetData = HeapAlloc(heap, 0x74f8);
        work->mReceivedNetData = HeapAlloc(heap, 0x74f8);
        BuildNetData(work->mSendNetData, gFieldSetup->mDogIndex, args + 8);
        ResetNetData(work->mReceivedNetData);
    }
    work->mDogCount = 0;
    for (index = 0; index < 3; index++) {
        work->mDogs[index] = NULL;
    }
    npcIndex = 0;
    kind = gFieldSetup->mMode;
    switch (kind) {
        case 0xc:
            npcRecord = GetWalkNpcEntry(gWalkData->mNpcRecordIndices[0]);
            work->mDogCount = 1;
            work->mDogs[0] = LoadNpcDog(heap, npcRecord->mNpcDogIndex);
            dogSlot = gFieldSetup->mDogSlots;
            for (slotIndex = 0; slotIndex < 3; slotIndex++) {
                slotFlags = dogSlot->mFlags;
                if ((slotFlags & 1) != 0 && (slotFlags & 2) != 0) {
                    dogSlot->mSaveData = work->mDogs[0];
                    dogSlot->mReactionLevel = gWalkData->mNpcLevels[0];
                    break;
                }
                dogSlot++;
            }
            break;
        case 0xa:
            work->mDogCount = 2;
            while (npcIndex < 2) {
                recordIndex = gWalkData->mNpcRecordIndices[npcIndex];
                if (recordIndex >= 0) {
                    work->mDogs[npcIndex] = LoadNpcDog(heap, GetWalkNpcEntry(recordIndex)->mNpcDogIndex);
                }
                npcIndex++;
            }
            dogNumber = 0;
            for (walkSlot = 0; walkSlot < 3; walkSlot++) {
                walkDogSlot = &gFieldSetup->mDogSlots[walkSlot];
                walkFlags = walkDogSlot->mFlags;
                if ((walkFlags & 1) != 0 && (walkFlags & 2) != 0 && gWalkData->mNpcRecordIndices[dogNumber] >= 0) {
                    walkDogSlot->mSaveData = work->mDogs[dogNumber];
                    recordValue = gWalkData->mNpcLevels[dogNumber];
                    walkDogSlot->mReactionLevel = recordValue;
                    dogNumber++;
                }
            }
            break;
        case 0xd:
            work->mDogCount = 3;
            dogCount = work->mDogCount;
            while (npcIndex < dogCount) {
                work->mDogs[npcIndex] = HeapAlloc(heap, 0x85c);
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
                if ((copySlot->mFlags & 1) != 0 && (copySlot->mFlags & 2) != 0) {
                    copySlot->mSaveData = copyDog;
                }
                dogIndex++;
            }
            break;
        case 0x12:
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
        case 0xe:
            work->mDogCount = 1;
            work->mDogs[0] = HeapAlloc(heap, 0x85c);
            ResetDogRecord(work->mDogs[0]);
            for (hotelIndex = 0; hotelIndex < work->mDogCount; hotelIndex++) {
                hotelDogSlot = &gFieldSetup->mDogSlots[hotelIndex];
                hotelDog = work->mDogs[hotelIndex];
                if ((hotelDogSlot->mFlags & 1) != 0 && (hotelDogSlot->mFlags & 2) != 0) {
                    hotelDogSlot->mSaveData = hotelDog;
                }
            }
            break;
    }
    work->mDogMoveBuffer = NULL;
    if (gFieldSetup->mMode == 0xe) {
        work->mDogMoveBuffer = HeapAlloc(heap, 0xb54);
        swapBuffer = work->mDogMoveBuffer;
        ResetDogRecord(&swapBuffer->mDog);
        voiceFill = 0;
        MIi_CpuClear16(voiceFill, &swapBuffer->mVoice, 0x13c);
        patternFill = 0;
        MIi_CpuClear16(patternFill, &swapBuffer->mPattern, 0x40);
        swapVoiceFill = 0;
        MIi_CpuClear16(swapVoiceFill, &swapBuffer->mSwapVoice, 0x13c);
        swapPatternFill = 0;
        MIi_CpuClear16(swapPatternFill, &swapBuffer->mSwapPattern, 0x40);
    }
    work->mCompeArgs = NULL;
    work->mNetArgs = NULL;
    if (args != NULL) {
        argsTag = *(s32 *) args;
        if (argsTag == 0x434d5045) {
            work->mCompeArgs = args;
        } else if (argsTag == 0x4e455457) {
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
    s32 kind;
    char *colName;
    s32 colNumber;
    s32 forcedNumber;
    s32 courseLevel;
    char path[68];

    mapInfo = &data_02130fb0[mapIndex];
    setup = gFieldSetup;
    kind = setup->mMode;
    colName = mapInfo->mColName;
    switch (kind) {
        case 3:
        case 0xc002:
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
                        courseLevel = setup->mCourseLevel;
                        switch (courseLevel) {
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
        case 0x10:
            snprintf(path, 0x40, "MapData/Brushing_col_tool.dmp");
            break;
        case 0x8003:
            snprintf(path, 0x40, "MapData/%s_tool.dmp", mapInfo->mEndColName);
            break;
        default:
            snprintf(path, 0x40, "MapData/%s_tool.dmp", colName);
            break;
    }
    SetMapToolData(LoadFileToHeap(heap, path));
}

void *CreateFieldView3d(void *heap) {
    s32 kind;
    s16 slotIndex;
    struct FieldDogSlot *dogSlot;
    s32 slotFlags;
    struct DogObject *view;
    NNSFndHeapHandle viewHeap;
    struct FieldSetup *setup;
    s32 setupKind;
    s32 compeKind;
    void *dogHeap;
    NNSFndHeapHandle fieldHeap;
    struct GroupNode *firstNode;
    NNSFndHeapHandle modelHeap;
    s32 hasWalkOverlay;
    struct GroupNode *groupNode;
    s32 hasBathOverlay;
    struct View3dParams viewParams;

    InitG3dManager(heap);
    InitPolygonIdRanges(heap, 4);
    SetPolygonIdRange(0, 0, 0xa);
    if (gFieldSetup->mMode == 8) {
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
    if (gField->mFieldIndex == 0x18) {
        if (gFieldSetup->mMode == 0xc) {
            LoadRoad(heap, gWalkData->mRoadId);
        } else {
            LoadRoad(heap, ROAD_AREA_ALL);
        }
    }
    CreateDogAnmBufferPool(heap, CountFieldDogs());
    CreateDogManager(heap);
    CreateItemManager(heap);
    InitWornAccessories(heap);
    kind = gFieldSetup->mMode;
    switch (kind) {
        case 9:
            CreateLeads(heap);
            LoadLeadsAndCollars(heap);
            SetFirstLeadDog(gWalkRun->mDogIndex);
            SetSecondLeadDog(-1);
            if (gWalkRun->mIsFirstPass != 0) {
                HideLeadsAndCollars();
            } else {
                ResetAndShowLeads();
            }
            break;
        case 0xc:
            CreateLeads(heap);
            LoadLeadsAndCollars(heap);
            SetFirstLeadDog(gWalkRun->mDogIndex);
            dogSlot = gFieldSetup->mDogSlots;
            for (slotIndex = 0; slotIndex < 3; slotIndex++) {
                slotFlags = dogSlot->mFlags;
                if ((slotFlags & 1) != 0 && (slotFlags & 2) != 0) {
                    SetSecondLeadDog(slotIndex);
                    break;
                }
                dogSlot++;
            }
            ResetAndShowLeads();
            break;
    }
    if (gFieldSetup->mMode == 8) {
        InitBath(heap);
    }
    if (gFieldSetup->mMode == 3) {
        gFieldWork->mAgilityObjects = CreateAgilityObjects(heap);
        func_ov006_0216341c(heap);
    }
    SetLightingMode(GetFieldTableEntry(gField->mFieldIndex)->mLightingMode);
    InitView3dParams(&viewParams);
    viewParams.mCameraCallback = (struct ObjectNode * (*) ()) CreateFieldCamera;
    viewParams.mLightCount = 3;
    viewParams.mLightCallback = (struct ObjectNode * (*) ()) CreateTimeOfDayLight;
    viewHeap = CreateFrmHeapFromMaxFree(heap);
    view = CreateView3d(viewHeap, &viewParams);
    if ((gFieldSetup->mMode & 0x4000) != 0) {
        GetView3dCamera(view)->mDualScreen = 1;
    }
    setup = gFieldSetup;
    setupKind = setup->mMode;
    switch (setupKind) {
        case 0xc000:
            SetFieldCameraMode(5);
            break;
        case 1:
            SetFieldCameraMode(7);
            break;
        case 0x8003:
            SetFieldCameraMode(8);
            break;
        case 0xc002:
            compeKind = setup->mFieldKind;
            switch (compeKind) {
                case 1:
                    SetFieldCameraMode(6);
                    break;
                case 2:
                    SetFieldCameraMode(9);
                    break;
                case 3:
                    if (gField->mFieldIndex == 0x12) {
                        SetFieldCameraMode(0xd);
                    } else {
                        SetFieldCameraMode(0xc);
                    }
                    break;
            }
            break;
        case 2:
            SetFieldCameraMode(1);
            break;
        case 3:
            if (gFieldWork->mCompeClass == 0) {
                SetFieldCameraMode(0xb);
            } else {
                SetFieldCameraMode(0xa);
            }
            break;
        case 4:
            SetFieldCameraMode(0xe);
            break;
        case 7:
        case 9:
            SetFieldCameraMode(0xf);
            break;
        case 0xc:
            SetFieldCameraMode(0x10);
            break;
        case 8:
            SetFieldCameraMode(0x11);
            break;
        case 0x10:
            SetFieldCameraMode(0x12);
            break;
        case 0x11:
            SetFieldCameraMode(3);
            break;
        case 0xe:
            SetFieldCameraMode(2);
            break;
        case 0xd:
            SetFieldCameraMode(1);
            break;
        case 0x8005:
            SetFieldCameraMode(4);
            break;
        default:
            SetFieldCameraMode(0);
            break;
    }
    gDayColors->mUnk_0c = GetView3dLight(view, 0);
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
    if (IsRoadLoaded() != 0) {
        AddRoadDrawList(view);
    }
    LoadDogModels(view);
    AddItemsToView3d(view);
    AddDogAcceDrawListWrapper(view);
    hasWalkOverlay = *(&gLoadedOverlayIndex) == 0x16 ? GetLeads() != NULL : 0;
    if (hasWalkOverlay != 0) {
        AddLeadsToView3d(view);
    }
    groupNode = CreateGroupNode(heap);
    AddView3dNode(view, groupNode);
    CreateDogShadowsAndTan(heap, groupNode);
    if (gFieldWork->mAgilityObjects != 0) {
        func_ov006_0216278c(view);
    }
    hasBathOverlay = *(&gLoadedOverlayIndex) == 0x17 ? GetBath() != NULL : 0;
    if (hasBathOverlay != 0) {
        AddBathView3dNode(view);
    }
    return view;
}

void ReleaseField(void) {
    s32 hasBathOverlay;
    s32 hasWalkOverlay;
    s32 kind;
    struct FieldSetup *setup;

    if ((gFieldSetup->mMode & 0x8000) == 0) {
        StopMicListening();
    }
    ReleaseEffectHeap();
    ResetMessageWindow();
    ClearFieldCameraPointers();
    if (gFieldWork->mAgilityObjects != 0) {
        func_ov006_02163408();
        func_ov006_021627a8();
    }
    hasBathOverlay = gLoadedOverlayIndex == 0x17 ? GetBath() != NULL : 0;
    if (hasBathOverlay != 0) {
        ClearBathPointer();
    }
    hasWalkOverlay = gLoadedOverlayIndex == 0x16 ? GetLeads() != NULL : 0;
    if (hasWalkOverlay != 0) {
        ClearLeadsPointer();
    }
    ReleaseWornAccessories();
    ReleaseItemManager();
    ClearFieldControlPointer();
    ReleaseDogManager();
    ClearDogAnmBufferPoolPointer();
    if (IsRoadLoaded() != 0) {
        ReleaseRoad();
    }
    ClearFieldPointer();
    if (IsTakeWalkActive() != 0) {
        ClearWalkMapPointer();
    }
    if (gConsole) {
        ReleaseConsole();
    }
    ClearCompeLogoPointer();
    ClearMessageFiles();
    ReleaseSceneDirArchive();
    kind = gFieldSetup->mMode;
    switch (kind) {
        case 6:
            WriteSaveEntryFooter(0, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            WaitSaveQueue();
            break;
        case 7:
            if (gFieldWork->mModeWork->mNextActivity != 0xc) {
                WriteSaveEntryFooter(0, 0, 0);
                StartSaveQueue();
                QueueSaveEntry(0, 0, 0, 1);
                WaitSaveQueue();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (gFieldWork->mCompeClass != 0) {
                WriteSaveEntryFooter(0, 0, 0);
                WriteSaveEntryFooter(1, (u16) gFieldSetup->mDogIndex, 0);
                StartSaveQueue();
                QueueSaveEntry(1, (u16) gFieldSetup->mDogIndex, 0, 1);
                QueueSaveEntry(0, 0, 0, 1);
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
    if (setup->mOverlayEntry == 0xffff) {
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
    s32 kind;
    u16 recordIndex;
    struct FieldWork *work;
    struct FieldSetup *setup;
    struct FieldSetup *sceneSetup;
    s32 sceneKind;
    s32 viewKind;
    s32 hasBathOverlay;
    s32 itemId;
    struct FieldSetup *bathSetup;
    struct FieldSetup *soundSetup;
    s32 soundKind;
    s32 activity;
    s32 slotValue;
    s32 eventKind;
    struct DebugMonitorParams groupInfo;
    struct ItemKey item;

    heap = GetHeap(GetCurrentHeapCall());
    overlayEntry = gFieldSetup->mOverlayEntry;
    if (overlayEntry != 0xffff) {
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
    kind = gFieldSetup->mMode;
    switch (kind) {
        case 0xc000:
            LoadSceneDirArchive(heap, 1);
            break;
        case 0xc002:
            LoadSceneDirArchive(heap, 5);
            break;
        case 1:
        case 0x8003:
            LoadMessageFile(heap, 4);
            LoadMessageFile(heap, 0xd);
            LoadSceneDirArchive(heap, 3);
            break;
        case 3:
            LoadMessageFile(heap, 6);
            LoadMessageFile(heap, 0xd);
            LoadSceneDirArchive(heap, 7);
            break;
        case 4:
            LoadMessageFile(heap, 5);
            LoadMessageFile(heap, 0xa);
            LoadMessageFile(heap, 0xd);
            LoadSceneDirArchive(heap, 8);
            break;
        case 6:
            LoadMessageFile(heap, 9);
            LoadMessageFile(heap, 3);
            LoadSceneDirArchive(heap, 2);
            break;
        case 7:
            LoadMessageFile(heap, 9);
            LoadSceneDirArchive(heap, 2);
            break;
        case 2:
            LoadSceneDirArchive(heap, 2);
            break;
        case 9:
        case 0xc:
            LoadMessageFile(heap, 2);
            LoadMessageFile(heap, 7);
            LoadMessageFile(heap, 3);
            LoadMessageFile(heap, 0xd);
            break;
        case 0xd:
            LoadSceneDirArchive(heap, 2);
            LoadMessageFile(heap, 2);
            LoadMessageFile(heap, 8);
            break;
        case 0xe:
            LoadSceneDirArchive(heap, 2);
            LoadMessageFile(heap, 2);
            LoadMessageFile(heap, 8);
            LoadMessageFile(heap, 1);
            for (recordIndex = 0; recordIndex < 5; recordIndex++) {
                LoadSaveBlock(heap, 4, recordIndex);
                LoadSaveBlock(heap, 5, recordIndex);
            }
            break;
        case 0xa:
        case 0x12:
        case 0x8005:
            LoadSceneDirArchive(heap, 2);
            LoadMessageFile(heap, 2);
            LoadMessageFile(heap, 3);
            LoadMessageFile(heap, 0xb);
            LoadMessageFile(heap, 0xd);
            LoadMessageFile(heap, 8);
            break;
        default:
            LoadSceneDirArchive(heap, 2);
            LoadMessageFile(heap, 2);
            LoadMessageFile(heap, 3);
            LoadMessageFile(heap, 0xb);
            LoadMessageFile(heap, 8);
            break;
    }
    CreateFieldDisplay(heap);
    work = CreateFieldWork(heap, args);
    setup = gFieldSetup;
    gFieldWork = work;
    if (setup->mMode == 7) {
        CreateBlockExchange(heap, work->mReceivedNetData, 0x74f8);
    }
    CreateDayColors(heap);
    CreateVramTransferQueue(heap);
    sceneSetup = gFieldSetup;
    sceneKind = sceneSetup->mMode;
    switch (sceneKind) {
        case 0xc000:
            CreateConsole(1, heap);
            break;
        case 1:
            CreateConsole(5, heap);
            RequestScriptScene(7);
            break;
        case 3:
            if (gFieldWork->mCompeClass == 0) {
                CreateConsole(8, heap);
                ResetKeepButtons();
                RequestAgiMapScene();
            } else {
                CreateConsole(7, heap);
                RequestScriptScene(0x10);
                gConsole->mKeep.mBackButtonBlocked = 1;
            }
            break;
        case 4:
            CreateConsole(6, heap);
            RequestScriptScene(0x13);
            break;
        case 0xc002:
            CreateCompeLogo(heap, sceneSetup->mCompeKind, gFieldWork->mCompeClass);
            break;
        case 0x8003:
            CreateConsole(5, heap);
            RequestScriptScene(0xf);
            break;
        case 2:
            CreateConsole(0, heap);
            RequestDogSelectScene();
            ResetKeepButtons();
            break;
        case 7:
            CreateConsole(0, heap);
            RequestWallpaperScene();
            gConsole->mKeep.mBackButtonBlocked = 1;
            break;
        case 8:
            CreateConsole(3, heap);
            ConsoleRequestHomeClockScene();
            ResetKeepButtons();
            break;
        case 0x10:
            CreateConsole(0xc, heap);
            BrushingRequestHomeClockScene();
            ResetKeepButtons();
            break;
        case 9:
            CreateConsole(0xf, heap);
            break;
        case 0xc:
            CreateConsole(0xb, heap);
            ResetKeepButtons();
            gConsole->mKeep.mBackButtonBlocked = 1;
            PlaceKeepBackSlideOut();
            break;
        case 0xa:
        case 0xb:
            CreateConsole(4, heap);
            RequestHomeScene();
            break;
        case 0x12:
            CreateConsole(0xe, heap);
            RequestHomeScene();
            break;
        case 0xd:
            CreateConsole(0xa, heap);
            RequestKennelTopScene();
            break;
        case 0xe:
            CreateConsole(9, heap);
            RequestDogHotelTopScene();
            break;
        case 0:
            CreateConsole(0, heap);
            break;
        case 0x11:
            CreateConsole(0, heap);
            RequestWallpaperScene();
            gConsole->mKeep.mBackButtonBlocked = 1;
            gConsole->mKeep.mOtherButtonsHidden = 1;
            break;
        case 0x8005:
            CreateConsole(0, heap);
            RequestWallpaperScene();
            gConsole->mKeep.mBackButtonBlocked = 1;
            gConsole->mKeep.mOtherButtonsHidden = 1;
            break;
        case 6:
            CreateConsole(0, heap);
            RequestWallpaperScene();
            break;
        default:
            CreateConsole(0, heap);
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
        gMessageWindow->mUnk_a8 = 0;
    } else {
        UploadMessageWindow();
    }
    gFieldWork->mView3d = CreateFieldView3d(heap);
    viewKind = gFieldSetup->mMode;
    if (viewKind == 9 || viewKind == 0xc) {
        InitWalkMap(heap);
        if (gWalkRun->mIsMeetDone != 0) {
            EndWalkNpcMeet();
        }
        if (gWalkRun->mIsFirstPass == 0 && gFieldSetup->mMode != 0xc) {
            SetWalkDogAction81();
        }
    }
    CreateEffects(heap);
    LoadEffectResources(0);
    hasBathOverlay = gLoadedOverlayIndex == 0x17 ? GetBath() != NULL : 0;
    if (hasBathOverlay != 0) {
        itemId = gFieldSetup->mItemId;
        item.mKind = 0;
        item.mItemId = itemId;
        AddItem(&item, -1);
        bathSetup = gFieldSetup;
        SetupBathForDog(bathSetup->mDogIndex, bathSetup->mItemId);
    }
    SetFieldHeapCopy(heap);
    if ((gFieldSetup->mMode & 0x8000) == 0) {
        StartMicListening();
    }
    soundSetup = gFieldSetup;
    soundKind = soundSetup->mMode;
    switch (soundKind) {
        case 0xa:
            PlayJingleAndLowerMusic(0x1f, 0x7f);
            break;
        case 0:
            activity = soundSetup->mLastActivity + 1;
            switch (activity) {
                case 0:
                case 9:
                case 0xa:
                case 0xb:
                case 0xd:
                    break;
                case 0xe:
                    PlayJingleAndLowerMusic(0x1f, 0x7f);
                    break;
                case 8:
                    if (IsInteriorOrderPending() != 0) {
                        PlayJingleAndLowerMusic(0x1f, 0x7f);
                    }
                    break;
                case 0xc:
                    if (soundSetup->mIsActivityDone != 0) {
                        PlayJingleAndLowerMusic(0x1f, 0x7f);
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
                        PlayJingleAndLowerMusic(0x1f, 0x7f);
                    }
                    break;
            }
            if (IsTitlePending() != 0) {
                PlayMusicEx(0, 0x46, 0);
            }
            break;
        case 0xc:
            slotValue = soundSetup->mDogSlots[soundSetup->mGuestDogIndex].mReactionLevel;
            switch (slotValue) {
                default:
                    if (slotValue == 2) {
                        PlayMusicEx(0x23, 0x7f, 0);
                    }
                    break;
                case 1:
                    PlayMusicEx(0x24, 0x7f, 0);
                    break;
                case 0:
                    PlayMusicEx(0x22, 0x7f, 0);
                    break;
            }
            break;
        case 7:
            PlayMusicEx(0x1b, 0x7f, 0);
            break;
        case 1:
        case 3:
        case 4:
            PlayMusicEx(5, 0x64, 0);
            PlayAreaRampedSound(0, 0x64, 0x3c);
            break;
        case 0xc002:
            PlayAreaMusic();
            PlayAreaRampedSound(0, 0x6e, 0x3c);
            break;
        case 0x8003:
            PlayMusicEx(5, 0x7f, 0);
            PlayAreaRampedSound(0, 0x50, 0x3c);
            break;
        case 0x11:
            eventKind = soundSetup->mEventKind;
            switch (eventKind) {
                case 2:
                    StartScreenSound(1);
                    break;
                case 3:
                    StartScreenSound(2);
                    break;
            }
            break;
    }
    if (gFieldSetup->mMode == 0) {
        ClearTitlePending();
    }
    return WaitIrqAndTurnOnDisplays();
}
