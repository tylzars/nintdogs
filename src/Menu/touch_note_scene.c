#include "Menu/touch_note_scene.h"
#include "Menu/item_list_scene.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"

struct SceneHandlers gTouchNoteSceneHandlers = {0,
                                                'h---',
                                                'Touc',
                                                InitTouchNoteScene,
                                                NopUpdateTouchNoteScene,
                                                NopSetupTouchNoteSceneMain,
                                                NopUpdateTouchNoteSceneMain,
                                                NopTouchNoteSceneBeforeTransfer,
                                                (s32(*)()) NopTouchNoteSceneAfterTransfer,
                                                NopSetupTouchNoteSceneEnter,
                                                UpdateTouchNoteSceneEnter,
                                                NopSetupTouchNoteSceneLeave,
                                                NopUpdateTouchNoteSceneLeave};

static inline struct ItemListScene *GetItemListScene(struct Console *console) {
    return (struct ItemListScene *) console->mSceneWork;
}

void ResetItemListSelection(void) {
    s32 i;

    if (gConsole->mScene != SCENE_ITEM_LIST) {
        return;
    }
    for (i = 0; i < 6; i++) {
        SetCellImage(CELL_LAYER_SUB, i + 7, GetCellImage(CELL_LAYER_SUB, 0xe));
    }
    GetItemListScene(gConsole)->mState = ITEM_LIST_STATE_INPUT;
}

void InitTouchNoteScene(void) {
    LoadConsoleSubBg(CONSOLE_ARCHIVE_SCENE_DIR, "/note01.NCLR", "/note01.NCGR", "", "/note01_nsc.bin");
}

void NopUpdateTouchNoteScene(void) {}

void NopSetupTouchNoteSceneMain(void) {}

void NopUpdateTouchNoteSceneMain(void) {}

void NopTouchNoteSceneBeforeTransfer(void) {}

void NopTouchNoteSceneAfterTransfer(void) {}

void NopSetupTouchNoteSceneEnter(void) {}

void UpdateTouchNoteSceneEnter(void) {
    FinishConsoleSceneEnter();
}

void NopSetupTouchNoteSceneLeave(void) {}

void NopUpdateTouchNoteSceneLeave(void) {}
