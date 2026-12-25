#include "Script/opening_scene.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_file_lookup.h"
#include "Menu/console_scene_switching.h"
// Motion states of the opening scene's moving cell
#define OPENING_STATE_WAIT 0
// Speed shrinks toward 0
#define OPENING_STATE_EASE_OUT 1
// Speed grows until the offset is above 0
#define OPENING_STATE_EASE_IN 2

void InitOpeningScene(struct OpeningScene *opening) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;

    gConsole->mObjCharOffsets[0] = 0;
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_d.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_d.bncl");
    cells = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_d.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_d.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, cellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, cells);
    SetLayerPalette(0, palette);
    opening->mStateFrames = 0;
    opening->mBounceCount = 0;
    opening->mOffsetY = 0;
    opening->mVelocityY = 0;
    opening->mState = OPENING_STATE_WAIT;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_SCENE_DIR, "/opening_u.NCLR", "/opening_u.NCGR", "", "/opening_u.NSCR");
}

void UpdateOpeningScene(struct OpeningScene *opening) {
    switch (opening->mState) {
        case OPENING_STATE_WAIT:
            opening->mStateFrames++;
            if (opening->mStateFrames == 0x4b) {
                opening->mVelocityY = -0x1000;
                opening->mStateFrames = 0;
                opening->mState = OPENING_STATE_EASE_OUT;
            }
            break;
        case OPENING_STATE_EASE_OUT:
            opening->mVelocityY += 0x80;
            opening->mOffsetY += opening->mVelocityY;
            if (opening->mVelocityY > 0) {
                opening->mState = OPENING_STATE_EASE_IN;
                opening->mVelocityY = 0;
            }
            break;
        case OPENING_STATE_EASE_IN:
            opening->mVelocityY += 0x800;
            opening->mOffsetY += opening->mVelocityY;
            if (opening->mOffsetY > 0) {
                if (opening->mBounceCount != 0) {
                    opening->mVelocityY = 0;
                    opening->mOffsetY = 0;
                    opening->mBounceCount = 0;
                    opening->mState = OPENING_STATE_WAIT;
                } else {
                    opening->mVelocityY = -0x3000;
                    opening->mOffsetY = 0;
                    opening->mBounceCount++;
                }
            }
            break;
    }
    SetCellOffset(CELL_LAYER_MAIN, 0, 0, opening->mOffsetY << 4 >> 0x10);
}

void NopSetupOpeningSceneMain(void) {}

void NopUpdateOpeningSceneMain(void) {}

void NopOpeningSceneBeforeTransfer(void) {}

void NopOpeningSceneAfterTransfer(void) {}

void NopSetupOpeningSceneEnter(void) {}

void UpdateOpeningSceneEnter(struct OpeningScene *opening) {
    opening->mStateFrames++;
    if (opening->mStateFrames <= 0x10) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOpeningSceneLeave(void) {}

void UpdateOpeningSceneLeave(struct OpeningScene *opening) {
    opening->mStateFrames++;
    if (opening->mStateFrames > 0x10) {
        gConsole->mLeaveDone = TRUE;
    }
}
