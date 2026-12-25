#include "main/code_020d21e4.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_020a3908.h"
#include "code_0209d0ac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020d21e4.h"
#include "main/code_020ed8a0.h"
#include "registers.h"

u16 gFriendListRowCellIds[4] = {0xc, 0, 6, 0};

void InitFriendListScene(struct FriendListScene *scene) {
    s32 *savedScroll;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    s32 row;
    s32 layer;
    s32 record;
    s32 *count;
    struct FriendProfile *profile;
    s32 index;
    s32 firstCell;
    s32 secondCell;
    s32 thirdCell;
    s16 rowX;
    s32 zeroX;
    s32 firstY;
    s32 secondY;
    s32 thirdY;
    s32 barCell;
    s32 barY;
    s32 friendCount;
    s32 soundId;
    u16 cellIds[4];

    savedScroll = &scene->mSavedScroll;
    func_020ff1b4(0x43);
    rects = func_020ff0dc(0x43, "/friendList.bnbl");
    cellLayout = func_020ff0dc(0x43, "/friendList.bncl");
    labelLayout = func_020ff0dc(0x43, "/friendList.bnll");
    nceData = func_020ff0dc(0x43, "/fs_friendList_obj.nce.bncd");
    palette = func_020ff0dc(0x43, "/fs_friendList_obj.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    LoadConsoleSubBg(0x43, "/fs_friendList_bg.NCLR", "/fs_friendList_bg.NCGR", "/fs_friendList_scroll_bg.NSCR",
                     "/fs_option_bg.NSCR");
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    ResetTextBoxes();
    row = 0;
    layer = 0;
    do {
        FindOrCreateObjTextBox(layer, nceData, cellLayout, row + 0xc, layer);
        row++;
    } while (row < 6);
    record = 0;
    scene->mFriendCount = record;
    count = &scene->mFriendCount;
    do {
        profile = func_020cd9cc((s16) record);
        if (profile->mUnk_00.mUnk_00.mUnk_00 != 0 || profile->mUnk_00.mUnk_00.mUnk_04 != 0) {
            index = scene->mFriendCount;
            *count = *count + 1;
            scene->mFriendIndices[index] = record;
        }
        record++;
    } while (record < 0x32);
    if (gConsole->mPrevScene != 0x14) {
        *savedScroll = 0;
    }
    firstCell = *(const u16 *) &gFriendListRowCellIds[0];
    secondCell = *(const u16 *) &gFriendListRowCellIds[1];
    thirdCell = *(const u16 *) &gFriendListRowCellIds[2];
    {
        struct ScrollBarLayout barLayout = {0x12, 0, 0x4d, 0x95};

        cellIds[0] = firstCell;
        cellIds[1] = secondCell;
        cellIds[2] = thirdCell;
        InitScrollList(&scene->mScrollList, func_020a5334, &barLayout, cellIds, 3, 6, 0x28, scene->mFriendCount,
                       *savedScroll);
    }
    row = 0;
    scene->mBgScrollY = -0x80;
    zeroX = 0;
    firstY = 0;
    secondY = 0;
    thirdY = 0;
    do {
        if (scene->mFriendCount > row) {
            scene->mRowOffsetX[row] = -0x100 - row * 0x40;
        } else {
            scene->mRowOffsetX[row] = zeroX;
        }
        rowX = scene->mRowOffsetX[row];
        func_02102df4(2, (u16) (row + 0xd), rowX, firstY);
        func_02102df4(2, (u16) (row + 1), rowX, secondY);
        func_02102df4(2, (u16) (row + 7), rowX, thirdY);
        row++;
    } while (row < 4);
    barCell = 0;
    barY = 0;
    do {
        func_02102df4(2, (u16) (barCell + 0x12), 0x100, barY);
        barCell++;
    } while (barCell < 9);
    func_020f97b8();
    func_020f9874();
    SetKeepTouchEnabled(FALSE);
    friendCount = scene->mFriendCount;
    soundId = -1;
    if (friendCount == 1) {
        soundId = 0x47;
    } else if (friendCount == 2) {
        soundId = 0x48;
    } else if (friendCount == 3) {
        soundId = 0x49;
    } else if (friendCount >= 4) {
        soundId = 0x4a;
    }
    if (soundId <= 0) {
        return;
    }
    func_0208ff8c(soundId);
}

void NopUpdateFriendListScene(void) {}

void SetupFriendListSceneMain(struct FriendListScene *scene) {
    scene->mStateFrames = 0;
    scene->mBgBlendLevel = 0;
    scene->mTouchedRow = -1;
    scene->mState = FRIEND_LIST_STATE_ENTER;
}

static inline void OffsetFriendListScrollBar(s16 offsetX) {
    s32 cell;

    for (cell = 0; cell < 9; cell++) {
        func_02102df4(2, (u16) (cell + 0x12), offsetX, 0);
    }
}

void UpdateFriendListSceneMain(struct FriendListScene *scene) {
    s32 state;
    s32 *savedScroll;
    s32 scaledFrames;
    s32 framesLeft;
    s32 row;
    s32 zeroX;
    s32 unusedZero;
    s32 secondY;
    s32 thirdY;
    BOOL notArrived;
    BOOL arrived;
    s32 rowX;
    s32 firstY;
    s32 clampedX;
    s16 offsetX;
    s32 isArrived;
    struct Console *console;
    s32 rect;
    s32 touchedRow;
    s32 slot;
    s32 pressedSlot;
    s16 leaveX;
    s32 leaveFirstY;
    s32 leaveSecondY;
    s32 leaveThirdY;
    s32 workValue;
    s32 workProduct;
    s32 pickedRow;

    state = scene->mState;
    savedScroll = &scene->mSavedScroll;
    switch (state) {
        case FRIEND_LIST_STATE_ENTER:
            scaledFrames = scene->mStateFrames << 4;
            scene->mBgBlendLevel = scaledFrames / 0x10;
            framesLeft = (0x10 - scene->mStateFrames) * 0x60;
            scene->mBgScrollY = -0x20 - framesLeft / 0x10;
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames == 0x10) {
                scene->mStateFrames = 0;
                scene->mState = FRIEND_LIST_STATE_ROWS_IN;
            }
            return;
        case FRIEND_LIST_STATE_ROWS_IN:
            workValue = 0;
            row = 0;
            workProduct = 1;
            zeroX = 0;
            unusedZero = 0;
            secondY = 0;
            thirdY = 0;
            notArrived = FALSE;
            arrived = TRUE;
            do {
                rowX = scene->mRowOffsetX[row];
                firstY = 0;
                if (rowX < 0) {
                    scene->mRowOffsetX[row] = rowX + 0x10;
                } else {
                    scene->mRowOffsetX[row] = zeroX;
                }
                clampedX = scene->mRowOffsetX[row];
                if (clampedX < -0x100) {
                    clampedX = -0x100;
                }
                offsetX = clampedX;
                func_02102df4(2, (u16) (row + 0xd), offsetX, firstY);
                func_02102df4(2, (u16) (row + 1), offsetX, secondY);
                func_02102df4(2, (u16) (row + 7), offsetX, thirdY);
                if (offsetX == 0) {
                    isArrived = arrived;
                } else {
                    isArrived = notArrived;
                }
                row++;
                workProduct &= isArrived;
                if (workValue > offsetX) {
                    workValue = offsetX;
                }
            } while (row < 4);
            OffsetFriendListScrollBar(-workValue / 8);
            if (workProduct == 0) {
                return;
            }
            SetKeepTouchEnabled(TRUE);
            scene->mState = FRIEND_LIST_STATE_MAIN;
            return;
        case FRIEND_LIST_STATE_MAIN:
            UpdateScrollList(&scene->mScrollList);
            console = gConsole;
            if (console->mKeepPress == 1) {
                scene->mState = FRIEND_LIST_STATE_BACK;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            rect = func_021027bc(2, gTouchState.mX, gTouchState.mY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            switch (rect) {
                case 3:
                    scene->mTouchedRow = 0;
                    break;
                case 4:
                    scene->mTouchedRow = 1;
                    break;
                case 5:
                    scene->mTouchedRow = 2;
                    break;
                case 6:
                    scene->mTouchedRow = 3;
                    break;
            }
            touchedRow = scene->mTouchedRow;
            if (touchedRow >= 0 && GetScrollListItemIndex(&scene->mScrollList, touchedRow) >= 0) {
                slot = GetScrollListRowSlot(&scene->mScrollList, scene->mTouchedRow);
                func_02102d24(2, (u16) (slot + 6), 2);
                func_02102df4(2, (u16) (slot + 0xc), 2, 2);
                func_02102df4(2, (u16) (u32) (slot + 6), 2, 2);
                func_0208ff8c(2);
                *savedScroll = scene->mScrollList.mScroll;
                scene->mState = FRIEND_LIST_STATE_FLASH;
                return;
            }
            scene->mTouchedRow = -1;
            return;
        case FRIEND_LIST_STATE_FLASH:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            pressedSlot = GetScrollListRowSlot(&scene->mScrollList, scene->mTouchedRow);
            SetKeepTouchEnabled(FALSE);
            func_02102d24(2, (u16) (pressedSlot + 6), 1);
            func_02102df4(2, (u16) (pressedSlot + 0xc), 0, 0);
            func_02102df4(2, (u16) (u32) (pressedSlot + 6), 0, 0);
            scene->mStateFrames = 0;
            scene->mState = FRIEND_LIST_STATE_PICKED;
            return;
        case FRIEND_LIST_STATE_PICKED:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            func_020f9800();
            scene->mStateFrames = 0;
            scene->mState = FRIEND_LIST_STATE_ROWS_OUT;
            return;
        case FRIEND_LIST_STATE_BACK:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            func_020f9800();
            scene->mState = FRIEND_LIST_STATE_ROWS_OUT;
            return;
        case FRIEND_LIST_STATE_ROWS_OUT:
            row = 0;
            scene->mRowOffsetX[0] = scene->mRowOffsetX[0] - 0x10;
            leaveX = scene->mRowOffsetX[0];
            leaveFirstY = 0;
            leaveSecondY = 0;
            leaveThirdY = 0;
            do {
                func_02102df4(2, (u16) (row + 0xc), leaveX, leaveFirstY);
                func_02102df4(2, (u16) row, leaveX, leaveSecondY);
                func_02102df4(2, (u16) (row + 6), leaveX, leaveThirdY);
                row++;
            } while (row < 6);
            OffsetFriendListScrollBar(-leaveX / 8);
            if (scene->mRowOffsetX[0] == -0x100) {
                scene->mStateFrames = 0;
                scene->mState = FRIEND_LIST_STATE_LEAVE;
            }
            return;
        case FRIEND_LIST_STATE_LEAVE:
            workValue = 0x10 - scene->mStateFrames << 4;
            scene->mBgBlendLevel = workValue / 0x10;
            workProduct = scene->mStateFrames * 0x60;
            scene->mBgScrollY = -0x20 - workProduct / 0x10;
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames != 0x10) {
                return;
            }
            pickedRow = scene->mTouchedRow;
            if (pickedRow >= 0) {
                RequestFriendInfoScene(scene->mFriendIndices[GetScrollListItemIndex(&scene->mScrollList, pickedRow)]);
                return;
            }
            RequestOptionTopScene();
            return;
        default:
            return;
    }
}

struct SceneHandlers gFriendListSceneHandlers = {0,
                                                 'List',
                                                 'Frnd',
                                                 InitFriendListScene,
                                                 NopUpdateFriendListScene,
                                                 SetupFriendListSceneMain,
                                                 UpdateFriendListSceneMain,
                                                 FriendListSceneBeforeTransfer,
                                                 (s32(*)()) NopFriendListSceneAfterTransfer,
                                                 NopSetupFriendListSceneEnter,
                                                 UpdateFriendListSceneEnter,
                                                 NopSetupFriendListSceneLeave,
                                                 UpdateFriendListSceneLeave};

void FriendListSceneBeforeTransfer(struct FriendListScene *scene) {
    s32 state;
    s32 scroll;
    s32 scrollY;
    s32 blend;

    if (gConsole->mState == 2) {
        SetConsolePlanesVisible(2, 2, 1);
        state = scene->mState;
        if (state == FRIEND_LIST_STATE_ENTER || state == FRIEND_LIST_STATE_LEAVE) {
            scrollY = scene->mBgScrollY;
            SetWindowPlanes_inline(&reg_G2S_DB_WININ, 6, TRUE);
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x14;
            reg_G2S_DB_WIN0H = 0xff;
            reg_G2S_DB_WIN0V = (-scrollY << 8) & 0xff00 | 0xc4;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            blend = scene->mBgBlendLevel;
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, blend, 0x10 - blend);
        } else {
            scroll = GetScrollListOffsetY(&scene->mScrollList) % 0x50;
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
            reg_G2S_DB_BLDCNT = 0;
            scrollY = -0x20 - scroll;
        }
    } else {
        scrollY = 0;
        SetConsolePlanesVisible(2, 2, scrollY);
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
        reg_G2S_DB_BLDCNT = scrollY;
    }
    reg_G2S_DB_BG1OFS = 0x1ff0000 & (scrollY << 0x10);
}

void NopFriendListSceneAfterTransfer(void) {}

void NopSetupFriendListSceneEnter(void) {}

void UpdateFriendListSceneEnter(void) {
    FinishConsoleSceneEnter();
}

void NopSetupFriendListSceneLeave(void) {}

void UpdateFriendListSceneLeave(void) {
    gConsole->mLeaveDone = 1;
}
