#include "main/code_021228f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "color_blend_and_background_affine.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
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
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
#include "screen_data_unpack.h"
#include "registers.h"

struct SceneHandlers data_0214bbbc = {0,
                                      'Info',
                                      'OpFr',
                                      InitFriendInfoScene,
                                      NopUpdateFriendInfoScene,
                                      NopSetupFriendInfoSceneMain,
                                      UpdateFriendInfoSceneMain,
                                      FriendInfoSceneBeforeTransfer,
                                      (s32(*)()) NopFriendInfoSceneAfterTransfer,
                                      NopSetupFriendInfoSceneEnter,
                                      UpdateFriendInfoSceneEnter,
                                      NopSetupFriendInfoSceneLeave,
                                      UpdateFriendInfoSceneLeave};

void InitFriendInfoScene(struct Unk021229f8 *scene) {
    struct Unk021229f8 *self = scene;
    struct Unk020cf000 *profile = func_020cd9cc(scene->mUnk_1ca8);
    struct Unk020cf000 *dogSource = func_020cd9cc(self->mUnk_1ca8);
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *nceData;
    void *labelLayout;
    NNSG2dBinaryFileHeader *palette;
    s32 dogCount;
    s32 i;
    struct Unk020cdee8 *dog;
    s32 firstChar;
    struct Unk020cb9f8 *messages;
    struct Unk021229f8 *work;
    struct Unk021229f8 *lastWork;
    struct DogIconImages ownerIcon;
    struct Unk020cdee8 *dogs[3] = {0};
    u16 commentFirstLine[14];
    u16 commentSecondLine[14];
    struct DogIconImages dogIcon;

    self->mUnk_08 = 0;
    func_020ff1b4(0x16);
    func_020c6c18(func_020ff0ac(), profile->mUnk_00.mUnk_58B, &ownerIcon);
    rects = func_020ff0dc(0x16, "/friendInfo.bnbl");
    cellLayout = func_020ff0dc(0x16, "/friendInfo.bncl");
    nceData = func_020ff0dc(0x16, "/fs_friendInfo_obj.nce.bncd");
    labelLayout = func_020ff0dc(0x16, "/friendInfo.bnll");
    palette = func_020ff0dc(0x16, "/fs_friendInfo_obj.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    func_020f2774();
    dogCount = 0;
    {
        struct Unk0214bbac boxIds = {{0xf, 0x10, 0x11, 0x12, 0x13, 0x14}};
        struct Unk0214bbac labelIds = {{0, 1, 2, 3, 4, 5}};

        for (i = 0; i < 3; i++) {
            if (dogSource->mUnk_68[i].mBreed != 0xffff) {
                dogs[dogCount++] = &dogSource->mUnk_68[i];
            }
        }
        for (i = 0; i < 6; i++) {
            func_020f2314(0, nceData, cellLayout, boxIds.mUnk_00[i], 0);
            func_020f1d00(0, boxIds.mUnk_00[i]);
            switch (boxIds.mUnk_00[i] - 0xf) {
                case 0:
                case 1:
                case 2:
                    dog = dogs[i];
                    if (dog != NULL) {
                        func_020f1ba4(0, labelLayout, boxIds.mUnk_00[i], labelIds.mUnk_00[i], dog->mUnk_04);
                    }
                    break;
                case 3:
                    func_020f1ba4(0, labelLayout, boxIds.mUnk_00[i], labelIds.mUnk_00[i], profile->mUnk_00.mUnk_0c);
                    break;
                case 4:
                    MIi_CpuCopy16(profile->mUnk_00.mUnk_22, commentFirstLine, 0x1a);
                    commentFirstLine[13] = 0xa;
                    MIi_CpuCopy16(profile->mUnk_00.mUnk_3c, commentSecondLine, 0x1a);
                    firstChar = commentSecondLine[0];
                    commentSecondLine[13] = 0;
                    if (firstChar == 0) {
                        commentFirstLine[13] = 0;
                    }
                    func_020f1ba4(0, labelLayout, boxIds.mUnk_00[i], labelIds.mUnk_00[i], commentFirstLine);
                    break;
                case 5:
                    messages = data_02159e30->mUnk_30;
                    func_020f1ba4(0, labelLayout, boxIds.mUnk_00[i], labelIds.mUnk_00[i],
                                  func_020cbbe8(messages, func_020ce888(profile->mUnk_00.mUnk_08) + 0x2f45, NULL));
                    break;
            }
        }
    }
    func_020ff5e8(2, 5, 0xa, ownerIcon.mCellLayout, ownerIcon.mNceData, ownerIcon.mPalette, 0, 0);
    for (i = 0; i < 3; i++) {
        if (dogs[i] != NULL) {
            func_020c6a7c(func_020ff0ac(), dogs[i]->mBreed, dogs[i]->mVariant, &dogIcon);
            func_020ff5e8(2, data_02131a5c[i], i + 0xb, dogIcon.mCellLayout, dogIcon.mNceData, dogIcon.mPalette, 0, 0);
        }
    }
    func_020ecdcc(&self->mUnk_64, 2, 0x2b, 0x15, 2, profile->mUnk_00.mUnk_5a, 1, 0);
    func_020ecdcc(&self->mUnk_8c, 2, 0x2b, 0x18, 2, profile->mUnk_00.mUnk_5b, 1, 0);
    func_020ecdcc(&self->mUnk_b4, 2, 0x1f, 0x1a, 5, profile->mUnk_00.mUnk_08, 1, 0);
    for (i = 0; i < 0x37; i++) {
        func_02102c14(2, (u16) i, FALSE);
    }
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x16, "/fs_friendInfo_bg.NCLR", "/fs_friendInfo_bg.NCGR", "/fs_friendInfo_bg.NSCR",
                  "/fs_option_bg.NSCR");
    work = self;
    work->mUnk_00 = FRIEND_INFO_STATE_BG_IN;
    work->mUnk_04 = work->mUnk_00;
    work->mUnk_0c = 0;
    work->mUnk_10 = 0;
    work->mCellShiftX = 0;
    work->mUnk_18 = 0;
    work->mButtonShiftX = 0x3c000;
    UpdateFriendInfoCells(work);
    func_020f97b8();
    func_020f9874();
    SetKeepTouchEnabled(FALSE);
    lastWork = self;
    lastWork->mErasePending = FALSE;
    lastWork->mBackPressed = FALSE;
}

void NopUpdateFriendInfoScene(void) {}

void NopSetupFriendInfoSceneMain(void) {}

void UpdateFriendInfoSceneMain(struct Unk021229f8 *scene) {
    s32 state;
    s16 *friendIndex;
    BOOL fadeDone;
    BOOL enterDone;
    s32 enterBlend;
    s32 enterShift;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;
    BOOL leaveDone;
    s32 leaveBlend;
    s32 leaveShift;
    BOOL fadeOutDone;
    struct MessageWindow *window;

    scene->mUnk_00 = scene->mUnk_04;
    state = scene->mUnk_00;
    friendIndex = &scene->mUnk_1ca8;
    switch (state) {
        case FRIEND_INFO_STATE_BG_IN:
            fadeDone = TRUE;
            scene->mUnk_10 = scene->mUnk_10 + 0x1999;
            if (scene->mUnk_10 >= 0x10000) {
                scene->mUnk_10 = 0x10000;
            } else {
                fadeDone = FALSE;
            }
            if (fadeDone != 0) {
                scene->mUnk_04 = FRIEND_INFO_STATE_OBJ_IN;
            }
            break;
        case FRIEND_INFO_STATE_OBJ_IN:
            enterDone = TRUE;
            scene->mUnk_18 = scene->mUnk_18 + 0x1999;
            enterBlend = scene->mUnk_18;
            if (enterBlend >= 0x10000) {
                scene->mUnk_18 = 0x10000;
            } else {
                enterDone = FALSE;
            }
            enterShift = scene->mButtonShiftX;
            scene->mButtonShiftX = enterShift - 0xa000;
            if (scene->mButtonShiftX <= 0) {
                scene->mButtonShiftX = 0;
            } else {
                enterDone = FALSE;
            }
            if (enterDone != 0) {
                scene->mUnk_04 = FRIEND_INFO_STATE_MAIN;
                if (func_020c8cb8(&func_020cd9cc(*friendIndex)->mUnk_00.mUnk_00) != 0) {
                    func_02088e78();
                }
            }
            break;
        case FRIEND_INFO_STATE_MAIN:
            if (scene->mBackPressed == 0) {
                SetKeepTouchEnabled(TRUE);
            }
            if (data_02159eb4->mKeepPress == 1) {
                scene->mBackPressed = TRUE;
            }
            console = data_02159eb4;
            if (console->mKeepPressDone == 1) {
                scene->mUnk_04 = FRIEND_INFO_STATE_OBJ_OUT;
                func_020f9800();
            } else if (console->mSubTouchEnabled != 0 && scene->mBackPressed == 0) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                rect = func_021027bc(2, touchX, touchY);
                if ((gTouchState.mFlags & 2) != 0 && rect == 0) {
                    InitButton(&scene->mUnk_24, 2, 0x37, 0, 0, 0, 1, 2, 2, 0xa, 0);
                    PressButton(&scene->mUnk_24, (s16) touchX, (s16) touchY);
                    scene->mUnk_04 = FRIEND_INFO_STATE_PRESS;
                    SetKeepTouchEnabled(FALSE);
                    func_0208ff8c(0x2a);
                }
            }
            break;
        case FRIEND_INFO_STATE_OBJ_OUT:
            leaveDone = TRUE;
            scene->mUnk_18 -= 0x2aaa;
            leaveBlend = scene->mUnk_18;
            if (leaveBlend <= 0) {
                scene->mUnk_18 = 0;
            } else {
                leaveDone = FALSE;
            }
            leaveShift = scene->mButtonShiftX;
            scene->mButtonShiftX = leaveShift + 0xa000;
            if (scene->mButtonShiftX >= 0x3c000) {
                scene->mButtonShiftX = 0x3c000;
            } else {
                leaveDone = FALSE;
            }
            if (leaveDone != 0) {
                scene->mUnk_04 = FRIEND_INFO_STATE_BG_OUT;
            }
            break;
        case FRIEND_INFO_STATE_BG_OUT:
            fadeOutDone = TRUE;
            scene->mUnk_10 -= 0x1999;
            if (scene->mUnk_10 <= 0) {
                scene->mUnk_10 = 0;
            } else {
                fadeOutDone = FALSE;
            }
            if (fadeOutDone != 0) {
                RequestFriendListScene();
                func_02088df0();
                if (scene->mErasePending != 0) {
                    func_020cd974(*friendIndex);
                }
            }
            break;
        case FRIEND_INFO_STATE_PRESS:
            if (UpdateButton(&scene->mUnk_24) != NULL) {
                func_020d2c64(0xb, 0x2fa9, NULL, NULL, NULL);
                scene->mUnk_04 = FRIEND_INFO_STATE_CONFIRM_ERASE;
            }
            break;
        case FRIEND_INFO_STATE_CONFIRM_ERASE:
            window = gMessageWindow;
            if (window->mIsClosed != 0) {
                if (window->mChoice != 0) {
                    scene->mUnk_04 = FRIEND_INFO_STATE_MAIN;
                    scene->mBackPressed = FALSE;
                } else {
                    scene->mErasePending = TRUE;
                    scene->mUnk_04 = FRIEND_INFO_STATE_OBJ_OUT;
                    func_020f9800();
                }
            }
            break;
    }
    UpdateFriendInfoCells(scene);
}

void FriendInfoSceneBeforeTransfer(struct Unk021229f8 *scene) {
    s32 state;
    s32 bgBlend;
    s32 objBlend;

    reg_G2S_DB_BG1OFS = 0x1ff0000 & (scene->mUnk_0c >> 0xc << 0x10);
    state = scene->mUnk_00;
    if (state == FRIEND_INFO_STATE_BG_IN || state == FRIEND_INFO_STATE_BG_OUT) {
        bgBlend = scene->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, bgBlend, 0x10 - bgBlend);
        return;
    }
    if (state != FRIEND_INFO_STATE_OBJ_IN && state != FRIEND_INFO_STATE_OBJ_OUT) {
        return;
    }
    objBlend = scene->mUnk_18 >> 0xc;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 2, objBlend, 0x10 - objBlend);
}

void NopFriendInfoSceneAfterTransfer(void) {}

void NopSetupFriendInfoSceneEnter(void) {}

void UpdateFriendInfoSceneEnter(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void NopSetupFriendInfoSceneLeave(void) {}

void UpdateFriendInfoSceneLeave(void) {
    data_02159eb4->mLeaveDone = 1;
}
