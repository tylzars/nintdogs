#include "ov012/code_0215a0a0_ov012.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020681f8.h"
#include "code_02075030.h"
#include "code_02080df4.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "vram_transfer_queue.h"
#include "registers.h"

u16 gConsoleTestText[16] = {0x30c6, 0x30b9, 0x30c8};
struct ConsoleTestWork *gConsoleTestWork;

void NopConsoleTestCallback3(void) {}

struct Unk0200562c *CreateConsoleTestDisplay(struct Unk0207d42cB **heap) {
    struct Unk0200562c *display;
    struct Unk02005e08 params;

    func_02005e08(&params);
    params.mUnk_02 = 0x17;
    params.mUnk_08 = 0;
    params.mUnk_06 = 1;
    params.mUnk_0e = 4;
    params.mUnk_0a = 1;
    params.mUnk_16 = 3;
    params.mUnk_18 = 0x10;
    params.mUnk_10 = 0x60;
    params.mUnk_1c = 0x180;
    params.mUnk_1e = 8;
    func_020d4660(&params);
    display = func_0200562c(heap, &params);
    func_020075b8(heap);
    func_020054cc(display, 0x200010);
    func_020055fc(&display->mUnk_2c, 1, 0, 0, 0, 0, 1, 0);
    func_020055a4(&display->mUnk_78, 2, 0, 0, 0, 2, 1);
    func_020d45fc(display);
    return display;
}

void InitConsoleTestWork(void *heap, s32 archiveKind) {
    struct ConsoleTestWork *work;
    s32 kind;

    func_020c77e0(heap, archiveKind);
    work = func_020038a8(heap, 0x24);
    work->mScene = NULL;
    work->mUnk_04 = 0;
    work->mKind = 0;
    work->mTouching = 0;
    work->mTouchX = 0;
    work->mTouchY = 0;
    kind = work->mKind;
    switch (kind) {
        case 0:
            work->mConsole = CreateConsole(2, heap);
            break;
        case 1:
            work->mConsole = CreateConsole(9, heap);
            break;
        case 2:
            work->mConsole = CreateConsole(9, heap);
            break;
        case 3:
            work->mConsole = CreateConsole(0, heap);
            break;
        case 4:
            work->mConsole = CreateConsole(0, heap);
            break;
        case 6:
            work->mConsole = CreateConsole(1, heap);
            break;
        case 5:
            work->mConsole = CreateConsole(2, heap);
            break;
    }
    work->mMainOam = func_02006cb4(heap, 0x80);
    work->mSubOam = func_02006cb4(heap, 0x80);
    SetConsoleMainOamBuffer(work->mMainOam);
    SetConsoleSubOamBuffer(work->mSubOam);
    gConsoleTestWork = work;
}

struct Unk020ca6f4 *CreateConsoleTestScene(struct Unk0207d42cB **heap) {
    struct Unk020ca6f4 *scene;
    struct Unk020c9e1c *camera;
    Vec3 *direction;
    struct Unk020c90bc sceneParams;

    func_020c9304(heap);
    func_020c74f0(heap, 0);
    func_020ca2ec();
    func_020c9154(&sceneParams);
    scene = func_020c90bc(heap, &sceneParams);
    camera = func_020ca604(scene);
    camera->mUnk_3c.x = 0;
    camera->mUnk_3c.y = 0x400;
    camera->mUnk_3c.z = 0;
    camera->mUnk_30.x = 0;
    camera->mUnk_30.y = 0x3000;
    camera->mUnk_30.z = 0x7000;
    VEC_Subtract(&camera->mUnk_3c, &camera->mUnk_30, &camera->mUnk_48);
    direction = &camera->mUnk_48;
    func_02006a20(direction, direction);
    return scene;
}

void InitConsoleTestScreen(void) {
    struct Unk0207d42cB **heap;
    struct Unk0200562c *display;
    s32 kind;
    s32 shownKind;
    struct Unk020068b4Z heapGroup;

    heap = func_02002e48(func_02002e50());
    heapGroup.mUnk_00 = 0xff;
    heapGroup.mUnk_02 = 0;
    func_020068b4(heap, &heapGroup);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, NopConsoleTestCallback3);
    display = CreateConsoleTestDisplay(heap);
    InitConsoleTestWork(heap, 2);
    if (gConsoleTestWork->mKind == 0) {
        func_020cbea0(heap, 7);
    }
    func_020042d8(display);
    gConsoleTestWork->mScene = CreateConsoleTestScene(heap);
    func_020d44f4();
    kind = gConsoleTestWork->mKind;
    switch (kind) {
        case 0:
            RequestTestScene();
            break;
        case 1:
            RequestKeyboardScene(7, 1, 0);
            break;
        case 2:
            RequestItemListScene(0, -1);
            break;
        case 3:
            RequestHomeClockScene();
            break;
        case 4:
            RequestMainMenuScene();
            break;
        case 5:
            RequestKeyboardScene(7, 1, gConsoleTestText);
            break;
        case 6:
            RequestOpeningScene();
            break;
    }
    func_020058f0();
    shownKind = gConsoleTestWork->mKind;
    switch (shownKind) {
        case 3:
        case 4:
            reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
            return;
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
        default:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            return;
    }
}

static inline void UpdateConsoleTestObjects(void) {
    func_020ca618(gConsoleTestWork->mScene);
    ResetOamBuffer_inline(gConsoleTestWork->mMainOam);
    ResetOamBuffer_inline(gConsoleTestWork->mSubOam);
    UpdateConsole();
}

static inline void UpdateConsoleTestFrame(void) {
    s32 touchY;
    u8 macAddress[6];

    UpdateConsoleTestObjects();
    gConsoleTestWork->mTouching = gTouchState.mFlags & 1 ? 1 : 0;
    if (gConsoleTestWork->mTouching != 0) {
        touchY = gTouchState.mY;
        gConsoleTestWork->mTouchX = gTouchState.mX;
        gConsoleTestWork->mTouchY = touchY;
    }
    OS_GetMacAddress(macAddress);
}

void UpdateConsoleTestWhileFading(void) {
    UpdateConsoleTestFrame();
}

void DrawConsoleTestWhileFading(void) {
    UpdateConsoleBeforeTransfer();
    NNS_GfdDoVramTransfer();
    UpdateConsoleAfterTransfer();
}

s32 RunConsoleTestScreen(void) {
    s32 running;

    running = TRUE;
    InitConsoleTestScreen();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        UpdateConsoleTestFrame();
        if (func_02003a00() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        func_02003fa4();
        UpdateConsoleBeforeTransfer();
        NNS_GfdDoVramTransfer();
        UpdateConsoleAfterTransfer();
        func_02003eec();
    } while (running != 0);
    func_02003cf0(0x3c);
    func_02003aa0(UpdateConsoleTestWhileFading, DrawConsoleTestWhileFading);
    func_020075a4();
    ReleaseConsole();
    func_020c92d8();
    func_020c7740();
    func_020cbd60();
    func_02004270();
    func_02006894();
    gConsoleTestWork = NULL;
    return 0;
}
