#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "main/code_02114048.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02068744.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085d14.h"
#include "code_02085d7c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02112af0.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#define PIANO_CELL_COUNT 0x28
#include "registers.h"

void InitPianoItem(struct ItemObject *item, s32 *heap) {
    struct PianoWork *work;
    s32 i;
    char path[68];

    InitItem(item, 0x4f);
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
        work->mCellStates[i].mVisible = 1;
        work->mCellStates[i].mOffsetX = 0;
        work->mCellStates[i].mOffsetY = 0;
        work->mCellStates[i].mShiftX = 0;
        work->mCellStates[i].mShiftY = 0;
        work->mCellStates[i].mPriority = 1;
    }
    work->mDisplaySetupPending = 0;
    work->mInstrument = 0;
    SetPianoInstrument((s16) work->mInstrument);
    work->mCameraDogIndex = -1;
}

void NopRemovePianoItem(struct ItemObject *item) {}

void EnterPianoState(struct ItemObject *item) {
    s32 state;
    struct PianoWork *work;

    state = item->mStatus.mState;
    switch (state) {
        default:
            break;
        case 0:
            break;
        case 1:
            break;
        case 3:
            break;
        case 2:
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
    s32 dogChoice;
    s32 instrument;
    s32 delay;
    struct FieldControl *control;
    s32 rect;
    s32 instrumentRect;
    s32 key;
    s32 pitchOffset;
    s32 heldKeys;
    s32 foundDog;
    s32 dogIndex;

    GetFieldControl(item->mStatus.mControlIndex);
    work = item->mWork;
    item->mMotion.mPos = gFieldControl->mCamera->mCamera.mPos;
    for (cell = 0; cell < PIANO_CELL_COUNT; cell++) {
        work->mCellStates[cell].mVisible = 1;
    }
    work->mCellStates[36].mVisible = 0;
    work->mCellStates[37].mVisible = 0;
    work->mCellStates[38].mVisible = 0;
    work->mCellStates[39].mVisible = 0;
    dogChoice = work->mCameraDogIndex + 1;
    switch (dogChoice) {
        case 0:
            work->mCellStates[36].mVisible = 1;
            break;
        case 1:
            work->mCellStates[37].mVisible = 1;
            break;
        case 2:
            work->mCellStates[38].mVisible = 1;
            break;
        case 3:
            work->mCellStates[39].mVisible = 1;
            break;
    }
    instrument = work->mInstrument;
    switch (instrument) {
        case 0:
            work->mCellStates[31].mVisible = 0;
            break;
        case 1:
            work->mCellStates[32].mVisible = 0;
            break;
        case 2:
            work->mCellStates[33].mVisible = 0;
            break;
        case 3:
            work->mCellStates[34].mVisible = 0;
            break;
        case 4:
            work->mCellStates[35].mVisible = 0;
            break;
    }
    delay = work->mTouchDelayTimer;
    if (delay != 0) {
        work->mTouchDelayTimer = delay - 1;
        return;
    }
    control = gFieldControl;
    if ((control->mTouch.mFlags & 1) == 0) {
        return;
    }
    rect = RectTableFindContaining(work->mRects, control->mTouchOffsetX + 0x80, 0x60 - control->mTouchOffsetY);
    if (rect == -1) {
        return;
    }
    if ((gFieldControl->mTouch.mFlags & 2) != 0) {
        instrumentRect = rect - 0x15;
        switch (instrumentRect) {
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
                    foundDog = 0;
                    for (dogIndex = work->mCameraDogIndex + 1; dogIndex < 3; dogIndex++) {
                        if (GetDogObject((s16) dogIndex) != NULL &&
                            GetDogCameraSkipBit(GetDogObject((s16) (s32) dogIndex)) == 0) {
                            work->mCameraDogIndex = dogIndex;
                            foundDog = 1;
                            dogIndex = 3;
                            PlayCommonSound(0x4f);
                        }
                    }
                    if (foundDog != 0) {
                        return;
                    }
                    work->mCameraDogIndex = -1;
                    PlayCommonSound(0x50);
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
        if ((u16) (heldKeys & 0x80) != 0 || (u16) (heldKeys & 2) != 0) {
            pitchOffset -= 0xd;
        }
        if ((u16) (heldKeys & 0x40) != 0 || (u16) (heldKeys & 0x400) != 0) {
            pitchOffset += 0xd;
        }
        PlayItemSoundLoop(&item->mSound, pitches[key + pitchOffset]);
        work->mCellStates[keyCells[key]].mVisible = 0;
        work->mLastKeyRect = rect;
        item->mStatus.mMoveLevel = 0x1f40000;
    }
}

void UpdatePianoState(struct ItemObject *item) {
    s32 state;
    struct PianoWork *work;
    s32 cellSize;
    struct PianoScreenData *screenData;
    struct NNSG2dCharacterData *bgChars;

    state = item->mStatus.mState;
    switch (state) {
        case 2:
            if (Is2DItemScene() == 0) {
                return;
            }
            work = item->mWork;
            RequestItemDrag(item);
            cellSize = GetLayoutObjDataSize(work->mCells);
            NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(work->mCells), cellSize);
            screenData = work->mBgScreenMap;
            NNS_GfdRegisterNewVramTransferTask(0x19, 0, screenData->mData, screenData->mSize);
            bgChars = work->mBgChars;
            NNS_GfdRegisterNewVramTransferTask(0x15, 0, bgChars->mRawData, bgChars->mSzByte);
            NNS_GfdRegisterNewVramTransferTask(0x1e, 0, work->mPalette->mRawData, 0x1c0);
            NNS_GfdRegisterNewVramTransferTask(0x1f, 0, work->mBgPalette->mRawData, 0x1c0);
            work->mDisplaySetupPending = 1;
            return;
        case 3:
            UpdatePianoControls(item);
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

void DrawPiano(struct ItemObject *item) {
    struct PianoWork *work;

    if (item->mStatus.mState != 3) {
        return;
    }
    work = item->mWork;
    DrawCellLayout(work->mCells, work->mCellLayout, gFieldWork->mSubOam, &work->mCellStates, 0);
}

void UpdatePianoDisplay(struct ItemObject *item) {
    struct PianoWork *work;

    work = item->mWork;
    if (work->mDisplaySetupPending == 0) {
        return;
    }
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT |= 0x1200;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    reg_G2S_DB_BLDCNT = 0;
    work->mDisplaySetupPending = 0;
}
