#include "main/code_0211fe38.h"
#include "main/code_02120804.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "color_blend_and_background_affine.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02120a10.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"

struct SceneHandlers data_0214b7e4 = {0,
                                      'Icon',
                                      'OpPl',
                                      InitOwnerIconScene,
                                      NopUpdateOwnerIconScene,
                                      NopSetupOwnerIconSceneMain,
                                      UpdateOwnerIconSceneMain,
                                      OwnerIconSceneBeforeTransfer,
                                      (s32(*)()) NopOwnerIconSceneAfterTransfer,
                                      SetupOwnerIconSceneEnter,
                                      UpdateOwnerIconSceneEnter,
                                      NopSetupOwnerIconSceneLeave,
                                      UpdateOwnerIconSceneLeave};

const u8 data_021319c8[4] = {2, 3, 0, 0};
const u8 data_021319c4[4] = {0, 1, 0, 0};
const u8 data_021319d4[8] = {4, 5, 6, 7, 8, 9, 0xa, 0xb};
const u8 data_021319cc[8] = {0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13};
const u8 data_021319dc[8] = {2, 3, 4, 5, 6, 7, 8, 9};
const u8 data_021319e4[20] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13};

void InitOwnerIconScene(struct Unk0211ffc0Y *scene) {
    long index;
    s32 cellIndex;
    NNSG2dBinaryFileHeader *buttonRects;
    void *buttonLayout;
    void *buttonImages;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    u32 iconNo;
    s32 marker;

    scene->mUnk_08 = 0;
    scene->mUnk_00 = 0;
    scene->mUnk_04 = scene->mUnk_00;
    scene->mUnk_0c = 0x64000;
    scene->mUnk_10 = 0;
    func_020cf170(&scene->mUnk_74);
    scene->mSavedChoice = -2;
    func_020ff1b4(0x14);
    for (index = 1; index <= 8; index++) {
        func_020c6c18(func_020ff0ac(), (s16) index, &scene->mUnk_d0[index - 1]);
    }
    buttonRects = func_020ff0dc(0x14, "/ownerIcon.bnbl");
    buttonLayout = func_020ff0dc(0x14, "/ownerIcon.bncl");
    buttonImages = func_020ff0dc(0x14, "/fs_ownerIcon_obj.nce.bncd");
    labelLayout = func_020ff0dc(0x14, "/ownerIcon.bnll");
    buttonPalette = func_020ff0dc(0x14, "/fs_ownerIcon_obj.NCLR");
    func_0210350c(2, buttonRects);
    func_02103540(2, buttonLayout);
    func_0210334c(2, buttonImages);
    func_021032f0(2, buttonPalette);
    func_020f2774();
    for (index = 0; index < 2; index++) {
        func_020f2314(0, buttonImages, buttonLayout, data_021319c8[index], 0);
        func_020f1d00(0, data_021319c8[index]);
        func_020f1ba4(0, labelLayout, data_021319c8[index], data_021319c4[index],
                      func_020cbbe8(data_02159e30->mUnk_30, 0xc9, index));
    }
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x14, "/fs_ownerIcon_bg.NCLR", "/fs_ownerIcon_bg.NCGR", "/fs_ownerIcon_bg.NSCR",
                  "/fs_option_bg.NSCR");
    for (index = 0; index < 8; index++) {
        func_020ff5e8(2, data_021319cc[index], index + 6, scene->mUnk_d0[index].mCellLayout,
                      scene->mUnk_d0[index].mNceData, scene->mUnk_d0[index].mPalette, 0, 0);
    }
    for (index = 0; index < 8; index++) {
        scene->mUnk_14[index].mUnk_00 = func_0210306c(2, data_021319d4[index]) - func_0210306c(2, 0x14);
        scene->mUnk_14[index].mUnk_02 = func_0210303c(2, data_021319d4[index]) - func_0210303c(2, 0x14);
    }
    for (index = 0; index < 0x15; index++) {
        func_02102c14(2, (u16) index, 0);
    }
    func_020f97b8();
    for (cellIndex = 0; cellIndex < 0x14; cellIndex++) {
        func_02102c14(2, data_021319e4[cellIndex], 1);
        func_02102ecc(2, data_021319e4[cellIndex], 0, scene->mUnk_0c << 4 >> 0x10);
    }
    iconNo = scene->mUnk_74.mUnk_58;
    if (iconNo >= 1 && iconNo <= 8) {
        func_02102c14(2, 0x14, 1);
        marker = iconNo - 1;
        func_02102ecc(2, 0x14, scene->mUnk_14[marker].mUnk_00,
                      (s16) (scene->mUnk_14[marker].mUnk_02 + (scene->mUnk_0c >> 0xc)));
        func_02102ecc(2, data_021319cc[marker], 2, (s16) ((scene->mUnk_0c >> 0xc) + 2));
    } else {
        func_02102c14(2, 0x14, 0);
    }
    func_0208ff8c(0x30);
}

void NopUpdateOwnerIconScene(void) {}

void NopSetupOwnerIconSceneMain(void) {}

void UpdateOwnerIconSceneMain(struct Unk0211ffc0Y *scene) {
    s32 rectId;
    s32 state;
    s32 arrived;
    s32 touchX;
    s32 touchY;
    s32 icon;
    struct MessageWindow *message;
    s32 gone;
    s32 *savedChoice;
    s32 cellIndex;
    u32 iconNo;
    s32 marker;
    struct Unk020d21e4 storedProfile;
    struct Unk020d21e4 reloadedProfile;

    scene->mUnk_00 = scene->mUnk_04;
    state = scene->mUnk_00;
    savedChoice = &scene->mSavedChoice;
    switch (state) {
        case 0:
            arrived = 1;
            scene->mUnk_0c -= 0x6aaa;
            if (scene->mUnk_0c <= 0) {
                scene->mUnk_0c = 0;
            } else {
                arrived = 0;
            }
            scene->mUnk_10 += 0xb60;
            if (scene->mUnk_10 >= 0x10000) {
                scene->mUnk_10 = 0x10000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mUnk_04 = 1;
            }
            break;
        case 1:
            if (data_02159eb4->mSubTouchEnabled != 0) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                rectId = func_021027bc(2, touchX, touchY);
                if ((gTouchState.mFlags & 2) != 0) {
                    if (rectId == 0) {
                        InitButton(&scene->mUnk_34, 2, 0, 1, 4, 5, 0, 0, 0, 0xa, 0);
                        PressButton(&scene->mUnk_34, (s16) touchX, (s16) touchY);
                        scene->mUnk_70 = 0;
                        scene->mUnk_04 = 2;
                        func_0208ff8c(0);
                    } else if (rectId == 1) {
                        InitButton(&scene->mUnk_34, 2, 1, 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                        PressButton(&scene->mUnk_34, (s16) touchX, (s16) touchY);
                        scene->mUnk_70 = 1;
                        scene->mUnk_04 = 2;
                        func_0208ff8c(1);
                    } else {
                        for (icon = 0; icon < 8; icon++) {
                            if (rectId == data_021319dc[icon]) {
                                scene->mUnk_74.mUnk_58 = icon + 1;
                                func_0208ff8c(0x32);
                            }
                        }
                    }
                }
            }
            break;
        case 2:
            if (UpdateButton(&scene->mUnk_34) != NULL) {
                func_020cf170(&storedProfile);
                if (storedProfile.mUnk_58 >= 9 && scene->mUnk_74.mUnk_58 < 9) {
                    func_020d2c64(0xb, 0x2f79, NULL, NULL, NULL);
                    scene->mUnk_04 = 3;
                } else {
                    func_02003c00(0x14);
                    scene->mUnk_04 = 4;
                    func_0208ff8c(0x31);
                }
            }
            break;
        case 3:
            message = gMessageWindow;
            if (message->mIsClosed != 0) {
                if (message->mChoice == 1) {
                    func_020cf170(&reloadedProfile);
                    scene->mUnk_74.mUnk_58 = reloadedProfile.mUnk_58;
                }
                func_02003c00(0x14);
                scene->mUnk_04 = 4;
                func_0208ff8c(0x31);
            }
            break;
        case 4:
            gone = 1;
            if (func_02003a34() == 0) {
                gone = 0;
            }
            scene->mUnk_0c += 0x6aaa;
            if (scene->mUnk_0c >= 0x64000) {
                scene->mUnk_0c = 0x64000;
            } else {
                gone = 0;
            }
            scene->mUnk_10 -= 0x1111;
            if (scene->mUnk_10 <= 0) {
                scene->mUnk_10 = 0;
            } else {
                gone = 0;
            }
            if (gone != 0) {
                *savedChoice = -1;
                func_020eea98(0x11);
            }
            break;
    }
    for (cellIndex = 0; cellIndex < 0x14; cellIndex++) {
        func_02102c14(2, data_021319e4[cellIndex], 1);
        func_02102ecc(2, data_021319e4[cellIndex], 0, scene->mUnk_0c << 4 >> 0x10);
    }
    iconNo = scene->mUnk_74.mUnk_58;
    if (iconNo >= 1 && iconNo <= 8) {
        func_02102c14(2, 0x14, 1);
        marker = iconNo - 1;
        func_02102ecc(2, 0x14, scene->mUnk_14[marker].mUnk_00,
                      (s16) (scene->mUnk_14[marker].mUnk_02 + (scene->mUnk_0c >> 0xc)));
        func_02102ecc(2, data_021319cc[marker], 2, (s16) ((scene->mUnk_0c >> 0xc) + 2));
    } else {
        func_02102c14(2, 0x14, 0);
    }
}

void OwnerIconSceneBeforeTransfer(struct Unk0211ffc0Y *scene) {
    s32 state;
    s32 alpha;
    s32 windowState;

    if (data_02159eb4->mState == 1) {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1200;
    } else {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x1200;
    }
    SetSubBg1Offset_inline(0, -scene->mUnk_0c >> 0xc);
    state = scene->mUnk_00;
    if (state == 0 || state == 4) {
        alpha = scene->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    }
    windowState = scene->mUnk_00;
    if (windowState != 0 && windowState != 4) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, scene->mUnk_0c >> 0xc, 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, scene->mUnk_0c >> 0xc, 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}
