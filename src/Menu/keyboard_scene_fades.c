#include "Menu/keyboard_scene_fades.h"
#include "Menu/console_frame_update.h"
#include "Text/text_box_drawing.h"
#include "Menu/console_scene_switching.h"
#include "Menu/keyboard_layout_setup.h"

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
    if (!keyboard->mAreLabelsPending) {
        return;
    }
    keyboard->mAreLabelsPending = FALSE;
    confirmText = CopyConsoleMessage(2, 0, MESSAGE_ID_CONFIRM_CANCEL, 0);
    FillObjTextBox(keyboard->mConfirmTextBox, 0);
    if (confirmText) {
        PrintTextBox(0, GetLayerLabelLayout(2), keyboard->mConfirmCell, 0, confirmText);
    }
    cancelText = CopyConsoleMessage(2, 0, MESSAGE_ID_CONFIRM_CANCEL, 1);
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
    gConsole->mLeaveDone = TRUE;
}
