#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f4f70.h"
#include "code_02070c3c.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9bd4.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f66a4.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

s32 GetDsRoundKind(void) {
    s32 kind;
    struct Console *manager;

    kind = 0;
    manager = data_02159eb4;
    if (manager->mScene == 2) {
        kind = manager->mScriptData.mUnk_00;
    }
    return kind;
}

s32 GetDsLastRoundKind(void) {
    s32 kind;
    struct Console *manager;

    kind = 0;
    manager = data_02159eb4;
    if (manager->mScene == 2) {
        kind = manager->mScriptData.mUnk_04;
    }
    return kind;
}

u16 gScriptSlideObjectIds[6] = {3, 4, 5, 6, 0xffff};

void InitScriptSlide(struct Unk020f4f70 *script) {
    u16 *nextId;
    struct Unk020ecc60 *slide;
    s32 clearCount;
    s32 count;
    s32 offsetY;
    struct Unk020ecc60 *entry;
    s32 objectId;

    entry = &script->mUnk_f0;
    clearCount = 0;
    do {
        clearCount++;
        entry->mUnk_04 = 0xffff;
        entry++;
    } while (clearCount < 0x14);
    nextId = gScriptSlideObjectIds;
    slide = &script->mUnk_f0;
    count = 0;
    offsetY = 0;
    do {
        objectId = *nextId;
        if (objectId == 0xffff) {
            break;
        }
        func_020ecc60(2, slide, objectId, 0x100, offsetY);
        count++;
        slide++;
        nextId++;
    } while (count < 0x14);
    script->mUnk_00 = 0;
    func_020ece5c(2, &script->mUnk_f0, script->mUnk_00, 0x10);
}

void UpdateDcScript(struct Unk020f4f70 *script) {
    struct Unk020f9f54 *params;
    s32 line;
    s32 lineCase;

    params = &script->mUnk_1c48;
    if (script->mUnk_0c.mUnk_0c == 0) {
        return;
    }
    if (script->mUnk_230 == 0 && data_02159e74->mUnk_04->mUnk_02 <= 0) {
        line = params->mUnk_0c;
        if (line == 0xe) {
            return;
        }
        if (line == 0xf) {
            return;
        }
        func_020f4f70(script, 0xe);
        return;
    }
    lineCase = params->mUnk_0c - 9;
    switch (lineCase) {
        case 0:
            if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
                params->mUnk_0c = 0xd;
                return;
            }
            if (script->mUnk_23c != 0) {
                return;
            }
            script->mUnk_23c = TRUE;
            func_020f4f70(script, 0xc);
            return;
        case 4:
            if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
                return;
            }
            func_020f4f70(script, 0xe);
            return;
        case 3:
            func_020f4f70(script, 0xe);
            return;
        case 1:
            func_020f4f70(script, 0xb);
            return;
        case 2:
            params->mUnk_0c = 0;
            script->mUnk_230 = FALSE;
            return;
        default:
            params->mUnk_0c = 0;
            return;
        case 5:
            return;
    }
}

s32 GetDsListIndex(void) {
    return (s16) (GetScriptSceneWork(data_02159eb4)->mUnk_270 - 1);
}

void SetDsListCount(s32 count) {
    struct Console *manager;
    struct Unk020f4f70 *script;

    manager = data_02159eb4;
    script = GetScriptSceneWork(manager);
    if (manager->mScene == 2) {
        script->mUnk_270 = 1;
        script->mUnk_272 = count;
    }
}

void UpdateDsScript(struct Unk020f4f70 *script) {
    struct PanelState *windows;
    s32 endTimer;
    s32 waitFrames;
    s32 endRoundKind;
    s32 idleFrames;
    s32 step;
    struct Unk020f8c2c *trickRequest;
    struct Unk020fa374 *doneRequest;
    s32 roundKind;
    s32 roundedFrames;
    struct Unk020f9f54 *params;

    params = &script->mUnk_1c48;
    roundedFrames = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
    script->mUnk_274 = roundedFrames / 0x3c;
    if (script->mUnk_240 != 0 && script->mUnk_274 <= 0) {
        roundKind = params->mUnk_00;
        if (roundKind == 3) {
            params->mUnk_10 = 0x17;
            script->mUnk_240 = FALSE;
        } else if ((u32) (roundKind - 1) <= 1) {
            params->mUnk_10 = 5;
            func_020fb044(3);
            func_020f4ea0();
            script->mUnk_240 = FALSE;
        }
    }
    doneRequest = &script->mUnk_268;
    if (script->mUnk_268.mUnk_00 != 0 && (doneRequest->mUnk_04 = doneRequest->mUnk_04 - 1) <= 0) {
        SetDsPointBg(3);
        doneRequest->mUnk_00 = FALSE;
    }
    trickRequest = &script->mUnk_254;
    if (script->mUnk_254.mUnk_00 != 0 && (trickRequest->mUnk_04 = trickRequest->mUnk_04 - 1) <= 0) {
        ProcessDsTrickResult();
        trickRequest->mUnk_00 = FALSE;
    }
    step = params->mUnk_10;
    switch (step) {
        case 1:
            idleFrames = script->mUnk_244;
            script->mUnk_244 = idleFrames + 1;
            if (idleFrames < 0x12c) {
                return;
            }
            if (idleFrames < 0x258) {
                func_020f4f70(script, 0x15);
                return;
            }
            if (idleFrames < 0x384) {
                func_020f4f70(script, 0x16);
                return;
            }
            if (idleFrames < 0x4b0) {
                func_020f4f70(script, 0x17);
                return;
            }
            if (idleFrames < 0x5dc) {
                func_020f4f70(script, 0x18);
                return;
            }
            if (idleFrames >= 0x708) {
                return;
            }
            func_020f4f70(script, 0x19);
            return;
        case 2:
            func_020f4f70(script, 0);
            params->mUnk_10 = 3;
            return;
        case 3:
            func_020f4f70(script, 0x1a);
            params->mUnk_10 = 4;
            return;
        case 4:
            if (script->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            script->mUnk_1c48.mUnk_10 = 1;
            script->mUnk_244 = 0;
            return;
        case 5:
            func_020f4f70(script, 0x1e);
            params->mUnk_10 = 7;
            return;
        case 6:
            endRoundKind = params->mUnk_00;
            if (endRoundKind == 4) {
                params->mUnk_10 = 7;
                return;
            }
            if (endRoundKind == 1) {
                func_020f4f70(script, 0x1c);
            } else if (endRoundKind == 2) {
                func_020f4f70(script, 0x24);
            }
            params->mUnk_10 = 7;
            script->mUnk_24c = 0;
            return;
        case 7:
            params->mUnk_00 = 4;
            return;
        case 8:
            func_020f4f70(script, 0x14);
            script->mUnk_240 = TRUE;
            params->mUnk_10 = 9;
            return;
        case 9:
            if (script->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            script->mUnk_1c48.mUnk_10 = 1;
            script->mUnk_244 = 0;
            return;
        case 0xa:
            func_020f4f70(script, 0x1b);
            params->mUnk_10 = 0xb;
            if (script->mUnk_270 < script->mUnk_272) {
                SetDsPointBg(2);
            }
            script->mUnk_270 = script->mUnk_270 + 1;
            return;
        case 0xb:
            if (script->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            if (script->mUnk_270 <= script->mUnk_272) {
                params->mUnk_10 = 0xc;
                return;
            }
            script->mUnk_1c48.mUnk_10 = 1;
            script->mUnk_244 = 0;
            return;
        case 0xc:
            if (script->mUnk_274 >= 4) {
                func_020f4f70(script, 0x1d);
            }
            script->mUnk_1c48.mUnk_10 = 1;
            script->mUnk_244 = 0;
            return;
        case 0xd:
            if (script->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            func_020f4f70(script, 0x1c);
            params->mUnk_10 = 7;
            return;
        case 0xe:
            func_020f4f70(script, 0x14);
            script->mUnk_240 = TRUE;
            if (script->mUnk_0c.mUnk_0c != 0) {
                script->mUnk_1c48.mUnk_10 = 1;
                script->mUnk_244 = 0;
            }
            return;
        case 0xf:
            func_020f4f70(script, 0x1f);
            script->mUnk_248 = 0;
            params->mUnk_10 = 0x10;
            return;
        case 0x10:
            waitFrames = script->mUnk_248;
            script->mUnk_248 = waitFrames + 1;
            if ((u32) waitFrames >= (u32) (data_0215a008->mUnk_160.mUnk_18 * 0x3c)) {
                return;
            }
            if (waitFrames < 0x136) {
                return;
            }
            if (waitFrames < 0x262) {
                func_020f4f70(script, 0x20);
                return;
            }
            if (waitFrames < 0x38e) {
                func_020f4f70(script, 0x21);
                return;
            }
            if (waitFrames >= 0x4ba) {
                return;
            }
            func_020f4f70(script, 0x22);
            return;
        case 0x11:
            func_020f4f70(script, 0x23);
            return;
        case 0x12:
            func_020f4f70(script, 0x24);
            params->mUnk_10 = 7;
            return;
        case 0x13:
            script->mUnk_240 = TRUE;
            func_020f4f70(script, 0x14);
            if (script->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            script->mUnk_1c48.mUnk_10 = 1;
            script->mUnk_244 = 0;
            return;
        case 0x14:
            func_020f4f70(script, 0x25);
            params->mUnk_10 = 0x15;
            return;
        case 0x15:
            if (script->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            if (script->mUnk_274 >= 4) {
                func_020f4f70(script, 0x1d);
            }
            params->mUnk_10 = 0x16;
            return;
        case 0x17:
            script->mUnk_240 = FALSE;
            func_020f4f70(script, 0x26);
            func_020fb044(3);
            func_020f4b5c();
            params->mUnk_10 = 0x18;
            return;
        case 0x18:
            if (script->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            params->mUnk_10 = 0x19;
            script->mUnk_250 = 0x5a;
            func_020f4bec();
            func_020fb008();
            return;
        case 0x19:
            endTimer = script->mUnk_250;
            if (endTimer > 0) {
                script->mUnk_250 = endTimer - 1;
                return;
            }
            params->mUnk_10 = 0x1a;
            OpenDsJudge();
            return;
        case 0x1a:
            windows = data_0215a008;
            if (windows->mPanelId != 0xa) {
                return;
            }
            if (windows->mState != 3) {
                return;
            }
            func_020f4f70(script, 0x27);
            return;
        case 0:
        case 0x16:
        default:
            return;
    }
}

struct SceneHandlers gScriptScene = {0,
                                     'pt@@',
                                     'Scri',
                                     InitScriptScene,
                                     UpdateScriptScene,
                                     NopSetupScriptSceneMain,
                                     UpdateScriptSceneMain,
                                     NopScriptSceneBeforeTransfer,
                                     (s32(*)()) NopScriptSceneAfterTransfer,
                                     SetupScriptSceneEnter,
                                     UpdateScriptSceneEnter,
                                     SetupScriptSceneLeave,
                                     UpdateScriptSceneLeave};

void ClearScriptText(void) {
    s32 canvas;

    canvas = func_020f21e4(0, 4);
    func_020f2664(canvas, 0);
    func_020f2254(0, canvas, 0xe);
}

void func_020fa2b0(s32 a0) {
    s32 i;
    s32 visible;

    i = 0;
    visible = 0;
    do {
        func_02102c14(2, (u16) (i + 5), visible);
        i++;
    } while (i < 2);
    switch (a0) {
        default:
            return;
        case 1:
            func_02102c14(2, 5, 1);
            return;
        case 2:
            func_02102c14(2, 6, 1);
            return;
    }
}

void InitScriptScene(struct Unk020f4f70 *state) {
    struct Console *manager;
    s32 lineChanged;
    NNSG2dBinaryFileHeader *rectFile;
    NNSG2dBinaryFileHeader *layoutFile;
    void *cellFile;
    NNSG2dBinaryFileHeader *paletteFile;
    Unk02085d14 *cellData;
    s32 canvas;
    s32 reloadBg;
    s32 objectShown;
    s32 i;
    struct Unk020f9f54 *params;
    s32 visible;
    s32 line;
    volatile u16 b4;
    volatile u16 b6;

    manager = data_02159eb4;
    params = &state->mUnk_1c48;
    if (manager->mMode == 6) {
        manager->mUnk_483c = 0x2000;
    }
    func_020ff1b4(9);
    state->mUnk_00 = 0;
    state->mUnk_08 = 0;
    state->mUnk_230 = FALSE;
    state->mUnk_234 = 0;
    state->mUnk_238 = 0;
    state->mUnk_240 = FALSE;
    state->mUnk_244 = 0;
    state->mUnk_248 = 0;
    state->mUnk_24c = 0;
    state->mUnk_250 = 0;
    state->mUnk_23c = FALSE;
    b4 = 0;
    MIi_CpuClear16(b4, &state->mUnk_254, 0x14);
    b6 = 0;
    MIi_CpuClear16(b6, &state->mUnk_268, 8);
    lineChanged = 0;
    if (params->mUnk_0c != params->mUnk_08) {
        lineChanged = 1;
    }
    if (lineChanged != 0) {
        rectFile = func_020ff0dc(9, "/script.bnbl");
        layoutFile = func_020ff0dc(9, "/script.bncl");
        cellFile = func_020ff0dc(9, "/script.nce.bncd");
        paletteFile = func_020ff0dc(9, "/script.NCLR");
        func_0210350c(2, rectFile);
        func_02103540(2, layoutFile);
        func_0210334c(2, cellFile);
        func_021032f0(2, paletteFile);
    }
    func_02102c14(2, 3, 0);
    func_02102c14(2, 4, 0);
    func_020f2774();
    cellData = func_021032b0(2);
    func_020f2314(0, cellData, func_021032d0(2), 4, 0);
    canvas = func_020f21e4(0, 4);
    func_020f2664(canvas, 0);
    func_020f2254(0, canvas, 0xe);
    reloadBg = 0;
    if (params->mUnk_0c != params->mUnk_08) {
        reloadBg = 1;
    }
    if (reloadBg != 0) {
        data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 1;
        data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
        func_020ed458(9, "/script.NCLR", "/bg_script.NCGR", "", "/bg_script.NSCR");
    }
    objectShown = state->mUnk_08;
    i = 0;
    visible = 0;
    do {
        func_02102c14(2, (u16) (i + 5), visible);
        i++;
    } while (i < 2);
    switch (objectShown) {
        case 1:
            func_02102c14(2, 5, 1);
            break;
        case 2:
            func_02102c14(2, 6, 1);
            break;
    }
    InitScriptSlide(state);
    line = params->mUnk_08;
    switch (line) {
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xe:
        case 0xf:
            func_020ed59c(2, 2, 4);
            break;
        case 0x10:
        case 0x11:
        case 0x12:
            func_020ed59c(2, 2, 6);
            break;
        case 0x13:
            func_020ed59c(2, 2, 5);
            break;
        case 0x14:
            OpenDsPoint();
            break;
    }
    func_020f69e0(&state->mUnk_0c);
    func_020f4f70(state, params->mUnk_08);
    params->mUnk_08 = 0;
    func_020f98f8(0);
}

void UpdateScriptScene(struct Unk020f4f70 *script) {
    s32 kind;
    struct Unk020f9f54 *params;

    kind = script->mUnk_1c48.mUnk_00;
    params = &script->mUnk_1c48;
    if (kind != 4) {
        params->mUnk_04 = kind;
    }
}

void NopSetupScriptSceneMain(void) {}

void UpdateScriptSceneMain(struct Unk020f4f70 *script) {
    struct Unk020f9f54 *params;
    s32 line;
    s32 mode;

    params = &script->mUnk_1c48;
    line = params->mUnk_08;
    if (line != 0) {
        func_020f4f70(script, line);
        params->mUnk_08 = 0;
    }
    func_020f66a4(&script->mUnk_0c);
    mode = data_02159eb4->mMode;
    switch (mode) {
        case 5:
            UpdateDcScript(script);
            return;
        case 6:
            UpdateDsScript(script);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
        default:
            return;
    }
}

void NopScriptSceneBeforeTransfer(void) {}

void NopScriptSceneAfterTransfer(void) {}

void SetupScriptSceneEnter(struct Unk020f4f70 *script) {
    script->mUnk_00 = 0;
    func_02003d80(0x10);
}

void UpdateScriptSceneEnter(struct Unk020f4f70 *script) {
    s32 level;

    script->mUnk_00 = script->mUnk_00 + 1;
    level = script->mUnk_00;
    if (level > 0x10) {
        func_020edc34();
        return;
    }
    func_020ece5c(2, &script->mUnk_f0, level, 0x10);
}

void SetupScriptSceneLeave(struct Unk020f4f70 *script) {
    script->mUnk_00 = 0x10;
}

void UpdateScriptSceneLeave(struct Unk020f4f70 *script) {
    s32 level;

    script->mUnk_00 = script->mUnk_00 - 1;
    level = script->mUnk_00;
    if (level < 0) {
        data_02159eb4->mLeaveDone = TRUE;
        return;
    }
    func_020ece5c(2, &script->mUnk_f0, level, 0x10);
}
