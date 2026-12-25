#include "ov001/code_0215a0a0_ov001.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020652a4.h"
#include "code_0206b374.h"
#include "code_0206b9f4.h"
#include "color_blend_and_background_affine.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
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
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "ov001/code_0215a99c.h"
#include "ov001/code_0215ae1c.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void UpdateTrainingPicture(void) {
    s32 state;
    s32 nextFrame;
    s32 frameCount;

    gTrainingBook->mUnk_c134 = gTrainingBook->mUnk_c138;
    state = gTrainingBook->mUnk_c134;
    switch (state) {
        default:
            return;
        case 0:
            if (gTrainingBook->mUnk_c154 != -1 || gTrainingBook->mUnk_c158 != -1) {
                gTrainingBook->mUnk_c14c = gTrainingBook->mUnk_c154;
                gTrainingBook->mUnk_c150 = gTrainingBook->mUnk_c158;
                gTrainingBook->mUnk_c154 = -1;
                gTrainingBook->mUnk_c158 = -1;
                gTrainingBook->mUnk_c13c = 0;
                gTrainingBook->mUnk_c1dc = TRUE;
                gTrainingBook->mUnk_c138 = 1;
                return;
            }
            if (gTrainingFrameCounts[gTrainingBook->mUnk_00][gTrainingBook->mUnk_0c] <= 1) {
                return;
            }
            gTrainingBook->mUnk_c140++;
            if (gTrainingBook->mUnk_c140 <= 0x12c) {
                return;
            }
            nextFrame = gTrainingBook->mUnk_c148 + 1;
            frameCount = gTrainingFrameCounts[gTrainingBook->mUnk_00][gTrainingBook->mUnk_0c];
            if (nextFrame >= frameCount) {
                nextFrame = 0;
            }
            gTrainingBook->mUnk_c154 = gTrainingBook->mUnk_c144;
            gTrainingBook->mUnk_c158 = nextFrame;
            gTrainingBook->mUnk_c140 = 0;
            return;
        case 1:
            gTrainingBook->mUnk_c13c += 0xccc;
            if (gTrainingBook->mUnk_c13c <= 0x10000) {
                return;
            }
            gTrainingBook->mUnk_c144 = gTrainingBook->mUnk_c14c;
            gTrainingBook->mUnk_c148 = gTrainingBook->mUnk_c150;
            NNS_GfdRegisterNewVramTransferTask(
                0xc, 0, (gTrainingBook->mUnk_c16c + gTrainingBook->mUnk_c144)[gTrainingBook->mUnk_c148], 0xc000);
            NNS_GfdRegisterNewVramTransferTask(
                0xf, 0, (gTrainingBook->mUnk_c1a4 + gTrainingBook->mUnk_c144)[gTrainingBook->mUnk_c148], 0x100);
            gTrainingBook->mUnk_c13c = 0;
            gTrainingBook->mUnk_c138 = 0;
            return;
    }
}

void UpdateTrainingBook(void) {
    struct Unkov001_0215c540 *book;
    struct Unkov001_0215c540 *work;

    book = gTrainingBook;
    if (!book) {
        return;
    }
    UpdateTrainingState();
    UpdateTrainingPicture();
    ResetOamBuffer_inline(gConsole->mMainOamBuffer);
    ResetOamBuffer_inline(gConsole->mSubOamBuffer);
    work = gTrainingBook;
    func_020fbf44(work->mUnk_c164, work->mUnk_c160, gConsole->mSubOamBuffer, work->mUnk_c034, 0);
}

void DrawTrainingBook(void) {
    u32 pixels;
    s32 i;
    s32 j;

    if (!gTrainingBook) {
        return;
    }
    reg_G2S_DB_BG1OFS = (-gTrainingBook->mUnk_1c >> 12) & 0x1ff;
    reg_G2S_DB_BG2OFS = (-gTrainingBook->mUnk_1c >> 12) & 0x1ff;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 2, gTrainingBook->mUnk_20 >> 12, 16 - (gTrainingBook->mUnk_20 >> 12));
    if (gTrainingBook->mUnk_c1dc != 0) {
        func_0208022c((gTrainingBook->mUnk_c16c + gTrainingBook->mUnk_c14c)[gTrainingBook->mUnk_c150], 0xc000);
        for (i = 0; i < 192; i++) {
            for (j = 0; j < 64; j++) {
                pixels = (gTrainingBook->mUnk_c16c +
                          gTrainingBook->mUnk_c14c)[gTrainingBook->mUnk_c150][(u32) ((i * 256 + j * 4) >> 2)] |
                         0x80808080;
                GX_LoadBG3Scr(&pixels, i * 256 + j * 4, 4);
            }
        }
        NNS_GfdRegisterNewVramTransferTask(
            0xf, 0x100, (gTrainingBook->mUnk_c1a4 + gTrainingBook->mUnk_c14c)[gTrainingBook->mUnk_c150], 0x100);
        gTrainingBook->mUnk_c1dc = FALSE;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 4, gTrainingBook->mUnk_c13c >> 12, 16 - (gTrainingBook->mUnk_c13c >> 12));
    GX_LoadOAM(gConsole->mMainOamBuffer->mUnk_04, 0, gConsole->mMainOamBuffer->mUnk_00 << 3);
    GXS_LoadOAM(gConsole->mSubOamBuffer->mUnk_04, 0, gConsole->mSubOamBuffer->mUnk_00 << 3);
}

BOOL IsTrainingDone(void) {
    return gTrainingBook->mUnk_08;
}

void NopTrainingCallback3(void) {}

struct Unk0200562c *CreateTrainingDisplay(struct Unk0207d42cB **heap) {
    struct Unk0200562c *display;
    struct Unk02005e08 params;

    func_02005e08(&params);
    params.mUnk_02 = 0x1c;
    params.mUnk_06 = 1;
    params.mUnk_08 = 5;
    params.mUnk_0a = 0;
    params.mUnk_04 = 0x16;
    params.mUnk_0c = 0;
    params.mUnk_0e = 3;
    params.mUnk_1c = 4;
    params.mUnk_1e = 8;
    params.mUnk_10 = 0x60;
    display = func_0200562c(heap, &params);
    func_02005554(&display->mUnk_2c, 2, 0, 1, 0, 4);
    func_0200552c(&display->mUnk_2c, 1, 0, 1, 0, 8);
    func_020055cc(&display->mUnk_78, 3, 0, 0, 0, 8, 2, 0);
    func_020055a4(&display->mUnk_78, 2, 0, 0, 0, 0xc, 4);
    func_020054cc(display, 0x200010);
    func_020054c4(display, 0x200010);
    reg_G2S_DB_BLDCNT = 0;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    func_020075b8(heap);
    return display;
}

void InitTrainingScreen(s32 category) {
    struct Unk0207d42cB **heap;
    struct Unk02006cb4 *mainOam;
    struct Unk02006cb4 *subOam;
    struct Unk020068b4Z heapGroup;

    heap = func_02003558(func_02002e48(func_02002e50()));
    heapGroup.mUnk_00 = 0xff;
    heapGroup.mUnk_02 = 0;
    func_020068b4(heap, &heapGroup);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, NopTrainingCallback3);
    func_020042d8(CreateTrainingDisplay(heap));
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020cbea0(heap, 0xa);
    func_020cbea0(heap, 0);
    CreateConsole(0xd, heap);
    mainOam = func_02006cb4(heap, 0x80);
    subOam = func_02006cb4(heap, 0x80);
    ResetOamBuffer_inline(mainOam);
    ResetOamBuffer_inline(subOam);
    SetConsoleMainOamBuffer(mainOam);
    SetConsoleSubOamBuffer(subOam);
    InitTrainingBook(heap, (s16) category);
    func_020893f8(4);
    func_020058f0();
}

void UpdateTrainingWhileFading(void) {
    UpdateTrainingBook();
    UpdateConsole();
}

void DrawTrainingWhileFading(void) {
    DrawTrainingBook();
    UpdateConsoleBeforeTransfer();
    NNS_GfdDoVramTransfer();
    UpdateConsoleAfterTransfer();
}

s32 RunTrainingBook(s32 category) {
    s32 running;

    running = TRUE;
    InitTrainingScreen(category);
    func_02003de8(0x1e);
    do {
        func_0200412c();
        UpdateTrainingBook();
        UpdateConsole();
        if (IsTrainingDone() != 0) {
            running = FALSE;
        }
        func_02003fa4();
        DrawTrainingBook();
        UpdateConsoleBeforeTransfer();
        NNS_GfdDoVramTransfer();
        UpdateConsoleAfterTransfer();
        func_02003eec();
    } while (running != 0);
    func_02003aa0(UpdateTrainingWhileFading, DrawTrainingWhileFading);
    func_020075a4();
    func_02004270();
    func_02006894();
    func_020cbd60();
    func_020f9a28();
    ReleaseConsole();
    return 0;
}
