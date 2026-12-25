#include "main/code_02115c1c.h"
#include "code_0206670c.h"
#include "code_02068744.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020d6808.h"
#include "main/code_020fbc5c.h"
#include "main/code_02115ea0.h"
#include "main/code_02116be0.h"
#include "registers.h"
#include "main/code_02117310.h"
#include "main/data_021317a8.h"
#include "sin_cos_table.h"
#include "main/code_020d8594.h"
#include "code_020a7924.h"

const struct RecordBgOffsets gRecordBgOffsets = {10, 32, -90, 22, 0, 0};

void UpdateRecordState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            OpenRecordPlayer(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateRecordPlayer(item);
            return;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_FREE:
        default:
            return;
    }
}

void DrawRecordPlayer(struct ItemObject *item) {
    struct RecordPlayer *player;

    if (item->mStatus.mState != ITEM_STATE_DRAG) {
        return;
    }
    player = item->mWork;
    DrawCellLayout(player->mImages, player->mCellLayout, gFieldWork->mSubOam, player->mCells, 0);
}

// sets up the sub screen once, then turns the disc and arm backgrounds
void UpdateRecordDisplay(struct ItemObject *item) {
    struct RecordPlayer *player;
    const s16 *discTable;
    s32 discEntry;
    const s16 *armTable;
    s32 armEntry;
    const struct RecordBgOffsets *discOffsets;
    const struct RecordPivots *discPivots;
    const struct RecordBgOffsets *armOffsets;
    const struct RecordPivots *armPivots;
    const struct RecordBgOffsets *bg1Offsets;
    struct MtxFx22 discMtx;
    struct MtxFx22 armMtx;

    player = item->mWork;
    if (player->mIsDisplayPending) {
        GXS_SetGraphicsMode(2);
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4608;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4708;
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1e00;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        player->mIsDisplayPending = FALSE;
    }
    discTable = FX_SinCosTable_;
    discEntry = player->mDiscAngle >> 4 << 1;
    MTX_Rot22_(&discMtx, discTable[discEntry], discTable[discEntry + 1]);
    armTable = FX_SinCosTable_;
    armEntry = player->mArmAngle >> 4 << 1;
    MTX_Rot22_(&armMtx, armTable[armEntry], armTable[armEntry + 1]);
    discOffsets = &gRecordBgOffsets;
    discPivots = &gRecordPivots;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, discMtx.mElements, discPivots->mDiscCenterX, discPivots->mDiscCenterY,
                      discOffsets->mDiscX, discOffsets->mDiscY);
    armOffsets = &gRecordBgOffsets;
    armPivots = &gRecordPivots;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, armMtx.mElements, armPivots->mArmCenterX, armPivots->mArmCenterY,
                      armOffsets->mArmX, armOffsets->mArmY);
    bg1Offsets = &gRecordBgOffsets;
    *(volatile s32 *) 0x4001014 = (bg1Offsets->mBg1X & 0x1ff) | (0x1ff0000 & (bg1Offsets->mBg1Y << 0x10));
}
