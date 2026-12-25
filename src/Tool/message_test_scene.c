#include "Tool/message_test_scene.h"
#include "Walk/npc_dog_messages.h"
#include "Input/key_state_and_streams.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Text/text_insert_placeholders.h"
#include "Menu/console_frame_update.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"

void InitMessageTestScene(struct MessageTestScene *scene) {
    scene->mFadeFrames = 0;
    scene->mMessageId = 0x1fa4;
    scene->mVariant = 0;
}

void NopMessageTestUpdate(void) {}

void NopMessageTestSetupMain(void) {}

void UpdateMessageTestMain(struct MessageTestScene *scene) {
    u16 prevId;
    s32 prevResult;
    u16 nextId;
    s32 nextResult;
    s32 prevVarId;
    u16 prevVariant;
    s32 prevVarResult;
    s32 nextVarId;
    struct MessageFile *texts;
    u16 nextVariant;
    s32 nextVarResult;

    texts = gMessageFiles->mMessages[7];
    if ((u16) (gKeyState.mPressed & KEY_UP) != 0) {
        nextId = scene->mMessageId;
        do {
            if (nextId < 0x226a) {
                nextId++;
                nextResult = FindMessageIndex(texts, nextId, NULL);
            } else {
                nextId = scene->mMessageId;
                nextResult = 0;
            }
        } while (nextResult == -1);
        scene->mMessageId = nextId;
        scene->mVariant = 0;
    } else if ((u16) (gKeyState.mPressed & KEY_DOWN) != 0) {
        prevId = scene->mMessageId;
        do {
            if (prevId > 0x1f41) {
                prevId--;
                prevResult = FindMessageIndex(texts, prevId, NULL);
            } else {
                prevId = scene->mMessageId;
                prevResult = 0;
            }
        } while (prevResult == -1);
        scene->mMessageId = prevId;
        scene->mVariant = 0;
    }
    if ((u16) (gKeyState.mPressed & KEY_RIGHT) != 0) {
        nextVarId = scene->mMessageId;
        nextVariant = scene->mVariant;
        do {
            if (nextVariant < 5) {
                nextVariant++;
                nextVarResult = FindMessageIndex(texts, nextVarId, nextVariant);
            } else {
                nextVariant = scene->mVariant;
                nextVarResult = 0;
            }
        } while (nextVarResult == -1);
        scene->mMessageId = nextVarId;
        scene->mVariant = nextVariant;
    } else if ((u16) (gKeyState.mPressed & KEY_LEFT) != 0) {
        prevVarId = scene->mMessageId;
        prevVariant = scene->mVariant;
        do {
            if (prevVariant != 0) {
                prevVariant--;
                prevVarResult = FindMessageIndex(texts, prevVarId, prevVariant);
            } else {
                prevVariant = scene->mVariant;
                prevVarResult = 0;
            }
        } while (prevVarResult == -1);
        scene->mMessageId = prevVarId;
        scene->mVariant = prevVariant;
    }
    if ((u16) (gKeyState.mPressed & KEY_A) == 0) {
        return;
    }
    OpenMessageWindow(MESSAGE_FILE_WALKING, scene->mMessageId, scene->mVariant, GetTextInsertPlaceholder, FALSE);
}

void NopMessageTestSceneBeforeTransfer(void) {}

void NopMessageTestSceneAfterTransfer(void) {}

void NopSetupMessageTestSceneEnter(void) {}

void UpdateMessageTestSceneEnter(struct MessageTestScene *scene) {
    scene->mFadeFrames++;
    if (scene->mFadeFrames <= 0x14) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupMessageTestSceneLeave(struct MessageTestScene *scene) {
    scene->mFadeFrames = 0;
}

void UpdateMessageTestSceneLeave(struct MessageTestScene *scene) {
    scene->mFadeFrames++;
    if (scene->mFadeFrames > 0x14) {
        gConsole->mLeaveDone = TRUE;
    }
}
