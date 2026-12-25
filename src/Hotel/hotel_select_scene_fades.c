#include "Hotel/hotel_select_scene_fades.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"
#include "Menu/dog_select_scene.h"

void UpdateHotelSelectSceneEnter(struct HotelSelectScene *scene) {
    s32 i;
    BOOL allArrived;
    s32 x;
    s32 rowX;

    allArrived = TRUE;
    if (!IsCircleWipeDone()) {
        return;
    }
    RequestCircleWipeEnd();
    for (i = 0; i < 5; i++) {
        if (!scene->mRowSlides[i].mIsDone) {
            scene->mRowSlides[i].mOffsetX -= 0x10;
            if (i % 2 == 0) {
                x = -scene->mRowSlides[i].mOffsetX;
                if (x < -0x80) {
                    x = -0x80;
                } else if (x > 0x80) {
                    x = 0x80;
                }
                SetCellOffset(CELL_LAYER_SUB, scene->mHomeDogCells[i / 2].mButtonCellId, x, 0);
                SetCellOffset(CELL_LAYER_SUB, scene->mHomeDogCells[i / 2].mIconCellId, x, 0);
                SetCellOffset(CELL_LAYER_SUB, scene->mHomeDogCells[i / 2].mNameCellId, x, 0);
            }
            rowX = scene->mRowSlides[i].mOffsetX;
            if (rowX < -0x80) {
                rowX = -0x80;
            } else if (rowX > 0x80) {
                rowX = 0x80;
            }
            SetCellOffset(CELL_LAYER_SUB, scene->mHotelDogCells[i].mButtonCellId, rowX, 0);
            SetCellOffset(CELL_LAYER_SUB, scene->mHotelDogCells[i].mIconCellId, rowX, 0);
            SetCellOffset(CELL_LAYER_SUB, scene->mHotelDogCells[i].mNameCellId, rowX, 0);
            if (scene->mRowSlides[i].mOffsetX == 0) {
                scene->mRowSlides[i].mIsDone = TRUE;
            }
        }
        allArrived &= scene->mRowSlides[i].mIsDone;
    }
    if (!allArrived) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupHotelSelectSceneLeave(void) {
    CloseMessageWindow();
}

void UpdateHotelSelectSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mFadeLevel == 0) {
        console->mLeaveDone = TRUE;
    }
}
