#include "ov027/code_0215a0a0_ov027.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_020681f8.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_02075030.h"
#include "code_02085e88.h"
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
#include "main/code_020d21e4.h"

const struct Unk020861a4Z gCompeTextSpecX = {0x80};
const struct Unk020861a4Z gCompeTextSpecY = {0xa};
u16 gCompeTextPalette[16] = {0, 0, 0x1f, 0x3e0, 0x7c00};
struct CompeTextScreen *gCompeTextScreen;

void NopCompeTextCallback(void) {}

void *CreateCompeTextView3d(struct Unk0207d42cB **heap) {
    struct Unk020ca3a8 *modelResource;
    void *view;
    struct Unk020c9e1c *camera;
    Vec3 *direction;
    struct Unk020c9f38 *node;
    struct Unk020c90bc sceneParams;

    func_020c9304(heap);
    modelResource = func_020ca3a8(heap, func_020c74f0(heap, 0));
    func_020ca2ec();
    func_020c9154(&sceneParams);
    view = func_020c90bc(heap, &sceneParams);
    camera = func_020ca604(view);
    camera->mUnk_3c.x = 0;
    camera->mUnk_3c.y = 0x400;
    camera->mUnk_3c.z = 0;
    camera->mUnk_30.x = 0;
    camera->mUnk_30.y = 0x3000;
    camera->mUnk_30.z = 0x7000;
    VEC_Subtract(&camera->mUnk_3c, &camera->mUnk_30, &camera->mUnk_48);
    direction = &camera->mUnk_48;
    func_02006a20(direction, direction);
    node = func_020ca5d4(view, 0);
    func_020ca4f4(node, func_020caa6c(heap, 0x88, modelResource));
    return view;
}

void InitCompeTextScreen(void) {
    s32 entry;
    s32 column;
    s32 row;
    struct Unk02007344 *textChars;
    void *heap;
    struct Unk0200562c *display;
    struct CompeTextScreen *screen;
    vu16 fill;
    struct Unk020068b4Z heapParams;
    struct Unk02005e08 displayParams;

    heap = func_02002e48(func_02002e50());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    func_020068b4(heap, &heapParams);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, NopCompeTextCallback);
    func_020c77e0(heap, 3);
    func_02005e08(&displayParams);
    displayParams.mUnk_02 = 5;
    displayParams.mUnk_06 = 1;
    displayParams.mUnk_0a = 1;
    displayParams.mUnk_08 = 0;
    displayParams.mUnk_0e = 8;
    displayParams.mUnk_16 = 7;
    displayParams.mUnk_18 = 0x10;
    displayParams.mUnk_10 = 0x40;
    display = func_0200562c(heap, &displayParams);
    func_020055fc(&display->mUnk_2c, 2, 0, 0, 1, 5, 1, 0);
    func_020055a4(&display->mUnk_2c, 1, 0, 0, 0, 0x18, 1);
    screen = func_020038a8(heap, 0x608);
    screen->mView3d = NULL;
    screen->mTextChars = func_020073e4(heap, 0x20, 0x18, 0);
    textChars = screen->mTextChars;
    fill = 0;
    MIi_CpuClear16(fill, textChars->mUnk_00.mUnk_00, textChars->mUnk_10);
    for (row = 0; row < 0x18; row++) {
        column = 0;
        do {
            entry = column + row * 0x20;
            screen->mScreenMap[entry] = entry;
            column++;
        } while (column < 0x20);
    }
    gCompeTextScreen = screen;
    func_020042d8(display);
    gCompeTextScreen->mView3d = CreateCompeTextView3d(heap);
    GX_LoadBGPltt(gCompeTextPalette, 0, 0x20);
    func_0208022c(gCompeTextScreen->mScreenMap, 0x600);
    GX_LoadBG2Scr(gCompeTextScreen->mScreenMap, 0, 0x600);
    func_020058f0();
}

void UpdateCompeTextScreen(void) {
    u8 drawRecord[24];

    func_020ca618(gCompeTextScreen->mView3d);
    {
        struct {
            struct Unk020861a4Z mUnk_00;
            struct Unk020861a4Z mUnk_02;
        } specs;

        specs.mUnk_00 = gCompeTextSpecX;
        specs.mUnk_02 = gCompeTextSpecY;
        func_020cacf0(drawRecord, data_02159e5c, gCompeTextScreen->mTextChars, specs.mUnk_00, specs.mUnk_02, 1, 1,
                      func_020cbbe8(data_02159e30->mUnk_28, 0x27d8, 0), 1, 0);
    }
}

void UploadCompeText(void) {
    struct Unk02007344 *textChars;

    textChars = gCompeTextScreen->mTextChars;
    func_0208022c(textChars->mUnk_00.mUnk_00, textChars->mUnk_10);
    func_02007344(gCompeTextScreen->mTextChars, 0, 0);
}

// screen of the compe archive that shows one fixed message
s32 RunCompeTextScreen(void) {
    BOOL running;
    u8 drawRecord[24];
    struct Unk02007344 *textChars;

    running = TRUE;
    InitCompeTextScreen();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618(gCompeTextScreen->mView3d);
        {
            struct Unk020861a4Z specX = {0x80};
            struct Unk020861a4Z specY = {0xa};

            func_020cacf0(drawRecord, data_02159e5c, gCompeTextScreen->mTextChars, specX, specY, 1, 1,
                          func_020cbbe8(data_02159e30->mUnk_28, 0x27d8, 0), 1, 0);
        }
        if (func_02003a00() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        func_02003fa4();
        textChars = gCompeTextScreen->mTextChars;
        func_0208022c(textChars->mUnk_00.mUnk_00, textChars->mUnk_10);
        func_02007344(gCompeTextScreen->mTextChars, 0, 0);
        func_02003eec();
    } while (running != 0);
    func_02003cf0(0x3c);
    func_02003aa0(UpdateCompeTextScreen, UploadCompeText);
    func_020c92d8();
    func_02004270();
    func_02006894();
    func_020c7740();
    *(&gCompeTextScreen) = NULL;
    return 0;
}
