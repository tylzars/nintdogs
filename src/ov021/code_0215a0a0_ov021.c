#include "ov021/code_0215a0a0_ov021.h"
#include "cell_data_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02067c84.h"
#include "code_0206b9f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "screen_data_unpack.h"
#include "registers.h"

char gClockNcgrName[12] = "/clock.ncgr";
char gClockNcerName[12] = "/clock.ncer";
char gClockNclrName[40] = "/clock.nclr";
struct ObjTest *gObjTest;

void NopObjTestCallback(void) {}

struct ObjTest *CreateObjTest(void *heap) {
    struct ObjTest *test;
    s32 i;

    test = func_020038a8(heap, 0x4c);
    test->mUnk_00 = 1;
    test->mUnk_04 = 0;
    test->mOam = func_02006cb4(heap, 0x80);
    test->mCellBank = func_02006bd0(func_020c7790(gClockNcerName));
    test->mChars = func_02006b9c(func_020c7790(gClockNcgrName));
    test->mPalette = func_02006b68(func_020c7790(gClockNclrName));
    test->mCell = NNS_G2dGetCellDataByIdx(test->mCellBank, 3);
    test->mPositions[0].mX = 0x80000;
    test->mPositions[0].mY = 0x60000;
    for (i = 0; i < OBJ_TEST_HISTORY_COUNT; i++) {
        (&test->mPositions[1])[i] = test->mPositions[0];
    }
    return test;
}

void InitObjTest(void) {
    struct Unk0207d42cB **heap;
    struct Unk0200562c *display;
    struct Unk020068b4Z heapParams;
    struct Unk02005e08 displayParams;

    heap = func_02002e48(func_02002e50());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    func_020068b4(heap, &heapParams);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, NopObjTestCallback);
    func_020c77e0(heap, 6);
    func_02005e08(&displayParams);
    displayParams.mUnk_02 = 1;
    displayParams.mUnk_06 = 1;
    displayParams.mUnk_08 = 0;
    displayParams.mUnk_0a = 0;
    displayParams.mUnk_0e = 0xf;
    displayParams.mUnk_10 = 0x70;
    display = func_0200562c(heap, &displayParams);
    func_020054cc(display, 0x200010);
    func_020055fc(&display->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    gObjTest = CreateObjTest(heap);
    func_020042d8(display);
    GX_LoadOBJ(gObjTest->mChars->mUnk_14, 0, 0x4000);
    GX_LoadOBJPltt(gObjTest->mPalette->mRawData, 0, 0x100);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020058f0();
}

// average of the recent touch moves longer than one pixel
void ComputeAverageMotion(struct ObjTestPoint *average, struct ObjTestPoint *newest, struct ObjTestPoint *history,
                          s32 count) {
    s32 i;
    s32 movedCount;
    struct ObjTestPoint *point;
    s32 deltaX;
    s32 deltaY;
    s32 divisor;

    movedCount = 0;
    average->mX = movedCount;
    i = 0;
    average->mY = movedCount;
    if (count > 0) {
        do {
            if (i > 0) {
                point = &history[(u32) i];
                deltaX = point[-1].mX - history[i].mX;
                deltaY = point[-1].mY - point->mY;
            } else {
                deltaX = newest->mX - history[0].mX;
                deltaY = newest->mY - history[0].mY;
            }
            if (MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaY, deltaY) > 0x1000) {
                movedCount++;
                average->mX = average->mX + deltaX;
                average->mY = average->mY + deltaY;
            }
            i++;
        } while (i < count);
    }
    if (movedCount <= 1) {
        return;
    }
    divisor = movedCount << 0xc;
    average->mX = FX_Div(average->mX, divisor);
    average->mY = FX_Div(average->mY, divisor);
}

void UpdateObjTest(void) {
    struct ObjTestPoint touchPos;
    struct ObjTestPoint motion;
    s32 i;
    struct ObjTest *objTest;
    s32 touchX;
    s32 touchY;

    if ((u16) (gKeyState.mPressed & 0x40) != 0) {
        gObjTest->mUnk_04 = (gObjTest->mUnk_04 + 1) % 3;
    }
    if ((u16) (gKeyState.mPressed & 4) != 0) {
        if (gObjTest->mUnk_00 != 0) {
            gObjTest->mUnk_00 = 0;
        } else {
            gObjTest->mUnk_00 = 1;
        }
    }
    if ((gTouchState.mFlags & 1) != 0) {
        touchX = gTouchState.mX << 0xc;
        touchY = gTouchState.mY << 0xc;
        touchPos.mX = touchX;
        touchPos.mY = touchY;
        objTest = gObjTest;
        switch (objTest->mUnk_04) {
            case OBJ_TEST_LEAD_LAST:
                ComputeAverageMotion(&motion, &touchPos, &objTest->mPositions[1], 1);
                gObjTest->mPositions[0].mX = touchPos.mX + motion.mX;
                gObjTest->mPositions[0].mY = touchPos.mY + motion.mY;
                break;
            case OBJ_TEST_LEAD_AVERAGE:
                ComputeAverageMotion(&motion, &touchPos, &objTest->mPositions[1], OBJ_TEST_HISTORY_COUNT);
                gObjTest->mPositions[0].mX = touchPos.mX + motion.mX;
                gObjTest->mPositions[0].mY = touchPos.mY + motion.mY;
                break;
            default:
                objTest->mPositions[0].mX = touchX;
                objTest->mPositions[0].mY = touchY;
                break;
        }
        objTest = gObjTest;
        for (i = 1; i < OBJ_TEST_HISTORY_COUNT; i++) {
            (&objTest->mPositions[1])[i] = objTest->mPositions[i];
        }
        objTest->mPositions[1] = touchPos;
    }
    ResetOamBuffer_inline(gObjTest->mOam);
    func_02006c04(gObjTest->mOam, gObjTest->mCell, 0, gObjTest->mPositions, 0, 0);
}

void UploadObjTestOam(void) {
    struct Unk02006cb4 *oam;

    oam = gObjTest->mOam;
    GX_LoadOAM(oam->mUnk_04, 0, oam->mUnk_00 << 3);
}

s32 RunObjTest(void) {
    BOOL running;
    struct Unk02006cb4 *oam;

    running = TRUE;
    InitObjTest();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        UpdateObjTest();
        if (func_02003a00() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        func_02003fa4();
        oam = gObjTest->mOam;
        GX_LoadOAM(oam->mUnk_04, 0, oam->mUnk_00 << 3);
        func_02003eec();
    } while (running != 0);
    func_02003cf0(0x3c);
    func_02003aa0((void (*)()) UpdateObjTest, UploadObjTestOam);
    *(&gObjTest) = NULL;
    func_02004270();
    func_020c7740();
    func_02006894();
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    }
    return 0;
}
