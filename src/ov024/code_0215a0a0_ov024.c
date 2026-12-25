#include "ov024/code_0215a0a0_ov024.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020681f8.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"

s16 gScanFoundTimer;
void **gScanScreenView3d;

void InitScanScreen(void) {
    void *heap;
    struct Unk0200562c *display;
    void **viewSlot;
    void *view;
    struct Camera *camera;
    Vec3 *target;
    Vec3 *position;
    Vec3 *direction;
    struct Unk020068b4Z heapParams;
    struct Unk02005e08 displayParams;
    struct View3dParams viewParams;

    heap = func_02002e48(func_02002e50());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    func_020068b4(heap, &heapParams);
    func_020068b0(heap, 4);
    func_020066f0(1, func_02006890);
    func_020066f0(2, func_020067c8);
    func_020066f0(3, func_02006724);
    func_020c0e24();
    func_02005e08(&displayParams);
    displayParams.mUnk_02 = 1;
    displayParams.mUnk_06 = 1;
    displayParams.mUnk_0a = 1;
    displayParams.mUnk_08 = 0;
    displayParams.mUnk_0e = 8;
    displayParams.mUnk_16 = 7;
    displayParams.mUnk_18 = 0x10;
    displayParams.mUnk_10 = 0x40;
    display = func_0200562c(heap, &displayParams);
    func_020055fc(&display->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    viewSlot = func_020038a8(heap, 4);
    *viewSlot = NULL;
    gScanScreenView3d = viewSlot;
    func_020042d8(display);
    InitG3dManager(heap);
    SetupModelResList();
    InitView3dParams(&viewParams);
    view = CreateView3d(heap, &viewParams);
    camera = func_020ca604(view);
    target = &camera->mTarget;
    camera->mTarget.x = 0;
    target->y = 0x400;
    target->z = 0;
    camera->mPos.x = 0;
    position = &camera->mPos;
    position->y = 0x3000;
    position->z = 0x7000;
    VEC_Subtract(target, position, &camera->mForward);
    direction = &camera->mForward;
    func_02006a20(direction, direction);
    *gScanScreenView3d = view;
    func_020058f0();
}

void UpdateScanScreen(void) {
    s32 pressed;
    s16 *timer;
    s32 frames;

    func_020ca618(*gScanScreenView3d);
    pressed = gKeyState.mPressed;
    if ((u16) (pressed & 1) != 0) {
        func_020c0b00();
    } else if ((u16) (pressed & 2) != 0) {
        func_020c0aec();
    }
    func_020c0898();
    if (func_020c0e08() != 0) {
        gScanFoundTimer = SCAN_FOUND_FRAMES;
    }
    timer = &gScanFoundTimer;
    frames = *timer;
    if (frames > 0) {
        *timer = frames - 1;
    }
    func_020c089c(timer);
}

void NopScanScreenUpload(void) {}

s32 RunScanScreen(void) {
    BOOL running;
    s32 pressed;
    s32 timer;

    running = TRUE;
    InitScanScreen();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618(*gScanScreenView3d);
        pressed = gKeyState.mPressed;
        if ((u16) (pressed & 1) != 0) {
            func_020c0b00();
        } else if ((u16) (pressed & 2) != 0) {
            func_020c0aec();
        }
        func_020c0898();
        if (func_020c0e08() != 0) {
            gScanFoundTimer = SCAN_FOUND_FRAMES;
        }
        timer = gScanFoundTimer;
        if (timer > 0) {
            timer--;
            gScanFoundTimer = timer;
        }
        func_020c089c(timer);
        if (func_02003a00() != 0 && (u16) (gKeyState.mPressed & 8) != 0 && (u16) (gKeyState.mDown & 4) != 0) {
            running = FALSE;
        }
        func_02003fa4();
        func_02003eec();
    } while (running != 0);
    func_02003cf0(0x3c);
    func_02003aa0(UpdateScanScreen, NopScanScreenUpload);
    ReleaseG3dManager();
    func_02004270();
    func_02006894();
    gScanScreenView3d = NULL;
    return 0;
}
