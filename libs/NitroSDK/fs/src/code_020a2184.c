#include "code_020a2184.h"
#include "code_020a16b8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020a2428.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"

void UpdateHotelSelectSceneEnter(struct HotelSelectScene *scene) {
    s32 i;
    s32 allArrived;
    s32 x;
    s32 rowX;
    s32 b0;
    s32 b1;
    s32 b2;
    s32 b3;
    s32 b4;
    s32 b5;
    s32 arrived;

    allArrived = 1;
    if (!func_02101ff4()) {
        return;
    }
    func_02101fd8();
    b0 = 0;
    b1 = 0;
    b2 = 0;
    b3 = 0;
    b4 = 0;
    b5 = 0;
    arrived = 1;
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
                func_02102df4(2, scene->mHomeDogCells[i / 2].mButtonCellId, x, b0);
                func_02102df4(2, scene->mHomeDogCells[i / 2].mIconCellId, x, b1);
                func_02102df4(2, scene->mHomeDogCells[i / 2].mNameCellId, x, b2);
            }
            rowX = scene->mRowSlides[i].mOffsetX;
            if (rowX < -0x80) {
                rowX = -0x80;
            } else if (rowX > 0x80) {
                rowX = 0x80;
            }
            func_02102df4(2, scene->mHotelDogCells[i].mButtonCellId, rowX, b3);
            func_02102df4(2, scene->mHotelDogCells[i].mIconCellId, rowX, b4);
            func_02102df4(2, scene->mHotelDogCells[i].mNameCellId, rowX, b5);
            if (scene->mRowSlides[i].mOffsetX == 0) {
                scene->mRowSlides[i].mIsDone = arrived;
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
    func_020d2c38();
}

void UpdateHotelSelectSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mFadeLevel == 0) {
        console->mLeaveDone = 1;
    }
}
