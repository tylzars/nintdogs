#include "main/code_020fc540.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc67c.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0209d0ac.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

u16 *GetKeyboardText(void) {
    return gKeyboardText;
}

void KeyboardSceneBeforeTransfer(struct KeyboardScene *keyboard) {
    s32 frames;
    void *confirmText;
    void *cancelText;

    frames = keyboard->mDrawFrames;
    if (frames < 2) {
        keyboard->mDrawFrames = frames + 1;
        return;
    }
    if (keyboard->mAreLabelsPending == FALSE) {
        return;
    }
    keyboard->mAreLabelsPending = FALSE;
    confirmText = CopyConsoleMessage(2, 0, 0xc9, 0);
    FillObjTextBox(keyboard->mConfirmTextBox, 0);
    if (confirmText) {
        PrintTextBox(0, GetLayerLabelLayout(2), keyboard->mConfirmCell, 0, confirmText);
    }
    cancelText = CopyConsoleMessage(2, 0, 0xc9, 1);
    FillObjTextBox(keyboard->mCancelTextBox, 0);
    if (cancelText) {
        PrintTextBox(0, GetLayerLabelLayout(2), keyboard->mCancelCell, 1, cancelText);
    }
    QueueObjTextBoxUploads(0);
}

void NopKeyboardSceneAfterTransfer(void) {}

void SetupKeyboardSceneEnter(struct KeyboardScene *keyboard) {
    keyboard->mDrawFrames = 0;
}

void UpdateKeyboardSceneEnter(void) {
    FinishConsoleSceneEnter();
}

void SetupKeyboardSceneLeave(struct KeyboardScene *keyboard) {
    keyboard->mDrawFrames = 0;
}

void UpdateKeyboardSceneLeave(void) {
    gConsole->mLeaveDone = 1;
}
