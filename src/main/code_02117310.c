#include "main/code_02117310.h"
#include "main/code_0211789c.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_0206b374.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_02115084.h"
#include "main/code_02115c1c.h"
#include "main/code_02116be0.h"
#include "main/code_02117fdc.h"
#include "main/code_0211800c.h"
#include "screen_data_unpack.h"
#include "main/code_020fbab8.h"
#include "code_02074848.h"
#include "main/data_021317a8.h"

static inline s32 GetRecordSliderX(const struct RecordPlayer *player) {
    return player->mSpeedSliderX;
}

static inline s32 GetRecordSliderY(const struct RecordPlayer *player) {
    return player->mSpeedSliderY;
}

void InitRecordItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 discKind) {
    struct RecordPlayer *player;
    s32 cellIndex;
    enum { SLIDER_KNOB_CELL_UNUSED } knobCell;
    struct CellLayout *cellLayout;
    struct LayoutImageSize *knobImage;
    struct CellLayout *minLayout;
    struct LayoutImageSize *minImage;
    s32 minHeight;
    struct CellLayout *maxLayout;
    struct LayoutImageSize *maxImage;
    struct LayoutCell *minCells;
    struct LayoutCell *maxCells;
    enum { SLIDER_MIN_CELL_UNUSED } minCell;
    enum { SLIDER_MAX_CELL_UNUSED } maxCell;
    s32 maxHeight;
    s32 soundPos;
    u16 armAngle;
    s32 speedScaled;
    s32 sliderHalf;
    char path[68];

    item->mEnterStateCallback = NopEnterRecordState;
    item->mUpdateStateCallback = UpdateRecordState;
    item->mRemoveCallback = NopRemoveRecord;
    item->mPreDrawCallback = DrawRecordPlayer;
    item->mDisplayCallback = UpdateRecordDisplay;
    item->mSoundCallback = UpdateRecordItemSound;
    item->mWork = HeapAlloc(heap, 0x158);
    player = item->mWork;
    snprintf(path, 0x40, "%s:record.bnbl", item->mArcName);
    player->mButtonRects = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:record.bncl", item->mArcName);
    player->mCellLayout = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:record_obj.nce.bncd", item->mArcName);
    player->mImages = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:record_obj.NCLR", item->mArcName);
    player->mObjPaletteFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:record.NCGR", item->mArcName);
    player->mCharsFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:record_base.NCGR", item->mArcName);
    player->mBaseCharsFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:record.NCLR", item->mArcName);
    player->mPaletteFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:record.NSCR", item->mArcName);
    player->mScreenMapFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:record_bar.NSCR", item->mArcName);
    player->mBarScreenMapFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:bg_record_base.NSCR", item->mArcName);
    player->mBaseScreenMapFile = ArchiveFileGetAddress(path);
    GetUnpackedPaletteData(player->mObjPaletteFile, &player->mObjPalette);
    GetUnpackedCharData(player->mCharsFile, &player->mChars);
    GetUnpackedCharData(player->mBaseCharsFile, &player->mBaseChars);
    GetUnpackedPaletteData(player->mPaletteFile, &player->mPalette);
    NNS_G2dGetUnpackedScreenData(player->mScreenMapFile, &player->mScreenMap);
    NNS_G2dGetUnpackedScreenData(player->mBarScreenMapFile, &player->mBarScreenMap);
    NNS_G2dGetUnpackedScreenData(player->mBaseScreenMapFile, &player->mBaseScreenMap);
    for (cellIndex = 0; cellIndex < 0xb; cellIndex++) {
        player->mCells[cellIndex].mVisible = 1;
        if ((u32) (cellIndex - 1) <= 1) {
            player->mCells[cellIndex].mVisible = 0;
        }
        if (item->mStatus.mKind == 0x64) {
            if (cellIndex == 9 || (u32) (cellIndex - 5) <= 1) {
                player->mCells[cellIndex].mVisible = 0;
            }
        } else if ((u32) (cellIndex - 3) <= 7) {
            player->mCells[cellIndex].mVisible = 0;
        }
        player->mCells[cellIndex].mOffsetX = 0;
        player->mCells[cellIndex].mOffsetY = 0;
        player->mCells[cellIndex].mShiftX = 0;
        player->mCells[cellIndex].mShiftY = 0;
        player->mCells[cellIndex].mPriority = 1;
    }
    cellLayout = player->mCellLayout;
    knobCell = (s32) cellLayout->mCells;
    knobImage = GetLayoutEntry(player->mImages, 0);
    player->mSpeedSliderWidth = knobImage->mWidth;
    player->mSpeedSliderHeight = knobImage->mHeight;
    player->mSpeedSliderX = GetLayoutAxisStartX(cellLayout->mCells[0].mX, player->mSpeedSliderWidth);
    player->mSpeedSliderY = GetLayoutAxisStartX(((struct LayoutCell *) knobCell)->mY, player->mSpeedSliderHeight);
    player->mSpeedSliderX = GetRecordSliderX(player) + player->mSpeedSliderWidth / 2;
    player->mSpeedSliderY = GetRecordSliderY(player) + player->mSpeedSliderHeight / 2;
    minLayout = player->mCellLayout;
    minCells = minLayout->mCells;
    minCell = (s32) &minCells[1];
    minImage = GetLayoutEntry(player->mImages, 1);
    minHeight = minImage->mHeight;
    GetLayoutAxisStartX(minCells[1].mX, minImage->mWidth);
    player->mSpeedSliderMin =
        GetLayoutAxisStartX(((struct LayoutCell *) minCell)->mY, minHeight) + minHeight / 2 - player->mSpeedSliderY;
    maxLayout = player->mCellLayout;
    maxCells = maxLayout->mCells;
    maxCell = (s32) &maxCells[2];
    maxImage = GetLayoutEntry(player->mImages, 2);
    maxHeight = maxImage->mHeight;
    GetLayoutAxisStartX(maxCells[2].mX, maxImage->mWidth);
    player->mSpeedSliderMax =
        GetLayoutAxisStartX(((struct LayoutCell *) maxCell)->mY, maxHeight) + maxHeight / 2 - player->mSpeedSliderY;
    player->mUseSeqSound = TRUE;
    player->mIsDisplayPending = FALSE;
    player->mSoundPosCount = 0x7f;
    player->mSoundLength = GetRecordLength(item->mStatus.mKind);
    soundPos = gMusic.mRecordPlayPos >> 8;
    if (soundPos > 0) {
        player->mIsDiscSpinning = TRUE;
        armAngle = soundPos * 0x11c7 / player->mSoundLength + RECORD_ARM_ANGLE_PLAY_START;
        if (armAngle > RECORD_ARM_ANGLE_MAX) {
            armAngle = RECORD_ARM_ANGLE_MAX;
        }
        player->mArmAngle = armAngle;
        speedScaled = gMusic.mSpeedOffset + 0x100 << 0xa;
        player->mDiscAnglePerFrame = speedScaled / 0x100;
        sliderHalf = player->mSpeedSliderMax - player->mSpeedSliderMin >> 1;
        player->mSpeedSliderOffset = sliderHalf * -gMusic.mSpeedOffset / 100;
        player->mCells[0].mShiftY = player->mSpeedSliderOffset;
    } else {
        player->mIsDiscSpinning = FALSE;
        player->mArmAngle = 0;
        player->mDiscAnglePerFrame = 0x400;
        player->mSpeedSliderOffset = 0;
    }
    player->mState = RECORD_STATE_IDLE;
    player->mPrevState = player->mState;
    player->mDiscKind = discKind;
    player->mDiscAngle = 0;
    player->mDragAngle = 0;
    player->mIsButtonLocked = FALSE;
    player->mBlinkFrames = 0;
    player->mIsSoundPaused = FALSE;
    player->mArmTipX = gRecordArmTip.mX - gRecordPivots.mArmCenterX;
    player->mArmTipY = gRecordArmTip.mY - gRecordPivots.mArmCenterY;
    if (item->mStatus.mKind != 0x64) {
        return;
    }
    OpenMessageWindow(2, 0xdac, 1, NULL, 1);
}
