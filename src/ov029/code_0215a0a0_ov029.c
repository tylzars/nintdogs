#include "ov029/code_0215a0a0_ov029.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206b9f4.h"
#include "code_02075030.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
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
#include "main/code_020f8f04.h"
#include "vram_transfer_queue.h"
#include "registers.h"

struct CompeKind5Screen *gCompeKind5Screen;

void NopCompeKind5Callback(void) {}

struct Unk0200562c *CreateCompeKind5Display(struct Unk0207d42cB **heap) {
    struct Unk0200562c *display;
    struct Unk02005e08 displayParams;

    func_02005e08(&displayParams);
    displayParams.mUnk_02 = 0x17;
    displayParams.mUnk_06 = 1;
    displayParams.mUnk_08 = 0;
    displayParams.mUnk_0e = 4;
    displayParams.mUnk_0a = 1;
    displayParams.mUnk_16 = 3;
    displayParams.mUnk_18 = 0x10;
    displayParams.mUnk_10 = 0x60;
    displayParams.mUnk_1c = 0x180;
    displayParams.mUnk_1e = 8;
    EnableMessageWindowPlanes(&displayParams);
    display = func_0200562c(heap, &displayParams);
    func_020075b8(heap);
    func_020054cc(display, 0x200010);
    func_020055fc(&display->mUnk_2c, 1, 0, 0, 0, 0, 1, 0);
    func_020055a4(&display->mUnk_78, 2, 0, 0, 0, 2, 1);
    SetMessageWindowBgs(display);
    return display;
}

void CreateCompeKind5Screen(void *heap, s32 archiveIndex) {
    struct CompeKind5Screen *screen;

    func_020cbea0(heap, 4);
    func_020cbea0(heap, 5);
    func_020cbea0(heap, 6);
    LoadSceneDirArchive(heap, archiveIndex);
    screen = func_020038a8(heap, 0x20);
    screen->mUnk_00 = 0;
    screen->mUnk_04 = 0;
    screen->mUnk_08 = 0;
    screen->mUnk_0c = 0;
    screen->mUnk_10 = 0;
    screen->mConsole = CreateConsole(5, heap);
    screen->mMainOam = func_02006cb4(heap, 0x80);
    screen->mSubOam = func_02006cb4(heap, 0x80);
    SetConsoleMainOamBuffer(screen->mMainOam);
    SetConsoleSubOamBuffer(screen->mSubOam);
    gCompeKind5Screen = screen;
}

void InitCompeKind5Screen(void) {
    void *heap;
    struct Unk0200562c *display;
    struct Unk020068b4Z heapParams;

    heap = func_02002e48(func_02002e50());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    func_020068b4(heap, &heapParams);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, NopCompeKind5Callback);
    display = CreateCompeKind5Display(heap);
    CreateCompeKind5Screen(heap, 3);
    func_020042d8(display);
    UploadMessageWindow();
    RequestLiveTestScene();
    func_020058f0();
    reg_GX_POWCNT &= ~0x8000;
}

void UpdateCompeKind5Screen(void) {
    ResetOamBuffer_inline(gCompeKind5Screen->mMainOam);
    ResetOamBuffer_inline(gCompeKind5Screen->mSubOam);
    UpdateConsole();
}

void UploadCompeKind5Screen(void) {
    struct Unk02006cb4 *mainOam;
    struct Unk02006cb4 *subOam;

    mainOam = gCompeKind5Screen->mMainOam;
    GX_LoadOAM(mainOam->mUnk_04, 0, mainOam->mUnk_00 << 3);
    subOam = gCompeKind5Screen->mSubOam;
    GXS_LoadOAM(subOam->mUnk_04, 0, subOam->mUnk_00 << 3);
    UpdateConsoleBeforeTransfer();
    NNS_GfdDoVramTransfer();
    UpdateConsoleAfterTransfer();
}

// screen of the compe archive that runs a console made with kind 5
s32 RunCompeKind5Screen(void) {
    BOOL running;
    struct Unk02006cb4 *mainOam;
    struct Unk02006cb4 *subOam;

    running = TRUE;
    InitCompeKind5Screen();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        ResetOamBuffer_inline(gCompeKind5Screen->mMainOam);
        ResetOamBuffer_inline(gCompeKind5Screen->mSubOam);
        UpdateConsole();
        if (func_02003a00() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        func_02003fa4();
        mainOam = gCompeKind5Screen->mMainOam;
        GX_LoadOAM(mainOam->mUnk_04, 0, mainOam->mUnk_00 << 3);
        subOam = gCompeKind5Screen->mSubOam;
        GXS_LoadOAM(subOam->mUnk_04, 0, subOam->mUnk_00 << 3);
        UpdateConsoleBeforeTransfer();
        NNS_GfdDoVramTransfer();
        UpdateConsoleAfterTransfer();
        func_02003eec();
    } while (running != 0);
    func_02003cf0(0x3c);
    func_02003aa0(UpdateCompeKind5Screen, UploadCompeKind5Screen);
    func_020075a4();
    ReleaseConsole();
    ReleaseG3dManager();
    ReleaseSceneDirArchive();
    func_020cbd60();
    func_02004270();
    func_02006894();
    *(&gCompeKind5Screen) = NULL;
    return 0;
}
