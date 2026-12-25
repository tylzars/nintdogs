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

// Level used in place of the requested one unless -1.
s16 gForcedAgLevel = -1;
s16 gForcedColNumber;

void NopFieldEntryCallback(void) {
    u16 index;

    for (index = 0; index < 0x14; index++) {
        func_020066c0(index);
    }
}

void CompareOwnerMacCallback(void) {
    s64 clockValue;
    struct Unk020cd6bc *ownerStatus;
    u8 macAddress[8];

    clockValue = func_02080d64();
    OS_GetMacAddress(macAddress);
    ownerStatus = &func_020ce5fc()->mUnk_00;
    func_020ce618();
    func_020ce618();
    func_020ce1a0(ownerStatus, 0, 2, macAddress, clockValue);
}

struct Unk02159e74B *CreateFieldWork(void *heap, void *args) {
    struct Unk02159e74B *work;
    s32 forcedLevel;
    s16 index;
    s16 npcIndex;
    s32 kind;
    struct Unk020ce154B *npcRecord;
    s16 slotIndex;
    struct Unk020d9938C *dogSlot;
    s32 slotFlags;
    s32 recordIndex;
    s16 walkSlot;
    s16 dogNumber;
    s32 walkFlags;
    struct Unk020d9938C *walkDogSlot;
    s32 recordValue;
    s32 dogCount;
    s16 dogIndex;
    struct Unk020d9938C *copySlot;
    void *copyDog;
    s16 kennelIndex;
    u8(*noVoices)[0x13c];
    struct Unk020d9938C *kennelSlot;
    s16 hotelIndex;
    struct Unk020d9938C *hotelDogSlot;
    void *hotelDog;
    struct Unk020d5e78 *swapBuffer;
    s32 argsTag;
    volatile u16 voiceFill;
    volatile u16 patternFill;
    volatile u16 swapVoiceFill;
    volatile u16 swapPatternFill;
    u8(*voices)[0x13c];

    work = (func_020038a8(heap, 0x3c));
    work->mUnk_00 = data_02159e7c->mUnk_08;
    forcedLevel = gForcedAgLevel;
    if (forcedLevel != -1) {
        work->mUnk_00 = forcedLevel;
    }
    work->mUnk_04 = CreateFieldModeWork(heap, data_02159e7c->mUnk_00, work->mUnk_00, args);
    work->mUnk_08 = NULL;
    work->mUnk_0c = func_02006cb4(heap, 0x80);
    work->mUnk_10 = func_02006cb4(heap, 0x80);
    work->mUnk_14 = 0;
    if (data_02159e7c->mUnk_00 != 7) {
        work->mUnk_18 = NULL;
        work->mUnk_1c = NULL;
    } else {
        work->mUnk_18 = func_020038a8(heap, 0x74f8);
        work->mUnk_1c = func_020038a8(heap, 0x74f8);
        func_020e565c(work->mUnk_18, data_02159e7c->mUnk_0e, args + 8);
        func_020e58c4(work->mUnk_1c);
    }
    work->mUnk_20 = 0;
    for (index = 0; index < 3; index++) {
        work->mUnk_24[index] = NULL;
    }
    npcIndex = 0;
    kind = data_02159e7c->mUnk_00;
    switch (kind) {
        case 0xc:
            npcRecord = func_020ce154(data_02159e80->mNpcRecordIndices[0]);
            work->mUnk_20 = 1;
            work->mUnk_24[0] = LoadNpcDog(heap, npcRecord->mUnk_00);
            dogSlot = data_02159e7c->mUnk_20;
            for (slotIndex = 0; slotIndex < 3; slotIndex++) {
                slotFlags = dogSlot->mUnk_00;
                if ((slotFlags & 1) != 0 && (slotFlags & 2) != 0) {
                    dogSlot->mUnk_04 = work->mUnk_24[0];
                    dogSlot->mUnk_10 = data_02159e80->mUnk_08[0];
                    break;
                }
                dogSlot++;
            }
            break;
        case 0xa:
            work->mUnk_20 = 2;
            do {
                recordIndex = data_02159e80->mNpcRecordIndices[npcIndex];
                if (recordIndex >= 0) {
                    work->mUnk_24[npcIndex] = LoadNpcDog(heap, func_020ce154(recordIndex)->mUnk_00);
                }
                npcIndex++;
            } while (npcIndex < 2);
            dogNumber = 0;
            for (walkSlot = 0; walkSlot < 3; walkSlot++) {
                walkDogSlot = &data_02159e7c->mUnk_20[walkSlot];
                walkFlags = walkDogSlot->mUnk_00;
                if ((walkFlags & 1) != 0 && (walkFlags & 2) != 0 && data_02159e80->mNpcRecordIndices[dogNumber] >= 0) {
                    walkDogSlot->mUnk_04 = work->mUnk_24[dogNumber];
                    recordValue = data_02159e80->mUnk_08[dogNumber];
                    walkDogSlot->mUnk_10 = recordValue;
                    dogNumber++;
                }
            }
            break;
        case 0xd:
            work->mUnk_20 = 3;
            dogCount = work->mUnk_20;
            if (dogCount > 0) {
                do {
                    work->mUnk_24[npcIndex] = func_020038a8(heap, 0x85c);
                    dogCount = work->mUnk_20;
                    npcIndex++;
                } while (npcIndex < dogCount);
            }
            for (dogIndex = 0; dogIndex < dogCount; dogIndex++) {
                ResetDogRecord(&work->mUnk_24[dogIndex]->mUnk_00);
                dogCount = work->mUnk_20;
            }
            dogIndex = 0;
            if (dogCount > 0) {
                do {
                    copySlot = &data_02159e7c->mUnk_20[dogIndex];
                    copyDog = work->mUnk_24[dogIndex];
                    if ((copySlot->mUnk_00 & 1) != 0 && (copySlot->mUnk_00 & 2) != 0) {
                        copySlot->mUnk_04 = copyDog;
                    }
                    dogIndex++;
                } while (dogIndex < work->mUnk_20);
            }
            break;
        case 0x12:
        case 0x8005:
            work->mUnk_20 = 3;
            noVoices = NULL;
            for (kennelIndex = 0; kennelIndex < work->mUnk_20; kennelIndex++) {
                kennelSlot = &data_02159e7c->mUnk_20[kennelIndex];
                voices = noVoices;
                LoadKennelDog(&work->mUnk_24[kennelIndex], &voices, heap, kennelIndex);
                kennelSlot->mUnk_04 = work->mUnk_24[kennelIndex];
                kennelSlot->mUnk_08 = voices;
            }
            break;
        case 0xe:
            work->mUnk_20 = 1;
            work->mUnk_24[0] = func_020038a8(heap, 0x85c);
            ResetDogRecord(&work->mUnk_24[0]->mUnk_00);
            for (hotelIndex = 0; hotelIndex < work->mUnk_20; hotelIndex++) {
                hotelDogSlot = &data_02159e7c->mUnk_20[hotelIndex];
                hotelDog = work->mUnk_24[hotelIndex];
                if ((hotelDogSlot->mUnk_00 & 1) != 0 && (hotelDogSlot->mUnk_00 & 2) != 0) {
                    hotelDogSlot->mUnk_04 = hotelDog;
                }
            }
            break;
    }
    work->mUnk_30 = NULL;
    if (data_02159e7c->mUnk_00 == 0xe) {
        work->mUnk_30 = func_020038a8(heap, 0xb54);
        swapBuffer = work->mUnk_30;
        ResetDogRecord(&swapBuffer->mUnk_00.mUnk_00);
        voiceFill = 0;
        MIi_CpuClear16(voiceFill, &swapBuffer->mUnk_85c, 0x13c);
        patternFill = 0;
        MIi_CpuClear16(patternFill, &swapBuffer->mUnk_998, 0x40);
        swapVoiceFill = 0;
        MIi_CpuClear16(swapVoiceFill, &swapBuffer->mUnk_9d8, 0x13c);
        swapPatternFill = 0;
        MIi_CpuClear16(swapPatternFill, &swapBuffer->mUnk_b14, 0x40);
    }
    work->mUnk_34 = NULL;
    work->mUnk_38 = NULL;
    if (args != NULL) {
        argsTag = *(s32 *) args;
        if (argsTag == 0x434d5045) {
            work->mUnk_34 = args;
        } else if (argsTag == 0x4e455457) {
            work->mUnk_38 = args;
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

void LoadFieldColFile(struct Unk0207d42cB **heap, s32 mapIndex, s32 level) {
    const struct Unk02130fb0 *mapInfo;
    struct Unk02159e7cB *setup;
    s32 kind;
    char *colName;
    s32 colNumber;
    s32 forcedNumber;
    s32 courseLevel;
    char path[68];

    mapInfo = &data_02130fb0[mapIndex];
    setup = data_02159e7c;
    kind = setup->mUnk_00;
    colName = mapInfo->mUnk_0c;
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
                        courseLevel = setup->mUnk_0a;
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
            snprintf(path, 0x40, "MapData/%s_tool.dmp", mapInfo->mUnk_10);
            break;
        default:
            snprintf(path, 0x40, "MapData/%s_tool.dmp", colName);
            break;
    }
    func_0200c4d4(LoadFileToHeap(heap, path));
}

static inline const struct Unk02130fb0 *GetFieldMapEntry(s32 index) {
    return &data_02130fb0[index];
}

void *CreateFieldView3d(void *heap) {
    s32 kind;
    s16 slotIndex;
    struct Unk020d9938C *dogSlot;
    s32 slotFlags;
    struct DogObject *view;
    struct Unk0207d42cB **viewHeap;
    struct Unk02159e7cB *setup;
    s32 setupKind;
    s32 compeKind;
    void *dogHeap;
    struct Unk0207d42cB **fieldHeap;
    struct GroupNode *firstNode;
    struct Unk0207d42cB **modelHeap;
    s32 hasWalkOverlay;
    struct GroupNode *groupNode;
    s32 hasBathOverlay;
    struct View3dParams viewParams;

    InitG3dManager(heap);
    InitPolygonIdRanges(heap, 4);
    SetPolygonIdRange(0, 0, 0xa);
    if (data_02159e7c->mUnk_00 == 8) {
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
    CreateField(heap, data_02159e7c->mUnk_04, data_02159e74->mUnk_00);
    LoadFieldColFile(heap, data_02159e78->mUnk_06, data_02159e74->mUnk_00);
    if (data_02159e78->mUnk_06 == 0x18) {
        if (data_02159e7c->mUnk_00 == 0xc) {
            LoadRoad(heap, data_02159e80->mUnk_00);
        } else {
            LoadRoad(heap, ROAD_AREA_ALL);
        }
    }
    func_020c81b8(heap, CountFieldDogs());
    func_0204386c(heap);
    func_020a6854(heap);
    func_02115658(heap);
    kind = data_02159e7c->mUnk_00;
    switch (kind) {
        case 9:
            func_ov004_0216ca44(heap);
            func_ov004_0216c85c(heap);
            func_ov004_0216c814(data_02159ea8->mUnk_02);
            func_ov004_0216c7e8(-1);
            if (data_02159ea8->mUnk_00 != 0) {
                func_ov004_0216c78c();
            } else {
                func_ov004_0216c680();
            }
            break;
        case 0xc:
            func_ov004_0216ca44(heap);
            func_ov004_0216c85c(heap);
            func_ov004_0216c814(data_02159ea8->mUnk_02);
            dogSlot = data_02159e7c->mUnk_20;
            for (slotIndex = 0; slotIndex < 3; slotIndex++) {
                slotFlags = dogSlot->mUnk_00;
                if ((slotFlags & 1) != 0 && (slotFlags & 2) != 0) {
                    func_ov004_0216c7e8(slotIndex);
                    break;
                }
                dogSlot++;
            }
            func_ov004_0216c680();
            break;
    }
    if (data_02159e7c->mUnk_00 == 8) {
        func_ov005_02162d60(heap);
    }
    if (data_02159e7c->mUnk_00 == 3) {
        data_02159e74->mUnk_14 = func_ov006_021627e8(heap);
        func_ov006_0216341c(heap);
    }
    func_02112170(GetFieldMapEntry(data_02159e78->mUnk_06)->mUnk_1a);
    InitView3dParams(&viewParams);
    viewParams.mCameraCallback = (struct ObjectNode * (*) ()) func_020a5ee4;
    viewParams.mLightCount = 3;
    viewParams.mLightCallback = (struct ObjectNode * (*) ()) func_02112180;
    viewHeap = func_02003558(heap);
    view = CreateView3d(viewHeap, &viewParams);
    if ((data_02159e7c->mUnk_00 & 0x4000) != 0) {
        func_020ca604(view)->mDualScreen = 1;
    }
    setup = data_02159e7c;
    setupKind = setup->mUnk_00;
    switch (setupKind) {
        case 0xc000:
            func_020a5de0(5);
            break;
        case 1:
            func_020a5de0(7);
            break;
        case 0x8003:
            func_020a5de0(8);
            break;
        case 0xc002:
            compeKind = setup->mUnk_04;
            switch (compeKind) {
                case 1:
                    func_020a5de0(6);
                    break;
                case 2:
                    func_020a5de0(9);
                    break;
                case 3:
                    if (data_02159e78->mUnk_06 == 0x12) {
                        func_020a5de0(0xd);
                    } else {
                        func_020a5de0(0xc);
                    }
                    break;
            }
            break;
        case 2:
            func_020a5de0(1);
            break;
        case 3:
            if (data_02159e74->mUnk_00 == 0) {
                func_020a5de0(0xb);
            } else {
                func_020a5de0(0xa);
            }
            break;
        case 4:
            func_020a5de0(0xe);
            break;
        case 7:
        case 9:
            func_020a5de0(0xf);
            break;
        case 0xc:
            func_020a5de0(0x10);
            break;
        case 8:
            func_020a5de0(0x11);
            break;
        case 0x10:
            func_020a5de0(0x12);
            break;
        case 0x11:
            func_020a5de0(3);
            break;
        case 0xe:
            func_020a5de0(2);
            break;
        case 0xd:
            func_020a5de0(1);
            break;
        case 0x8005:
            func_020a5de0(4);
            break;
        default:
            func_020a5de0(0);
            break;
    }
    gDayColors->mUnk_0c = func_020ca5ec(view, 0);
    func_020034bc(viewHeap);
    func_02043794();
    dogHeap = func_02003558(heap);
    func_020437e0(dogHeap);
    func_020034bc(dogHeap);
    fieldHeap = func_02003558(heap);
    LoadFieldModelFiles(fieldHeap);
    func_020034bc(fieldHeap);
    SetupModelResList();
    firstNode = func_020ca5d4(view, 0);
    func_02042120(heap, firstNode);
    modelHeap = func_02003558(heap);
    CreateFieldModels(modelHeap, firstNode);
    func_020034bc(modelHeap);
    if (IsRoadLoaded() != 0) {
        AddRoadDrawList(view);
    }
    func_020436d8(view);
    func_020a67f8(view);
    func_02115624(view);
    hasWalkOverlay = *(&gLoadedOverlayIndex) == 0x16 ? func_ov004_0216cadc() != NULL : 0;
    if (hasWalkOverlay != 0) {
        func_ov004_0216c840(view);
    }
    groupNode = CreateGroupNode(heap);
    func_020ca670(view, groupNode);
    func_02041ffc(heap, groupNode);
    if (data_02159e74->mUnk_14 != 0) {
        func_ov006_0216278c(view);
    }
    hasBathOverlay = *(&gLoadedOverlayIndex) == 0x17 ? func_ov005_02162f64() != NULL : 0;
    if (hasBathOverlay != 0) {
        func_ov005_02162d34(view);
    }
    return view;
}

void ReleaseField(void) {
    s32 hasBathOverlay;
    s32 hasWalkOverlay;
    s32 kind;
    struct Unk02159e7cB *setup;

    if ((data_02159e7c->mUnk_00 & 0x8000) == 0) {
        StopMicListening();
    }
    func_02111f90();
    ResetMessageWindow();
    func_020a5ec8();
    if (data_02159e74->mUnk_14 != 0) {
        func_ov006_02163408();
        func_ov006_021627a8();
    }
    hasBathOverlay = gLoadedOverlayIndex == 0x17 ? func_ov005_02162f64() != NULL : 0;
    if (hasBathOverlay != 0) {
        func_ov005_02162d4c();
    }
    hasWalkOverlay = gLoadedOverlayIndex == 0x16 ? func_ov004_0216cadc() != NULL : 0;
    if (hasWalkOverlay != 0) {
        func_ov004_0216ca30();
    }
    func_02115630();
    func_020a6818();
    ClearFieldControlPointer();
    func_02041de0();
    func_020c81a4();
    if (IsRoadLoaded() != 0) {
        ReleaseRoad();
    }
    ClearFieldPointer();
    if (IsTakeWalkActive() != 0) {
        func_ov004_0216279c();
    }
    if (gConsole) {
        ReleaseConsole();
    }
    ClearCompeLogoPointer();
    func_020cbd60();
    ReleaseSceneDirArchive();
    kind = data_02159e7c->mUnk_00;
    switch (kind) {
        case 6:
            WriteSaveEntryFooter(0, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            WaitSaveQueue();
            break;
        case 7:
            if (data_02159e74->mUnk_04->mUnk_18 != 0xc) {
                WriteSaveEntryFooter(0, 0, 0);
                StartSaveQueue();
                QueueSaveEntry(0, 0, 0, 1);
                WaitSaveQueue();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (data_02159e74->mUnk_00 != 0) {
                WriteSaveEntryFooter(0, 0, 0);
                WriteSaveEntryFooter(1, (u16) data_02159e7c->mUnk_0e, 0);
                StartSaveQueue();
                QueueSaveEntry(1, (u16) data_02159e7c->mUnk_0e, 0, 1);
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
    func_020075a4();
    func_02006894();
    func_02003498();
    setup = data_02159e7c;
    data_02159e74 = NULL;
    if (setup->mUnk_02 == 0xffff) {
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
    struct Unk0207d42cB **heap;
    s32 overlayEntry;
    u16 groupIndex;
    u16 tagIndex;
    s32 kind;
    u16 recordIndex;
    struct Unk02159e74B *work;
    struct Unk02159e7cB *setup;
    struct Unk02159e7cB *sceneSetup;
    s32 sceneKind;
    s32 viewKind;
    s32 hasBathOverlay;
    s32 itemId;
    struct Unk02159e7cB *bathSetup;
    struct Unk02159e7cB *soundSetup;
    s32 soundKind;
    s32 activity;
    s32 slotValue;
    s32 eventKind;
    struct Unk020068b4Z groupInfo;
    struct Unk020d6808W item;

    heap = func_02002e48(func_02002e50());
    overlayEntry = data_02159e7c->mUnk_02;
    if (overlayEntry != 0xffff) {
        LoadOverlayEntry(overlayEntry);
    }
    groupInfo.mUnk_00 = 8;
    groupInfo.mUnk_02 = 0;
    func_020068b4(heap, &groupInfo);
    func_020068b0(heap, 0x12);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_0200688c);
    func_020066f0(2, NopFieldEntryCallback);
    func_020066f0(3, func_020067c8);
    func_020066f0(4, func_02006724);
    func_020066f0(0xf, CompareOwnerMacCallback);
    func_020066f0(0x11, NopFieldCallback);
    func_020068ac(heap, 0x14);
    for (groupIndex = 0; groupIndex < 0x14; groupIndex++) {
        func_020066c0(groupIndex);
    }
    func_020068a8(heap, 0xa);
    for (tagIndex = 0; tagIndex < 0xa; tagIndex++) {
        func_020066bc(tagIndex, gFieldTagNames[tagIndex], tagIndex);
    }
    kind = data_02159e7c->mUnk_00;
    switch (kind) {
        case 0xc000:
            LoadSceneDirArchive(heap, 1);
            break;
        case 0xc002:
            LoadSceneDirArchive(heap, 5);
            break;
        case 1:
        case 0x8003:
            func_020cbea0(heap, 4);
            func_020cbea0(heap, 0xd);
            LoadSceneDirArchive(heap, 3);
            break;
        case 3:
            func_020cbea0(heap, 6);
            func_020cbea0(heap, 0xd);
            LoadSceneDirArchive(heap, 7);
            break;
        case 4:
            func_020cbea0(heap, 5);
            func_020cbea0(heap, 0xa);
            func_020cbea0(heap, 0xd);
            LoadSceneDirArchive(heap, 8);
            break;
        case 6:
            func_020cbea0(heap, 9);
            func_020cbea0(heap, 3);
            LoadSceneDirArchive(heap, 2);
            break;
        case 7:
            func_020cbea0(heap, 9);
            LoadSceneDirArchive(heap, 2);
            break;
        case 2:
            LoadSceneDirArchive(heap, 2);
            break;
        case 9:
        case 0xc:
            func_020cbea0(heap, 2);
            func_020cbea0(heap, 7);
            func_020cbea0(heap, 3);
            func_020cbea0(heap, 0xd);
            break;
        case 0xd:
            LoadSceneDirArchive(heap, 2);
            func_020cbea0(heap, 2);
            func_020cbea0(heap, 8);
            break;
        case 0xe:
            LoadSceneDirArchive(heap, 2);
            func_020cbea0(heap, 2);
            func_020cbea0(heap, 8);
            func_020cbea0(heap, 1);
            for (recordIndex = 0; recordIndex < 5; recordIndex++) {
                LoadSaveBlock(heap, 4, recordIndex);
                LoadSaveBlock(heap, 5, recordIndex);
            }
            break;
        case 0xa:
        case 0x12:
        case 0x8005:
            LoadSceneDirArchive(heap, 2);
            func_020cbea0(heap, 2);
            func_020cbea0(heap, 3);
            func_020cbea0(heap, 0xb);
            func_020cbea0(heap, 0xd);
            func_020cbea0(heap, 8);
            break;
        default:
            LoadSceneDirArchive(heap, 2);
            func_020cbea0(heap, 2);
            func_020cbea0(heap, 3);
            func_020cbea0(heap, 0xb);
            func_020cbea0(heap, 8);
            break;
    }
    CreateFieldDisplay(heap);
    work = CreateFieldWork(heap, args);
    setup = data_02159e7c;
    data_02159e74 = work;
    if (setup->mUnk_00 == 7) {
        CreateBlockExchange(heap, work->mUnk_1c, 0x74f8);
    }
    CreateDayColors(heap);
    func_020075b8(heap);
    sceneSetup = data_02159e7c;
    sceneKind = sceneSetup->mUnk_00;
    switch (sceneKind) {
        case 0xc000:
            CreateConsole(1, heap);
            break;
        case 1:
            CreateConsole(5, heap);
            RequestScriptScene(7);
            break;
        case 3:
            if (data_02159e74->mUnk_00 == 0) {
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
            CreateCompeLogo(heap, sceneSetup->mUnk_06, data_02159e74->mUnk_00);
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
            func_020f8664();
            ResetKeepButtons();
            break;
        case 9:
            CreateConsole(0xf, heap);
            break;
        case 0xc:
            CreateConsole(0xb, heap);
            ResetKeepButtons();
            gConsole->mKeep.mBackButtonBlocked = 1;
            func_020f97b8();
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
        SetConsoleMainOamBuffer(data_02159e74->mUnk_0c);
        SetConsoleSubOamBuffer(data_02159e74->mUnk_10);
    }
    ApplyFieldDisplay();
    UploadCompeLogo();
    if ((data_02159e88->mUnk_04 & 1) != 0) {
        gMessageWindow->mUnk_a8 = 0;
    } else {
        UploadMessageWindow();
    }
    data_02159e74->mUnk_08 = CreateFieldView3d(heap);
    viewKind = data_02159e7c->mUnk_00;
    if (viewKind == 9 || viewKind == 0xc) {
        func_ov004_02161a8c(heap);
        if (data_02159ea8->mUnk_04 != 0) {
            func_ov004_0215a61c();
        }
        if (data_02159ea8->mUnk_00 == 0 && data_02159e7c->mUnk_00 != 0xc) {
            func_ov004_0215a174();
        }
    }
    func_02111fc4(heap);
    func_02111ea4(0);
    hasBathOverlay = gLoadedOverlayIndex == 0x17 ? func_ov005_02162f64() != NULL : 0;
    if (hasBathOverlay != 0) {
        itemId = data_02159e7c->mUnk_10;
        item.mUnk_00 = 0;
        item.mUnk_02 = itemId;
        AddItem(&item, -1);
        bathSetup = data_02159e7c;
        func_ov005_02162a24(bathSetup->mUnk_0e, bathSetup->mUnk_10);
    }
    func_020034ac(heap);
    if ((data_02159e7c->mUnk_00 & 0x8000) == 0) {
        StartMicListening();
    }
    soundSetup = data_02159e7c;
    soundKind = soundSetup->mUnk_00;
    switch (soundKind) {
        case 0xa:
            func_0208d438(0x1f, 0x7f);
            break;
        case 0:
            activity = soundSetup->mUnk_0c + 1;
            switch (activity) {
                case 0:
                case 9:
                case 0xa:
                case 0xb:
                case 0xd:
                    break;
                case 0xe:
                    func_0208d438(0x1f, 0x7f);
                    break;
                case 8:
                    if (IsInteriorOrderPending() != 0) {
                        func_0208d438(0x1f, 0x7f);
                    }
                    break;
                case 0xc:
                    if (soundSetup->mUnk_12 != 0) {
                        func_0208d438(0x1f, 0x7f);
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
                        func_0208d438(0x1f, 0x7f);
                    }
                    break;
            }
            if (IsTitlePending() != 0) {
                func_0208e084(0, 0x46, 0);
            }
            break;
        case 0xc:
            slotValue = soundSetup->mUnk_20[soundSetup->mUnk_1c].mUnk_10;
            switch (slotValue) {
                default:
                    if (slotValue == 2) {
                        func_0208e084(0x23, 0x7f, 0);
                    }
                    break;
                case 1:
                    func_0208e084(0x24, 0x7f, 0);
                    break;
                case 0:
                    func_0208e084(0x22, 0x7f, 0);
                    break;
            }
            break;
        case 7:
            func_0208e084(0x1b, 0x7f, 0);
            break;
        case 1:
        case 3:
        case 4:
            func_0208e084(5, 0x64, 0);
            func_0208f2fc(0, 0x64, 0x3c);
            break;
        case 0xc002:
            func_0208e00c();
            func_0208f2fc(0, 0x6e, 0x3c);
            break;
        case 0x8003:
            func_0208e084(5, 0x7f, 0);
            func_0208f2fc(0, 0x50, 0x3c);
            break;
        case 0x11:
            eventKind = soundSetup->mUnk_1a;
            switch (eventKind) {
                case 2:
                    func_020893f8(1);
                    break;
                case 3:
                    func_020893f8(2);
                    break;
            }
            break;
    }
    if (data_02159e7c->mUnk_00 == 0) {
        ClearTitlePending();
    }
    return func_020058f0();
}
