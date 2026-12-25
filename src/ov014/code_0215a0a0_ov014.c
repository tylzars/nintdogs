#include "ov014/code_0215a0a0_ov014.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "code_020652a4.h"
#include "code_020681f8.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_02075030.h"
#include "code_02085e88.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"

u16 gEventMessagePalette[16] = {0, 0, 0x1f, 0x3e0, 0x7c00};
struct EventMessageScreen *gEventMessageScreen;

void NopEventMessageCallback(void) {}

void *CreateEventMessageView3d(NNSFndHeapHandle heap) {
    struct Unk020ca3a8 *modelResource;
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

void InitEventMessageScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct EventMessageScreen *screen;
    s32 column;
    s32 row;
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
    SetDebugMonitorCallback(3, NopEventMessageCallback);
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
    screen = HeapAlloc(heap, 0x99c);
    screen->mSelectedChoice = -1;
    screen->mView3d = NULL;
    screen->mMessageFile = FindSceneDirFile("/event.bmg");
    LocateMessageSections(&screen->mMessages, screen->mMessageFile);
    InitScriptWindowState(&screen->mWindowState);
    StartScriptWindow(&screen->mWindowState, &screen->mMessages, 0x13f5, 1);
    screen->mTextChars = CreateTextCanvas(heap, 0x20, 0x18, 0);
    gEventMessageScreen = screen;
    InitDisplayFromSettings(display);
    gEventMessageScreen->mView3d = CreateEventMessageView3d(heap);
    GX_LoadBGPltt(gEventMessagePalette, 0, 0x20);
    for (row = 0; row < 0x18; row++) {
        for (column = 0; column < 0x20; column++) {
            gEventMessageScreen->mScreenMap[row * 0x20 + column] = row * 0x20 + column;
        }
    }
    func_0208022c(gEventMessageScreen->mScreenMap, 0x600);
    GX_LoadBG2Scr(gEventMessageScreen->mScreenMap, 0, 0x600);
    WaitIrqAndTurnOnDisplays();
}

static inline void ZeroEventMessageHalfwords(void *dest, u32 size) {
    u16 *halfword;
    u32 offset;

    halfword = dest;
    for (offset = 0; offset < size; offset += 2) {
        *halfword++ = 0;
    }
}

static inline struct TextAnchor MakeZeroTextSpec(void) {
    struct TextAnchor spec;

    ZeroEventMessageHalfwords(&spec, sizeof(spec));
    return spec;
}

static inline void ClearEventMessageChars(void *dest, u32 size) {
    volatile u16 fill;

    fill = 0;
    MIi_CpuClear16(fill, dest, size);
}

static inline void DrawEventMessageChoice(struct TextCanvas *chars, struct Font *font, struct TextAnchor specX,
                                          struct TextAnchor specY, s32 messageId) {
    DrawAlignedText(font, chars, specX, specY, 1, 1, GetMessageText(&gEventMessageScreen->mMessages, messageId),
                    gEventMessageScreen->mWindowState.mTextColor);
}

void UpdateEventMessageScreen(void) {
    s32 value;
    u32 line;
    struct SizedTextCanvas *textChars;
    struct TextAnchor specX;
    struct TextAnchor specY;
    struct TextAnchor choiceSpecX;
    struct TextAnchor choiceSpecY;

    if ((u16) (gKeyState.mPressed & 0x40) != 0) {
        gEventMessageScreen->mSelectedChoice++;
    }
    if ((u16) (gKeyState.mPressed & 0x80) != 0) {
        gEventMessageScreen->mSelectedChoice--;
    }
    DrawView3d(gEventMessageScreen->mView3d);
    if (gTouchState.mFlags & 2) {
        TryHurryScriptWindow(&gEventMessageScreen->mWindowState);
    }
    value = UpdateScriptWindow(&gEventMessageScreen->mWindowState);
    if (gEventMessageScreen->mWindowState.mState == 3) {
        if (gTouchState.mFlags & 1) {
            gEventMessageScreen->mWindowState.mAdvanceRequested = 1;
        }
    } else if (gEventMessageScreen->mWindowState.mState == 4) {
    } else if (gEventMessageScreen->mWindowState.mState == 5) {
        if ((u16) (gKeyState.mDown & 1) != 0) {
            gEventMessageScreen->mWindowState.mChoice = gEventMessageScreen->mSelectedChoice;
        }
    } else if (gEventMessageScreen->mWindowState.mState == 2) {
        if ((u16) (gKeyState.mDown & 1) != 0) {
            ResetScriptWindow(&gEventMessageScreen->mWindowState);
        }
    } else {
        switch (gEventMessageScreen->mWindowState.mCommand) {
            case 2:
            case 3:
                textChars = gEventMessageScreen->mTextChars;
                ClearEventMessageChars(textChars->mCanvas.mCharBase, textChars->mCharSize);
                break;
        }
    }
    if (value != 0) {
        specX = MakeZeroTextSpec();
        specY = MakeZeroTextSpec();
        if (gEventMessageScreen->mWindowState.mFlags & 1) {
            specX.mPosition = 0x40;
            specX.mBlockAlign = 0;
        }
        DrawAlignedText(gFont, &gEventMessageScreen->mTextChars->mCanvas, specX, *(struct TextAnchor *) &specY, 1, 1,
                        gEventMessageScreen->mWindowState.mChars, gEventMessageScreen->mWindowState.mTextColor);
    }
    if (gEventMessageScreen->mWindowState.mCommand == 5) {
        choiceSpecX = MakeZeroTextSpec();
        choiceSpecY = MakeZeroTextSpec();
        for (line = 0; line < 3; line++) {
            value = gEventMessageScreen->mWindowState.mChoiceValues[line];
            choiceSpecY.mPosition = 0x40 + line * 0xc;
            if (value != -1) {
                DrawEventMessageChoice(&gEventMessageScreen->mTextChars->mCanvas, gFont, choiceSpecX, choiceSpecY,
                                       gEventMessageScreen->mWindowState.mChoiceValues[line]);
            }
        }
    }
}

void UploadEventMessageText(void) {
    struct SizedTextCanvas *textChars;

    textChars = gEventMessageScreen->mTextChars;
    func_0208022c(textChars->mCanvas.mCharBase, textChars->mCharSize);
    UploadTextCanvas(gEventMessageScreen->mTextChars, 0, 0);
}

s32 RunEventMessageScreen(void) {
    BOOL running;
    struct SizedTextCanvas *textChars;

    running = TRUE;
    InitEventMessageScreen();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        UpdateEventMessageScreen();
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        textChars = gEventMessageScreen->mTextChars;
        func_0208022c(textChars->mCanvas.mCharBase, textChars->mCharSize);
        UploadTextCanvas(gEventMessageScreen->mTextChars, 0, 0);
        RecordFrameTimes();
    } while (running != 0);
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateEventMessageScreen, UploadEventMessageText);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    ReleaseSceneDirArchive();
    gEventMessageScreen = NULL;
    return 0;
}
