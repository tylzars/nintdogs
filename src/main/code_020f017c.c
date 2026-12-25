#include "main/code_020f017c.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209d0ac.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209ea14.h"
#include "main/code_020eeffc.h"
#include "main/code_020f48ec.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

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

    if (gConsole->mScene != 7) {
        return;
    }
    for (i = 0; i < 6; i++) {
        func_02103240(2, i + 7, func_02103268(2, 0xe));
    }
    GetItemListScene(gConsole)->mState = 0;
}

void InitTouchNoteScene(void) {
    LoadConsoleSubBg(0, "/note01.NCLR", "/note01.NCGR", "", "/note01_nsc.bin");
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
