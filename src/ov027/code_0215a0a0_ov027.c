#include "ov027/code_0215a0a0_ov027.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_020681f8.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_02075030.h"
#include "code_02085e88.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"

const struct Unk020861a4Z gCompeTextSpecX = {0x80};
const struct Unk020861a4Z gCompeTextSpecY = {0xa};
u16 gCompeTextPalette[16] = {0, 0, 0x1f, 0x3e0, 0x7c00};
struct CompeTextScreen *gCompeTextScreen;

void NopCompeTextCallback(void) {}

void *CreateCompeTextView3d(NNSFndHeapHandle heap) {
    struct Unk020ca3a8 *modelResource;
    void *view;
    struct Camera *camera;
    Vec3 *direction;
    struct GroupNode *node;
    struct View3dParams sceneParams;

    InitG3dManager(heap);
    modelResource = func_020ca3a8(heap, LoadFieldModel(heap, 0));
    SetupModelResList();
    InitView3dParams(&sceneParams);
    view = CreateView3d(heap, &sceneParams);
    camera = func_020ca604(view);
    camera->mTarget.x = 0;
    camera->mTarget.y = 0x400;
    camera->mTarget.z = 0;
    camera->mPos.x = 0;
    camera->mPos.y = 0x3000;
    camera->mPos.z = 0x7000;
    VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
    direction = &camera->mForward;
    func_02006a20(direction, direction);
    node = func_020ca5d4(view, 0);
    func_020ca4f4(node, func_020caa6c(heap, 0x88, modelResource));
    return view;
}

void InitCompeTextScreen(void) {
    s32 entry;
    s32 column;
    s32 row;
    struct Unk02007344 *textChars;
    void *heap;
    struct DisplaySettings *display;
    struct CompeTextScreen *screen;
    vu16 fill;
    struct Unk020068b4Z heapParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    func_020068b4(heap, &heapParams);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, NopCompeTextCallback);
    LoadSceneDirArchive(heap, 3);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = 5;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = 8;
    displayParams.mBankForTex = 7;
    displayParams.mBankForTexPltt = 0x10;
    displayParams.mBankForOBJ = 0x40;
    display = CreateDisplaySettings(heap, &displayParams);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 5, 1, 0);
    SetBg2RecordParams(&display->mMainBgRecords, 1, 0, 0, 0, 0x18, 1);
    screen = HeapAlloc(heap, 0x608);
    screen->mView3d = NULL;
    screen->mTextChars = func_020073e4(heap, 0x20, 0x18, 0);
    textChars = screen->mTextChars;
    fill = 0;
    MIi_CpuClear16(fill, textChars->mUnk_00.mUnk_00, textChars->mUnk_10);
    for (row = 0; row < 0x18; row++) {
        for (column = 0; column < 0x20; column++) {
            entry = column + row * 0x20;
            screen->mScreenMap[entry] = entry;
        }
    }
    gCompeTextScreen = screen;
    InitDisplayFromSettings(display);
    gCompeTextScreen->mView3d = CreateCompeTextView3d(heap);
    GX_LoadBGPltt(gCompeTextPalette, 0, 0x20);
    func_0208022c(gCompeTextScreen->mScreenMap, 0x600);
    GX_LoadBG2Scr(gCompeTextScreen->mScreenMap, 0, 0x600);
    WaitIrqAndTurnOnDisplays();
}

void UpdateCompeTextScreen(void) {
    u8 drawRecord[24];

    func_020ca618(gCompeTextScreen->mView3d);
    {
        struct {
            struct Unk020861a4Z mUnk_00;
            struct Unk020861a4Z mUnk_02;
        } specs;

        specs.mUnk_00 = gCompeTextSpecX;
        specs.mUnk_02 = gCompeTextSpecY;
        func_020cacf0(drawRecord, gFont, gCompeTextScreen->mTextChars, specs.mUnk_00, specs.mUnk_02, 1, 1,
                      func_020cbbe8(data_02159e30->mUnk_04[9], 0x27d8, 0), 1, 0);
    }
}

void UploadCompeText(void) {
    struct Unk02007344 *textChars;

    textChars = gCompeTextScreen->mTextChars;
    func_0208022c(textChars->mUnk_00.mUnk_00, textChars->mUnk_10);
    func_02007344(gCompeTextScreen->mTextChars, 0, 0);
}

// screen of the compe archive that shows one fixed message
s32 RunCompeTextScreen(void) {
    BOOL running;
    u8 drawRecord[24];
    struct Unk02007344 *textChars;

    running = TRUE;
    InitCompeTextScreen();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        func_020ca618(gCompeTextScreen->mView3d);
        {
            struct Unk020861a4Z specX = {0x80};
            struct Unk020861a4Z specY = {0xa};

            func_020cacf0(drawRecord, gFont, gCompeTextScreen->mTextChars, specX, specY, 1, 1,
                          func_020cbbe8(data_02159e30->mUnk_04[9], 0x27d8, 0), 1, 0);
        }
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        textChars = gCompeTextScreen->mTextChars;
        func_0208022c(textChars->mUnk_00.mUnk_00, textChars->mUnk_10);
        func_02007344(gCompeTextScreen->mTextChars, 0, 0);
        RecordFrameTimes();
    } while (running != 0);
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateCompeTextScreen, UploadCompeText);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    func_02006894();
    ReleaseSceneDirArchive();
    *(&gCompeTextScreen) = NULL;
    return 0;
}
