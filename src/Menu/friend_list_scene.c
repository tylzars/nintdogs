#include "Menu/friend_list_scene.h"
#include "Menu/friend_list_row_text.h"
#include "System/debug_monitor.h"
#include "Sound/sound_effect_players.h"
#include "Save/friend_contest_records.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "color_blend_and_background_affine.h"
#include "Menu/console_frame_update.h"
#include "registers.h"
#include "Menu/console_scene_switching.h"
#include "Save/walk_hotel_friend_records.h"

#define FRIEND_LIST_NO_ROW (-1)

u16 gFriendListRowCellIds[4] = {0xc, 0, 6, 0};

void InitFriendListScene(struct FriendListScene *scene) {
    s32 *savedScroll;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    s32 row;
    s32 record;
    s32 *count;
    struct FriendProfile *profile;
    s32 index;
    s32 firstCell;
    s32 secondCell;
    s32 thirdCell;
    s16 rowX;
    s32 barCell;
    s32 friendCount;
    s32 soundId;
    u16 cellIds[4];

    savedScroll = &scene->mSavedScroll;
    LoadConsoleArchive(CONSOLE_ARCHIVE_FRIEND_LIST);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_FRIEND_LIST, "/friendList.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_FRIEND_LIST, "/friendList.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_FRIEND_LIST, "/friendList.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_FRIEND_LIST, "/fs_friendList_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_FRIEND_LIST, "/fs_friendList_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_FRIEND_LIST, "/fs_friendList_bg.NCLR", "/fs_friendList_bg.NCGR",
                     "/fs_friendList_scroll_bg.NSCR", "/fs_option_bg.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 4;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    ResetTextBoxes();
    for (row = 0; row < 6; row++) {
        FindOrCreateObjTextBox(0, nceData, cellLayout, row + 0xc, 0);
    }
    scene->mFriendCount = 0;
    count = &scene->mFriendCount;
    for (record = 0; record < 0x32; record++) {
        profile = GetFriendRecord((s16) record);
        if (profile->mProfile.mProfileId.mFirstWord != 0 || profile->mProfile.mProfileId.mSecondWord != 0) {
            index = scene->mFriendCount;
            *count += 1;
            scene->mFriendIndices[index] = record;
        }
    }
    if (gConsole->mPrevScene != SCENE_FRIEND_INFO) {
        *savedScroll = 0;
    }
    firstCell = *(const u16 *) &gFriendListRowCellIds[0];
    secondCell = *(const u16 *) &gFriendListRowCellIds[1];
    thirdCell = gFriendListRowCellIds[2];
    {
        struct ScrollBarLayout barLayout = {0x12, 0, 0x4d, 0x95};

        cellIds[0] = firstCell;
        cellIds[1] = secondCell;
        cellIds[2] = thirdCell;
        InitScrollList(&scene->mScrollList, PrintFriendListRow, &barLayout, cellIds, 3, 6, 0x28, scene->mFriendCount,
                       *savedScroll);
    }
    scene->mBgScrollY = -0x80;
    for (row = 0; row < 4; row++) {
        if (scene->mFriendCount > row) {
            scene->mRowOffsetX[row] = -0x100 - row * 0x40;
        } else {
            scene->mRowOffsetX[row] = 0;
        }
        rowX = scene->mRowOffsetX[row];
        SetCellOffset(CELL_LAYER_SUB, (u16) (row + 0xd), rowX, 0);
        SetCellOffset(CELL_LAYER_SUB, (u16) (row + 1), rowX, 0);
        SetCellOffset(CELL_LAYER_SUB, (u16) (row + 7), rowX, 0);
    }
    for (barCell = 0; barCell < 9; barCell++) {
        SetCellOffset(CELL_LAYER_SUB, (u16) (barCell + 0x12), 0x100, 0);
    }
    PlaceKeepBackSlideOut();
    StartKeepBackSlideIn();
    SetKeepTouchEnabled(FALSE);
    friendCount = scene->mFriendCount;
    soundId = -1;
    if (friendCount == 1) {
        soundId = COMMON_SOUND_FRIEND_LIST_ONE_ROW;
    } else if (friendCount == 2) {
        soundId = COMMON_SOUND_FRIEND_LIST_TWO_ROWS;
    } else if (friendCount == 3) {
        soundId = COMMON_SOUND_FRIEND_LIST_THREE_ROWS;
    } else if (friendCount >= 4) {
        soundId = COMMON_SOUND_FRIEND_LIST_FOUR_ROWS;
    }
    if (soundId > 0) {
        PlayCommonSound(soundId);
    }
}

void NopUpdateFriendListScene(void) {}

void SetupFriendListSceneMain(struct FriendListScene *scene) {
    scene->mStateFrames = 0;
    scene->mBgBlendLevel = 0;
    scene->mTouchedRow = FRIEND_LIST_NO_ROW;
    scene->mState = FRIEND_LIST_STATE_ENTER;
}

static inline void OffsetFriendListScrollBar(s16 offsetX) {
    s32 cell;

    for (cell = 0; cell < 9; cell++) {
        SetCellOffset(CELL_LAYER_SUB, (u16) (cell + 0x12), offsetX, 0);
    }
}

void UpdateFriendListSceneMain(struct FriendListScene *scene) {
    s32 state;
    s32 *savedScroll;
    s32 scaledFrames;
    s32 framesLeft;
    s32 row;
    s32 unusedZero;
    BOOL notArrived;
    BOOL arrived;
    s32 rowX;
    s32 clampedX;
    s16 offsetX;
    s32 isArrived;
    struct Console *console;
    s32 rect;
    s32 touchedRow;
    s32 slot;
    s32 pressedSlot;
    s16 leaveX;
    s32 minOffsetX;
    s32 allArrived;
    s32 scaledBlendLevel;
    s32 scrollTravel;
    s32 pickedRow;

    state = scene->mState;
    savedScroll = &scene->mSavedScroll;
    switch (state) {
        case FRIEND_LIST_STATE_ENTER:
            scaledFrames = scene->mStateFrames << 4;
            scene->mBgBlendLevel = scaledFrames / 0x10;
            framesLeft = (0x10 - scene->mStateFrames) * 0x60;
            scene->mBgScrollY = -0x20 - framesLeft / 0x10;
            scene->mStateFrames++;
            if (scene->mStateFrames == 0x10) {
                scene->mStateFrames = 0;
                scene->mState = FRIEND_LIST_STATE_ROWS_IN;
            }
            return;
        case FRIEND_LIST_STATE_ROWS_IN:
            minOffsetX = 0;
            allArrived = 1;
            unusedZero = 0;
            notArrived = FALSE;
            arrived = TRUE;
            for (row = 0; row < 4; row++) {
                rowX = scene->mRowOffsetX[row];
                if (rowX < 0) {
                    scene->mRowOffsetX[row] = rowX + 0x10;
                } else {
                    scene->mRowOffsetX[row] = 0;
                }
                clampedX = scene->mRowOffsetX[row];
                if (clampedX < -0x100) {
                    clampedX = -0x100;
                }
                offsetX = clampedX;
                SetCellOffset(CELL_LAYER_SUB, (u16) (row + 0xd), offsetX, 0);
                SetCellOffset(CELL_LAYER_SUB, (u16) (row + 1), offsetX, 0);
                SetCellOffset(CELL_LAYER_SUB, (u16) (row + 7), offsetX, 0);
                if (offsetX == 0) {
                    isArrived = arrived;
                } else {
                    isArrived = notArrived;
                }
                allArrived &= isArrived;
                if (minOffsetX > offsetX) {
                    minOffsetX = offsetX;
                }
            }
            OffsetFriendListScrollBar(-minOffsetX / 8);
            if (allArrived == 0) {
                return;
            }
            SetKeepTouchEnabled(TRUE);
            scene->mState = FRIEND_LIST_STATE_MAIN;
            return;
        case FRIEND_LIST_STATE_MAIN:
            UpdateScrollList(&scene->mScrollList);
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                scene->mState = FRIEND_LIST_STATE_BACK;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            rect = FindRectAtPoint(CELL_LAYER_SUB, gTouchState.mX, gTouchState.mY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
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
                SetCellPalette(2, (u16) (slot + 6), 2);
                SetCellOffset(CELL_LAYER_SUB, (u16) (slot + 0xc), 2, 2);
                SetCellOffset(CELL_LAYER_SUB, (u16) (u32) (slot + 6), 2, 2);
                PlayCommonSound(COMMON_SOUND_SELECT);
                *savedScroll = scene->mScrollList.mScroll;
                scene->mState = FRIEND_LIST_STATE_FLASH;
                return;
            }
            scene->mTouchedRow = FRIEND_LIST_NO_ROW;
            return;
        case FRIEND_LIST_STATE_FLASH:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            pressedSlot = GetScrollListRowSlot(&scene->mScrollList, scene->mTouchedRow);
            SetKeepTouchEnabled(FALSE);
            SetCellPalette(2, (u16) (pressedSlot + 6), 1);
            SetCellOffset(CELL_LAYER_SUB, (u16) (pressedSlot + 0xc), 0, 0);
            SetCellOffset(CELL_LAYER_SUB, (u16) (u32) (pressedSlot + 6), 0, 0);
            scene->mStateFrames = 0;
            scene->mState = FRIEND_LIST_STATE_PICKED;
            return;
        case FRIEND_LIST_STATE_PICKED:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            StartKeepBackSlideOut();
            scene->mStateFrames = 0;
            scene->mState = FRIEND_LIST_STATE_ROWS_OUT;
            return;
        case FRIEND_LIST_STATE_BACK:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            StartKeepBackSlideOut();
            scene->mState = FRIEND_LIST_STATE_ROWS_OUT;
            return;
        case FRIEND_LIST_STATE_ROWS_OUT:
            scene->mRowOffsetX[0] -= 0x10;
            leaveX = scene->mRowOffsetX[0];
            for (row = 0; row < 6; row++) {
                SetCellOffset(CELL_LAYER_SUB, (u16) (row + 0xc), leaveX, 0);
                SetCellOffset(CELL_LAYER_SUB, (u16) row, leaveX, 0);
                SetCellOffset(CELL_LAYER_SUB, (u16) (row + 6), leaveX, 0);
            }
            OffsetFriendListScrollBar(-leaveX / 8);
            if (scene->mRowOffsetX[0] == -0x100) {
                scene->mStateFrames = 0;
                scene->mState = FRIEND_LIST_STATE_LEAVE;
            }
            return;
        case FRIEND_LIST_STATE_LEAVE:
            scaledBlendLevel = 0x10 - scene->mStateFrames << 4;
            scene->mBgBlendLevel = scaledBlendLevel / 0x10;
            scrollTravel = scene->mStateFrames * 0x60;
            scene->mBgScrollY = -0x20 - scrollTravel / 0x10;
            scene->mStateFrames++;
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

    if (gConsole->mState == CONSOLE_STATE_MAIN) {
        SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG1, TRUE);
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
            reg_GXS_DB_DISPCNT &= ~0xe000;
            reg_G2S_DB_BLDCNT = 0;
            scrollY = -0x20 - scroll;
        }
    } else {
        scrollY = 0;
        SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG1, scrollY);
        reg_GXS_DB_DISPCNT &= ~0xe000;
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
    gConsole->mLeaveDone = TRUE;
}
