#include "main/code_020fc540.h"
#include "main/code_020fc67c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f2664.h"
#include "main/code_02103240.h"
#include "main/code_020fda08.h"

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
