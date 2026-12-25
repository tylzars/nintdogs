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

const struct TextAnchor gCompeTextSpecX = {0x80};
const struct TextAnchor gCompeTextSpecY = {0xa};
u16 gCompeTextPalette[16] = {0, 0, 0x1f, 0x3e0, 0x7c00};
struct CompeTextScreen *gCompeTextScreen;

void NopCompeTextCallback(void) {}

void *CreateCompeTextView3d(NNSFndHeapHandle heap) {
    struct ModelRes *modelResource;
    void *view;
    struct Camera *camera;
    Vec3 *direction;
    struct GroupNode *node;
    struct View3dParams sceneParams;

    InitG3dManager(heap);
    modelResource = FindOrAddModelRes(heap, LoadFieldModel(heap, 0));
    SetupModelResList();
    InitView3dParams(&sceneParams);
    view = CreateView3d(heap, &sceneParams);
    camera = GetView3dCamera(view);
    camera->mTarget.x = 0;
    camera->mTarget.y = 0x400;
    camera->mTarget.z = 0;
    camera->mPos.x = 0;
    camera->mPos.y = 0x3000;
    camera->mPos.z = 0x7000;
    VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
    direction = &camera->mForward;
    NormalizeAndGetLength(direction, direction);
    node = GetView3dNode(view, 0);
    AddChildNode(node, CreateModelObject(heap, 0x88, modelResource));
    return view;
}

void InitCompeTextScreen(void) {
    s32 entry;
    s32 column;
    s32 row;
    struct SizedTextCanvas *textChars;
    void *heap;
    struct DisplaySettings *display;
    struct CompeTextScreen *screen;
    vu16 fill;
    struct DebugMonitorParams heapParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapParams.mGroupId = 0xff;
    heapParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopCompeTextCallback);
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
    screen->mTextChars = CreateTextCanvas(heap, 0x20, 0x18, 0);
    textChars = screen->mTextChars;
    fill = 0;
    MIi_CpuClear16(fill, textChars->mCanvas.mCharBase, textChars->mCharSize);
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

    DrawView3d(gCompeTextScreen->mView3d);
    {
        struct {
            struct TextAnchor mUnk_00;
            struct TextAnchor mUnk_02;
        } specs;

        specs.mUnk_00 = gCompeTextSpecX;
        specs.mUnk_02 = gCompeTextSpecY;
        DrawTaggedTextProportional(drawRecord, gFont, gCompeTextScreen->mTextChars, specs.mUnk_00, specs.mUnk_02, 1, 1,
                                   GetMessageTextById(gMessageFiles->mMessages[9], 0x27d8, 0), 1, 0);
    }
}

void UploadCompeText(void) {
    struct SizedTextCanvas *textChars;

    textChars = gCompeTextScreen->mTextChars;
    func_0208022c(textChars->mCanvas.mCharBase, textChars->mCharSize);
    UploadTextCanvas(gCompeTextScreen->mTextChars, 0, 0);
}

// screen of the compe archive that shows one fixed message
s32 RunCompeTextScreen(void) {
    BOOL running;
    u8 drawRecord[24];
    struct SizedTextCanvas *textChars;

    running = TRUE;
    InitCompeTextScreen();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        DrawView3d(gCompeTextScreen->mView3d);
        {
            struct TextAnchor specX = {0x80};
            struct TextAnchor specY = {0xa};

            DrawTaggedTextProportional(drawRecord, gFont, gCompeTextScreen->mTextChars, specX, specY, 1, 1,
                                       GetMessageTextById(gMessageFiles->mMessages[9], 0x27d8, 0), 1, 0);
        }
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        textChars = gCompeTextScreen->mTextChars;
        func_0208022c(textChars->mCanvas.mCharBase, textChars->mCharSize);
        UploadTextCanvas(gCompeTextScreen->mTextChars, 0, 0);
        RecordFrameTimes();
    } while (running != 0);
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateCompeTextScreen, UploadCompeText);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    ReleaseSceneDirArchive();
    *(&gCompeTextScreen) = NULL;
    return 0;
}
