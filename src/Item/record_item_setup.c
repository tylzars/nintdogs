#include "Item/record_item_setup.h"
#include "System/game_heap_helpers.h"
#include "bounded_string_print.h"
#include "character_data_unpack.h"
#include "palette_block_lookup.h"
#include "archive_file_address.h"
#include "layout_label_position.h"
#include "Item/item_object_init.h"
#include "System/overlay_and_font_loading.h"
#include "Item/worn_accessories.h"
#include "Item/record_player_display.h"
#include "Item/record_disc_items.h"
#include "Item/record_player_pivots.h"
#include "Menu/message_window_slides.h"
#include "Contest/disc_end_panel.h"
#include "Sound/music_and_jingles.h"
#include "Field/field_state_control.h"
#include "Sound/record_player_sounds.h"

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
    struct NceImage *knobImage;
    struct CellLayout *minLayout;
    struct NceImage *minImage;
    s32 minHeight;
    struct CellLayout *maxLayout;
    struct NceImage *maxImage;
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
        player->mCells[cellIndex].mVisible = TRUE;
        if ((u32) (cellIndex - 1) <= 1) {
            player->mCells[cellIndex].mVisible = FALSE;
        }
        if (item->mStatus.mKind == ITEM_KIND_RECORD_WHITE) {
            if (cellIndex == 9 || (u32) (cellIndex - 5) <= 1) {
                player->mCells[cellIndex].mVisible = FALSE;
            }
        } else if ((u32) (cellIndex - 3) <= 7) {
            player->mCells[cellIndex].mVisible = FALSE;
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
        armAngle = soundPos * RECORD_ARM_ANGLE_PLAY_RANGE / player->mSoundLength + RECORD_ARM_ANGLE_PLAY_START;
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
    if (item->mStatus.mKind != ITEM_KIND_RECORD_WHITE) {
        return;
    }
    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xdac, 1, NULL, TRUE);
}
