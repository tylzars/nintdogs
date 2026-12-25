#include "code_020a2184.h"
#include "main/code_020a2428.h"
#include "main/code_020d21e4.h"
#include "main/code_020ed274.h"
#include "main/code_020ed8a0.h"
#include "main/code_02100dd8.h"
#include "main/code_02102570.h"

void UpdateHotelSelectSceneEnter(struct HotelSelectScene *scene) {
    s32 i;
    s32 allArrived;
    s32 x;
    s32 rowX;

    allArrived = 1;
    if (!IsCircleWipeDone()) {
        return;
    }
    RequestCircleWipeEnd();
    for (i = 0; i < 5; i++) {
        if (scene->mRowSlides[i].mIsDone == 0) {
            scene->mRowSlides[i].mOffsetX -= 0x10;
            if (i % 2 == 0) {
                x = -scene->mRowSlides[i].mOffsetX;
                if (x < -0x80) {
                    x = -0x80;
                } else if (x > 0x80) {
                    x = 0x80;
                }
                SetCellOffset(2, scene->mHomeDogCells[i / 2].mButtonCellId, x, 0);
                SetCellOffset(2, scene->mHomeDogCells[i / 2].mIconCellId, x, 0);
                SetCellOffset(2, scene->mHomeDogCells[i / 2].mNameCellId, x, 0);
            }
            rowX = scene->mRowSlides[i].mOffsetX;
            if (rowX < -0x80) {
                rowX = -0x80;
            } else if (rowX > 0x80) {
                rowX = 0x80;
            }
            SetCellOffset(2, scene->mHotelDogCells[i].mButtonCellId, rowX, 0);
            SetCellOffset(2, scene->mHotelDogCells[i].mIconCellId, rowX, 0);
            SetCellOffset(2, scene->mHotelDogCells[i].mNameCellId, rowX, 0);
            if (scene->mRowSlides[i].mOffsetX == 0) {
                scene->mRowSlides[i].mIsDone = 1;
            }
        }
        allArrived &= scene->mRowSlides[i].mIsDone;
    }
    if (allArrived == 0) {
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
        console->mLeaveDone = 1;
    }
}
