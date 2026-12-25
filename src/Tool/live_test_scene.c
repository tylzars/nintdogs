#include "Tool/live_test_scene.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Text/text_insert_placeholders.h"
#include "Menu/console_frame_update.h"
#include "Text/text_box_drawing.h"
#include "Script/live_test_scene_setup.h"
#include "Contest/dog_show_trick_result.h"
#include "Menu/console_scene_switching.h"

void NopUpdateLiveTestScene(void) {}

void NopSetupLiveTestSceneMain(void) {}

void UpdateLiveTestSceneMain(struct LiveTestScene *scene) {
    u32 currentMessageId;
    s32 messageKeys;
    u16 prevMessageId;
    s32 prevFound;
    u16 nextMessageId;
    s32 nextFound;
    s32 variantKeys;
    s32 prevVariantMessageId;
    u16 prevVariant;
    s32 prevVariantFound;
    s32 nextVariantMessageId;
    u16 nextVariant;
    s32 nextVariantFound;
    u16 *text;
    s32 lastPage;
    s32 pageIndex;
    u16 *textCursor;
    BOOL isScanning;
    s32 breakCount;
    BOOL isPageBreak;

    currentMessageId = scene->mMessageId;
    if (currentMessageId >= 0x1b62) {
        scene->mMessages = gMessageFiles->mMessages[6];
    } else if (currentMessageId >= 0x1770) {
        scene->mMessages = gMessageFiles->mMessages[5];
    } else {
        scene->mMessages = gMessageFiles->mMessages[4];
    }
    messageKeys = gKeyState.mPressed;
    if ((u16) (messageKeys & KEY_UP) != 0) {
        nextMessageId = scene->mMessageId;
        nextFound = -1;
        while (nextFound == -1) {
            if (nextMessageId < 0x280) {
                nextMessageId++;
                nextFound = FindMessageIndex(scene->mMessages, nextMessageId, NULL);
            } else if (nextMessageId < 0x13fb) {
                nextMessageId = 0x13fb;
                nextFound = FindMessageIndex(scene->mMessages, 0x13fb, 0);
            } else if (nextMessageId < 0x1446) {
                nextMessageId++;
                nextFound = FindMessageIndex(scene->mMessages, nextMessageId, NULL);
            } else if (nextMessageId < 0x1770) {
                scene->mMessages = gMessageFiles->mMessages[5];
                nextMessageId = 0x1770;
                nextFound = FindMessageIndex(scene->mMessages, 0x1770, 0);
            } else if (nextMessageId < 0x1914) {
                nextMessageId++;
                nextFound = FindMessageIndex(scene->mMessages, nextMessageId, NULL);
            } else if (nextMessageId < 0x1b62) {
                nextMessageId = 0x1b62;
                scene->mMessages = gMessageFiles->mMessages[6];
                nextFound = FindMessageIndex(scene->mMessages, 0x1b62, 0);
            } else if (nextMessageId < 0x1b6c) {
                nextMessageId++;
                nextFound = FindMessageIndex(scene->mMessages, nextMessageId, NULL);
            } else {
                nextMessageId = scene->mMessageId;
                nextFound = 0;
            }
        }
        scene->mMessageId = nextMessageId;
        scene->mVariantIndex = 0;
        scene->mIsPaging = FALSE;
    } else if ((u16) (messageKeys & KEY_DOWN) != 0) {
        prevMessageId = scene->mMessageId;
        prevFound = -1;
        while (prevFound == -1) {
            if (prevMessageId > 0x1b62) {
                prevMessageId--;
                prevFound = FindMessageIndex(scene->mMessages, prevMessageId, NULL);
            } else if (prevMessageId == 0x1b62) {
                scene->mMessages = gMessageFiles->mMessages[5];
                prevMessageId = 0x1914;
                prevFound = FindMessageIndex(scene->mMessages, 0x1914, 0);
            } else if (prevMessageId > 0x1770) {
                prevMessageId--;
                prevFound = FindMessageIndex(scene->mMessages, prevMessageId, NULL);
            } else if (prevMessageId == 0x1770) {
                scene->mMessages = gMessageFiles->mMessages[4];
                prevMessageId = 0x1446;
                prevFound = FindMessageIndex(scene->mMessages, 0x1446, 0);
            } else if (prevMessageId > 0x13fb) {
                prevMessageId--;
                prevFound = FindMessageIndex(scene->mMessages, prevMessageId, NULL);
            } else if (prevMessageId == 0x13fb) {
                prevMessageId = 0x280;
                prevFound = FindMessageIndex(scene->mMessages, 0x280, 0);
            } else if (prevMessageId > 0x1f4) {
                prevMessageId--;
                prevFound = FindMessageIndex(scene->mMessages, prevMessageId, NULL);
            } else {
                prevMessageId = scene->mMessageId;
                prevFound = 0;
            }
        }
        scene->mMessageId = prevMessageId;
        scene->mVariantIndex = 0;
        scene->mIsPaging = FALSE;
    }
    variantKeys = gKeyState.mPressed;
    if ((u16) (variantKeys & KEY_RIGHT) != 0) {
        nextVariantMessageId = scene->mMessageId;
        nextVariant = scene->mVariantIndex;
        nextVariantFound = -1;
        while (nextVariantFound == -1) {
            if (nextVariant < 7) {
                nextVariant++;
                nextVariantFound = FindMessageIndex(scene->mMessages, nextVariantMessageId, nextVariant);
            } else {
                nextVariant = scene->mVariantIndex;
                nextVariantFound = 0;
            }
        }
        scene->mMessageId = nextVariantMessageId;
        scene->mVariantIndex = nextVariant;
        scene->mIsPaging = FALSE;
    } else if ((u16) (variantKeys & KEY_LEFT) != 0) {
        prevVariantMessageId = scene->mMessageId;
        prevVariant = scene->mVariantIndex;
        prevVariantFound = -1;
        while (prevVariantFound == -1) {
            if (prevVariant > 0) {
                prevVariant--;
                prevVariantFound = FindMessageIndex(scene->mMessages, prevVariantMessageId, prevVariant);
            } else {
                prevVariant = scene->mVariantIndex;
                prevVariantFound = 0;
            }
        }
        scene->mMessageId = prevVariantMessageId;
        scene->mVariantIndex = prevVariant;
        scene->mIsPaging = FALSE;
    }
    if ((u16) (gKeyState.mPressed & KEY_A) == 0) {
        return;
    }
    text = GetMessageTextById(scene->mMessages, scene->mMessageId, scene->mVariantIndex);
    if (scene->mIsPaging) {
        scene->mPageIndex++;
        lastPage = scene->mPageCount - 1;
        pageIndex = scene->mPageIndex;
        if (pageIndex >= lastPage) {
            scene->mIsPaging = FALSE;
            scene->mPageIndex = 0;
            scene->mPageCount = 0;
        }
    } else {
        textCursor = text;
        isScanning = TRUE;
        breakCount = 0;
        while (isScanning) {
            if (textCursor[0] == 0) {
                isScanning = FALSE;
            } else {
                isPageBreak = FALSE;
                if (((u16) (textCursor[1] >> 8) << 0x10 | textCursor[2]) == 0) {
                    isPageBreak = TRUE;
                }
                if (isPageBreak) {
                    breakCount++;
                }
            }
            textCursor++;
        }
        scene->mPageCount = breakCount + 1;
        if (scene->mPageCount != 0) {
            scene->mIsPaging = TRUE;
        } else {
            scene->mIsPaging = FALSE;
        }
        scene->mPageIndex = 0;
    }
    FillObjTextBox(FindObjTextBox(0, 4), 0);
    PrintTextBoxAtWithInsert(0, 4, 2, 2, 1, 3, text, 1, GetTextInsertPlaceholder);
    if (scene->mIsPaging) {
        SetScriptNextOpen(TRUE);
        return;
    }
    SetScriptNextOpen(FALSE);
}

void NopLiveTestSceneBeforeTransfer(void) {}

void NopLiveTestSceneAfterTransfer(void) {}

void SetupLiveTestSceneEnter(struct LiveTestScene *scene) {
    scene->mStateFrames = 0;
    StartSubFadeToClear(0x14);
}

void UpdateLiveTestSceneEnter(struct LiveTestScene *scene) {
    scene->mStateFrames++;
    if (scene->mStateFrames <= 0x14) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupLiveTestSceneLeave(struct LiveTestScene *scene) {
    scene->mStateFrames = 0;
}

void UpdateLiveTestSceneLeave(struct LiveTestScene *scene) {
    scene->mStateFrames++;
    if (scene->mStateFrames > 0x14) {
        gConsole->mLeaveDone = TRUE;
    }
}
