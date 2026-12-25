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

u16 *func_020fc670(void) {
    return data_02145394;
}

void func_020fc584(struct Unk020fd7f4 *a0) {
    s32 v1;
    void *v2;
    void *v3;

    v1 = a0->mUnk_04;
    if (v1 < 2) {
        a0->mUnk_04 = v1 + 1;
        return;
    }
    if (a0->mUnk_86c == 0) {
        return;
    }
    a0->mUnk_86c = 0;
    v2 = CopyConsoleMessage(2, 0, 0xc9, 0);
    FillObjTextBox(a0->mUnk_18, 0);
    if (v2) {
        PrintTextBox(0, func_02103290(2), a0->mUnk_20, 0, v2);
    }
    v3 = CopyConsoleMessage(2, 0, 0xc9, 1);
    FillObjTextBox(a0->mUnk_1c, 0);
    if (v3) {
        PrintTextBox(0, func_02103290(2), a0->mUnk_22, 1, v3);
    }
    QueueObjTextBoxUploads(0);
}

void func_020fc580(void) {}

void func_020fc574(struct Unk020fd7f4 *a0) {
    a0->mUnk_04 = 0;
}

void func_020fc568(void) {
    FinishConsoleSceneEnter();
}

void func_020fc55c(struct Unk020fd7f4 *a0) {
    a0->mUnk_04 = 0;
}

void func_020fc540(void) {
    gConsole->mLeaveDone = 1;
}
