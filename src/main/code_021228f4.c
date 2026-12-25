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

struct SceneHandlers gFriendInfoSceneHandlers = {0,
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

void InitFriendInfoScene(struct FriendInfoScene *scene) {
    struct FriendInfoScene *self = scene;
    struct FriendProfile *profile = GetFriendRecord(scene->mFriendIndex);
    struct FriendProfile *dogSource = GetFriendRecord(self->mFriendIndex);
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *nceData;
    void *labelLayout;
    NNSG2dBinaryFileHeader *palette;
    s32 dogCount;
    s32 i;
    struct FriendDog *dog;
    s32 firstChar;
    struct MessageFile *messages;
    struct FriendInfoScene *work;
    struct FriendInfoScene *lastWork;
    struct DogIconImages ownerIcon;
    struct FriendDog *dogs[3] = {0};
    u16 commentFirstLine[14];
    u16 commentSecondLine[14];
    struct DogIconImages dogIcon;

    self->mUnk_08 = 0;
    LoadConsoleArchive(0x16);
    LoadOwnerIconImage(GetConsoleArchiveHeap(), profile->mProfile.mSignedIconNo, &ownerIcon);
    rects = FindConsoleFile(0x16, "/friendInfo.bnbl");
    cellLayout = FindConsoleFile(0x16, "/friendInfo.bncl");
    nceData = FindConsoleFile(0x16, "/fs_friendInfo_obj.nce.bncd");
    labelLayout = FindConsoleFile(0x16, "/friendInfo.bnll");
    palette = FindConsoleFile(0x16, "/fs_friendInfo_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, palette);
    ResetTextBoxes();
    dogCount = 0;
    {
        struct FriendInfoIds boxIds = {{0xf, 0x10, 0x11, 0x12, 0x13, 0x14}};
        struct FriendInfoIds labelIds = {{0, 1, 2, 3, 4, 5}};

        for (i = 0; i < 3; i++) {
            if (dogSource->mDogs[i].mBreed != 0xffff) {
                dogs[dogCount++] = &dogSource->mDogs[i];
            }
        }
        for (i = 0; i < 6; i++) {
            FindOrCreateObjTextBox(0, nceData, cellLayout, boxIds.mIds[i], 0);
            ClearTextBoxByKey(0, boxIds.mIds[i]);
            switch (boxIds.mIds[i] - 0xf) {
                case 0:
                case 1:
                case 2:
                    dog = dogs[i];
                    if (dog != NULL) {
                        PrintTextBox(0, labelLayout, boxIds.mIds[i], labelIds.mIds[i], dog->mName);
                    }
                    break;
                case 3:
                    PrintTextBox(0, labelLayout, boxIds.mIds[i], labelIds.mIds[i], profile->mProfile.mNickName);
                    break;
                case 4:
                    MIi_CpuCopy16(profile->mProfile.mComment, commentFirstLine, 0x1a);
                    commentFirstLine[13] = 0xa;
                    MIi_CpuCopy16(profile->mProfile.mCommentSecondLine, commentSecondLine, 0x1a);
                    firstChar = commentSecondLine[0];
                    commentSecondLine[13] = 0;
                    if (firstChar == 0) {
                        commentFirstLine[13] = 0;
                    }
                    PrintTextBox(0, labelLayout, boxIds.mIds[i], labelIds.mIds[i], commentFirstLine);
                    break;
                case 5:
                    messages = gMessageFiles->mMessages[11];
                    PrintTextBox(
                        0, labelLayout, boxIds.mIds[i], labelIds.mIds[i],
                        GetMessageTextById(messages, GetTrainerRank(profile->mProfile.mTrainerPoints) + 0x2f45, NULL));
                    break;
            }
        }
    }
    QueueCellImageUpload(2, 5, 0xa, ownerIcon.mCellLayout, ownerIcon.mNceData, ownerIcon.mPalette, 0, 0);
    for (i = 0; i < 3; i++) {
        if (dogs[i] != NULL) {
            LoadDogIconImage(GetConsoleArchiveHeap(), dogs[i]->mBreed, dogs[i]->mVariant, &dogIcon);
            QueueCellImageUpload(2, gFriendDogCellIds[i], i + 0xb, dogIcon.mCellLayout, dogIcon.mNceData,
                                 dogIcon.mPalette, 0, 0);
        }
    }
    InitNumberDisplay(&self->mBirthMonthText, 2, 0x2b, 0x15, 2, profile->mProfile.mBirthMonth, 1, 0);
    InitNumberDisplay(&self->mBirthDayText, 2, 0x2b, 0x18, 2, profile->mProfile.mBirthDay, 1, 0);
    InitNumberDisplay(&self->mTrainerPointsText, 2, 0x1f, 0x1a, 5, profile->mProfile.mTrainerPoints, 1, 0);
    for (i = 0; i < 0x37; i++) {
        SetCellVisible(2, (u16) i, FALSE);
    }
    gConsole->mTextBoxPool.mUnk_7350 = 4;
    gConsole->mTextBoxPool.mUnk_7354 = 0;
    LoadConsoleSubBg(0x16, "/fs_friendInfo_bg.NCLR", "/fs_friendInfo_bg.NCGR", "/fs_friendInfo_bg.NSCR",
                     "/fs_option_bg.NSCR");
    work = self;
    work->mState = FRIEND_INFO_STATE_BG_IN;
    work->mNextState = work->mState;
    work->mBgScrollY = 0;
    work->mBgBlendLevel = 0;
    work->mCellShiftX = 0;
    work->mObjBlendLevel = 0;
    work->mButtonShiftX = 0x3c000;
    UpdateFriendInfoCells(work);
    PlaceKeepBackSlideOut();
    StartKeepBackSlideIn();
    SetKeepTouchEnabled(FALSE);
    lastWork = self;
    lastWork->mErasePending = FALSE;
    lastWork->mBackPressed = FALSE;
}

void NopUpdateFriendInfoScene(void) {}

void NopSetupFriendInfoSceneMain(void) {}

void UpdateFriendInfoSceneMain(struct FriendInfoScene *scene) {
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

    scene->mState = scene->mNextState;
    state = scene->mState;
    friendIndex = &scene->mFriendIndex;
    switch (state) {
        case FRIEND_INFO_STATE_BG_IN:
            fadeDone = TRUE;
            scene->mBgBlendLevel += 0x1999;
            if (scene->mBgBlendLevel >= 0x10000) {
                scene->mBgBlendLevel = 0x10000;
            } else {
                fadeDone = FALSE;
            }
            if (fadeDone != 0) {
                scene->mNextState = FRIEND_INFO_STATE_OBJ_IN;
            }
            break;
        case FRIEND_INFO_STATE_OBJ_IN:
            enterDone = TRUE;
            scene->mObjBlendLevel += 0x1999;
            enterBlend = scene->mObjBlendLevel;
            if (enterBlend >= 0x10000) {
                scene->mObjBlendLevel = 0x10000;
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
                scene->mNextState = FRIEND_INFO_STATE_MAIN;
                if (IsLastProfileId(&GetFriendRecord(*friendIndex)->mProfile.mProfileId) != 0) {
                    PlayFriendInfoVoice();
                }
            }
            break;
        case FRIEND_INFO_STATE_MAIN:
            if (scene->mBackPressed == 0) {
                SetKeepTouchEnabled(TRUE);
            }
            if (gConsole->mKeepPress == 1) {
                scene->mBackPressed = TRUE;
            }
            console = gConsole;
            if (console->mKeepPressDone == 1) {
                scene->mNextState = FRIEND_INFO_STATE_OBJ_OUT;
                StartKeepBackSlideOut();
            } else if (console->mSubTouchEnabled != 0 && scene->mBackPressed == 0) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                rect = FindRectAtPoint(2, touchX, touchY);
                if ((gTouchState.mFlags & 2) != 0 && rect == 0) {
                    InitButton(&scene->mButton, 2, 0x37, 0, 0, 0, 1, 2, 2, 0xa, 0);
                    PressButton(&scene->mButton, touchX, touchY);
                    scene->mNextState = FRIEND_INFO_STATE_PRESS;
                    SetKeepTouchEnabled(FALSE);
                    PlayCommonSound(0x2a);
                }
            }
            break;
        case FRIEND_INFO_STATE_OBJ_OUT:
            leaveDone = TRUE;
            scene->mObjBlendLevel -= 0x2aaa;
            leaveBlend = scene->mObjBlendLevel;
            if (leaveBlend <= 0) {
                scene->mObjBlendLevel = 0;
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
                scene->mNextState = FRIEND_INFO_STATE_BG_OUT;
            }
            break;
        case FRIEND_INFO_STATE_BG_OUT:
            fadeOutDone = TRUE;
            scene->mBgBlendLevel -= 0x1999;
            if (scene->mBgBlendLevel <= 0) {
                scene->mBgBlendLevel = 0;
            } else {
                fadeOutDone = FALSE;
            }
            if (fadeOutDone != 0) {
                RequestFriendListScene();
                StopPartnerVoice();
                if (scene->mErasePending != 0) {
                    ClearFriendRecord(*friendIndex);
                }
            }
            break;
        case FRIEND_INFO_STATE_PRESS:
            if (UpdateButton(&scene->mButton) != NULL) {
                OpenMessageWindow(0xb, 0x2fa9, NULL, NULL, NULL);
                scene->mNextState = FRIEND_INFO_STATE_CONFIRM_ERASE;
            }
            break;
        case FRIEND_INFO_STATE_CONFIRM_ERASE:
            window = gMessageWindow;
            if (window->mIsClosed != 0) {
                if (window->mChoice != 0) {
                    scene->mNextState = FRIEND_INFO_STATE_MAIN;
                    scene->mBackPressed = FALSE;
                } else {
                    scene->mErasePending = TRUE;
                    scene->mNextState = FRIEND_INFO_STATE_OBJ_OUT;
                    StartKeepBackSlideOut();
                }
            }
            break;
    }
    UpdateFriendInfoCells(scene);
}

void FriendInfoSceneBeforeTransfer(struct FriendInfoScene *scene) {
    s32 state;
    s32 bgBlend;
    s32 objBlend;

    reg_G2S_DB_BG1OFS = 0x1ff0000 & (scene->mBgScrollY >> 0xc << 0x10);
    state = scene->mState;
    if (state == FRIEND_INFO_STATE_BG_IN || state == FRIEND_INFO_STATE_BG_OUT) {
        bgBlend = scene->mBgBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, bgBlend, 0x10 - bgBlend);
        return;
    }
    if (state != FRIEND_INFO_STATE_OBJ_IN && state != FRIEND_INFO_STATE_OBJ_OUT) {
        return;
    }
    objBlend = scene->mObjBlendLevel >> 0xc;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 2, objBlend, 0x10 - objBlend);
}

void NopFriendInfoSceneAfterTransfer(void) {}

void NopSetupFriendInfoSceneEnter(void) {}

void UpdateFriendInfoSceneEnter(void) {
    if (IsSubBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupFriendInfoSceneLeave(void) {}

void UpdateFriendInfoSceneLeave(void) {
    gConsole->mLeaveDone = 1;
}
