#include "Item/piano_item.h"
#include "System/game_heap_helpers.h"
#include "Input/key_state_and_streams.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "bounded_string_print.h"
#include "graphics_init_and_modes.h"
#include "character_data_unpack.h"
#include "palette_block_lookup.h"
#include "archive_file_address.h"
#include "layout_rect_hit_test.h"
#include "Sound/sound_effect_players.h"
#include "Item/item_object_init.h"
#include "Item/item_state_requests.h"
#include "Contest/dog_show_trick_result.h"
#include "Contest/disc_end_panel.h"
#include "Graphics/cell_layout_drawing.h"
#include "Item/ball_c_item.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "Field/field_loading.h"
#include "Field/field_state_control.h"
#include "Camera/field_camera_control.h"
#define PIANO_CELL_COUNT 0x28

void InitPianoItem(struct ItemObject *item, s32 *heap) {
    struct PianoWork *work;
    s32 i;
    char path[68];

    InitItem(item, ITEM_KIND_PIANO);
    item->mEnterStateCallback = EnterPianoState;
    item->mUpdateStateCallback = UpdatePianoState;
    item->mRemoveCallback = NopRemovePianoItem;
    item->mPreDrawCallback = DrawPiano;
    item->mDisplayCallback = UpdatePianoDisplay;
    item->mSoundCallback = UpdatePianoItemSound;
    item->mWork = HeapAlloc(heap, 0x2bc);
    work = item->mWork;
    snprintf(path, 0x40, "%s:piano.bnbl", item->mArcName);
    work->mRects = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:piano.bncl", item->mArcName);
    work->mCellLayout = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:piano.nce.bncd", item->mArcName);
    work->mCells = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:piano.NCLR", item->mArcName);
    work->mPaletteFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:bg_piano.NCGR", item->mArcName);
    work->mBgCharsFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:bg_piano.NCLR", item->mArcName);
    work->mBgPaletteFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:bg_piano.NSCR", item->mArcName);
    work->mBgScreenMapFile = ArchiveFileGetAddress(path);
    GetUnpackedPaletteData(work->mPaletteFile, &work->mPalette);
    GetUnpackedCharData(work->mBgCharsFile, &work->mBgChars);
    GetUnpackedPaletteData(work->mBgPaletteFile, &work->mBgPalette);
    NNS_G2dGetUnpackedScreenData(work->mBgScreenMapFile, &work->mBgScreenMap);
    for (i = 0; i < PIANO_CELL_COUNT; i++) {
        work->mCellStates[i].mVisible = TRUE;
        work->mCellStates[i].mOffsetX = 0;
        work->mCellStates[i].mOffsetY = 0;
        work->mCellStates[i].mShiftX = 0;
        work->mCellStates[i].mShiftY = 0;
        work->mCellStates[i].mPriority = 1;
    }
    work->mDisplaySetupPending = FALSE;
    work->mInstrument = 0;
    SetPianoInstrument((s16) work->mInstrument);
    work->mCameraDogIndex = -1;
}

void NopRemovePianoItem(struct ItemObject *item) {}

void EnterPianoState(struct ItemObject *item) {
    struct PianoWork *work;

    switch (item->mStatus.mState) {
        default:
            break;
        case ITEM_STATE_HIDDEN:
            break;
        case ITEM_STATE_FREE:
            break;
        case ITEM_STATE_DRAG:
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            work = item->mWork;
            work->mLastKeyRect = -1;
            work->mTouchDelayTimer = 0x14;
            break;
    }
}

// Piano keys, instrument buttons and the button that picks the dog the camera follows.
void UpdatePianoControls(struct ItemObject *item) {
    struct PianoWork *work;
    s32 cell;
    s32 instrument;
    s32 delay;
    struct FieldControl *control;
    s32 rect;
    s32 key;
    s32 pitchOffset;
    s32 heldKeys;
    BOOL foundDog;
    s32 dogIndex;

    GetFieldControl(item->mStatus.mControlIndex);
    work = item->mWork;
    item->mMotion.mPos = gFieldControl->mCamera->mCamera.mPos;
    for (cell = 0; cell < PIANO_CELL_COUNT; cell++) {
        work->mCellStates[cell].mVisible = TRUE;
    }
    work->mCellStates[36].mVisible = FALSE;
    work->mCellStates[37].mVisible = FALSE;
    work->mCellStates[38].mVisible = FALSE;
    work->mCellStates[39].mVisible = FALSE;
    switch (work->mCameraDogIndex + 1) {
        case 0:
            work->mCellStates[36].mVisible = TRUE;
            break;
        case 1:
            work->mCellStates[37].mVisible = TRUE;
            break;
        case 2:
            work->mCellStates[38].mVisible = TRUE;
            break;
        case 3:
            work->mCellStates[39].mVisible = TRUE;
            break;
    }
    instrument = work->mInstrument;
    switch (instrument) {
        case 0:
            work->mCellStates[31].mVisible = FALSE;
            break;
        case 1:
            work->mCellStates[32].mVisible = FALSE;
            break;
        case 2:
            work->mCellStates[33].mVisible = FALSE;
            break;
        case 3:
            work->mCellStates[34].mVisible = FALSE;
            break;
        case 4:
            work->mCellStates[35].mVisible = FALSE;
            break;
    }
    delay = work->mTouchDelayTimer;
    if (delay != 0) {
        work->mTouchDelayTimer--;
        return;
    }
    control = gFieldControl;
    if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        return;
    }
    rect = RectTableFindContaining(work->mRects, control->mTouchOffsetX + 0x80, 0x60 - control->mTouchOffsetY);
    if (rect == -1) {
        return;
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
        switch (rect - 0x15) {
            case 0:
                work->mInstrument = 0;
                SetPianoInstrument((s16) work->mInstrument);
                return;
            case 1:
                work->mInstrument = 1;
                SetPianoInstrument((s16) work->mInstrument);
                return;
            case 2:
                work->mInstrument = 2;
                SetPianoInstrument((s16) work->mInstrument);
                return;
            case 3:
                work->mInstrument = 3;
                SetPianoInstrument((s16) work->mInstrument);
                return;
            case 4:
                work->mInstrument = 4;
                SetPianoInstrument((s16) work->mInstrument);
                return;
            default:
                if (rect == 0x1a) {
                    foundDog = FALSE;
                    for (dogIndex = work->mCameraDogIndex + 1; dogIndex < 3; dogIndex++) {
                        if (GetDogObject((s16) dogIndex) != NULL &&
                            GetDogCameraSkipBit(GetDogObject((s16) (s32) dogIndex)) == DOG_FLAG_NONE) {
                            work->mCameraDogIndex = dogIndex;
                            foundDog = TRUE;
                            dogIndex = 3;
                            PlayCommonSound(COMMON_SOUND_CAMERA_FOLLOW);
                        }
                    }
                    if (foundDog) {
                        return;
                    }
                    work->mCameraDogIndex = -1;
                    PlayCommonSound(COMMON_SOUND_CAMERA_CLEAR);
                    return;
                }
                break;
        }
    }
    key = -1;
    switch (rect) {
        case 0:
        case 8:
            key = 0;
            break;
        case 1:
        case 9:
            key = 1;
            break;
        case 2:
        case 0xa:
            key = 2;
            break;
        case 3:
        case 0xb:
            key = 3;
            break;
        case 4:
        case 0xc:
            key = 4;
            break;
        case 5:
        case 0xd:
            key = 5;
            break;
        case 6:
        case 0xe:
            key = 6;
            break;
        case 7:
        case 0xf:
            key = 7;
            break;
        case 0x10:
            key = 8;
            break;
        case 0x11:
            key = 9;
            break;
        case 0x12:
            key = 0xa;
            break;
        case 0x13:
            key = 0xb;
            break;
        case 0x14:
            key = 0xc;
            break;
    }
    if (key == -1) {
        return;
    }
    {
        s32 pitches[39] = {0x30, 0x32, 0x34, 0x35, 0x37, 0x39, 0x3b, 0x3c, 0x31, 0x33, 0x36, 0x38, 0x3a,
                           0x3d, 0x3f, 0x41, 0x42, 0x44, 0x46, 0x48, 0x49, 0x3e, 0x40, 0x43, 0x45, 0x47,
                           0x4a, 0x4c, 0x4e, 0x4f, 0x51, 0x53, 0x55, 0x56, 0x4b, 0x4d, 0x50, 0x52, 0x54};
        s32 keyCells[13] = {8, 9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x15, 0x16, 0x17, 0x18, 0x19};

        pitchOffset = 0xd;
        heldKeys = gKeyState.mDown;
        if ((u16) (heldKeys & KEY_DOWN) != 0 || (u16) (heldKeys & KEY_B) != 0) {
            pitchOffset -= 0xd;
        }
        if ((u16) (heldKeys & KEY_UP) != 0 || (u16) (heldKeys & KEY_X) != 0) {
            pitchOffset += 0xd;
        }
        PlayItemSoundLoop(&item->mSound, pitches[key + pitchOffset]);
        work->mCellStates[keyCells[key]].mVisible = FALSE;
        work->mLastKeyRect = rect;
        item->mStatus.mMoveLevel = 0x1f40000;
    }
}

void UpdatePianoState(struct ItemObject *item) {
    struct PianoWork *work;
    s32 cellSize;
    struct ScreenMapData *screenData;
    struct NNSG2dCharacterData *bgChars;

    switch (item->mStatus.mState) {
        case ITEM_STATE_AWAIT_TOUCH:
            if (!Is2DItemScene()) {
                return;
            }
            work = item->mWork;
            RequestItemDrag(item);
            cellSize = GetLayoutObjDataSize(work->mCells);
            NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(work->mCells), cellSize);
            screenData = work->mBgScreenMap;
            NNS_GfdRegisterNewVramTransferTask(0x19, 0, screenData->mData, screenData->mDataSize);
            bgChars = work->mBgChars;
            NNS_GfdRegisterNewVramTransferTask(0x15, 0, bgChars->mRawData, bgChars->mSzByte);
            NNS_GfdRegisterNewVramTransferTask(0x1e, 0, work->mPalette->mRawData, 0x1c0);
            NNS_GfdRegisterNewVramTransferTask(0x1f, 0, work->mBgPalette->mRawData, 0x1c0);
            work->mDisplaySetupPending = TRUE;
            return;
        case ITEM_STATE_DRAG:
            UpdatePianoControls(item);
            return;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_FREE:
        default:
            return;
    }
}

void DrawPiano(struct ItemObject *item) {
    struct PianoWork *work;

    if (item->mStatus.mState != ITEM_STATE_DRAG) {
        return;
    }
    work = item->mWork;
    DrawCellLayout(work->mCells, work->mCellLayout, gFieldWork->mSubOam, &work->mCellStates, 0);
}

void UpdatePianoDisplay(struct ItemObject *item) {
    struct PianoWork *work;

    work = item->mWork;
    if (!work->mDisplaySetupPending) {
        return;
    }
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT |= 0x1200;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    reg_G2S_DB_BLDCNT = 0;
    work->mDisplaySetupPending = FALSE;
}
