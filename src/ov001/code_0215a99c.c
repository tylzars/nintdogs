#include "ov001/code_0215a99c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov001/code_0215ae1c.h"

void UpdateTrainingState(void) {
    s32 value;
    s32 x;
    s32 y;
    s32 done;

    gTrainingBook->mUnk_02 = gTrainingBook->mUnk_04;
    switch (gTrainingBook->mUnk_02) {
        case 0:
            if (IsSubBrightnessFadeClear() != 0) {
                gTrainingBook->mUnk_04 = 1;
            }
            break;
        case 1:
            SetKeepTouchEnabled(1);
            if (gConsole->mKeepPress == 1) {
                gTrainingBook->mUnk_04 = 5;
                return;
            }
            value = -1;
            x = gTouchState.mX;
            y = gTouchState.mY;
            if (gTouchState.mFlags & 2) {
                value = RectTableFindContaining(gTrainingBook->mUnk_c15c, x, y);
            }
            if (value == 1 && gTrainingBook->mUnk_0c > 0) {
                gTrainingBook->mUnk_18 = 0;
                gTrainingBook->mUnk_2c = TRUE;
                gTrainingBook->mUnk_10 = gTrainingBook->mUnk_0c - 1;
                gTrainingBook->mUnk_04 = 2;
                PlaySound(0x47, 2);
                SetKeepTouchEnabled(0);
                SetKeepTouchEnabled(0);
            }
            if (value == 0 && gTrainingBook->mUnk_0c < gTrainingPageCounts[gTrainingBook->mUnk_00] - 1) {
                gTrainingBook->mUnk_18 = 1;
                gTrainingBook->mUnk_30 = TRUE;
                gTrainingBook->mUnk_10 = gTrainingBook->mUnk_0c + 1;
                gTrainingBook->mUnk_04 = 2;
                PlaySound(0x47, 3);
                SetKeepTouchEnabled(0);
                SetKeepTouchEnabled(0);
            }
            break;
        case 2:
            gTrainingBook->mUnk_20 -= 0x2aaa;
            if (gTrainingBook->mUnk_20 <= 0) {
                gTrainingBook->mUnk_20 = 0;
                value = gTrainingPictureIds[gTrainingBook->mUnk_00][gTrainingBook->mUnk_10];
                if (gTrainingBook->mUnk_c144 != value) {
                    gTrainingBook->mUnk_c154 = value;
                    gTrainingBook->mUnk_c158 = 0;
                }
                gTrainingBook->mUnk_04 = 3;
            }
            break;
        case 3:
            done = 1;
            if (gTrainingBook->mUnk_18 == 0) {
                gTrainingBook->mUnk_1c += 0xcccc;
                if (gTrainingBook->mUnk_1c >= 0x100000) {
                    gTrainingBook->mUnk_1c = 0x100000;
                    gTrainingBook->mUnk_2c = FALSE;
                } else {
                    done = 0;
                }
            } else {
                gTrainingBook->mUnk_1c -= 0xcccc;
                if (gTrainingBook->mUnk_1c <= -0x100000) {
                    gTrainingBook->mUnk_1c = -0x100000;
                    gTrainingBook->mUnk_30 = FALSE;
                } else {
                    done = 0;
                }
            }
            gTrainingBook->mUnk_24 -= 0xcccc;
            if (gTrainingBook->mUnk_24 <= -0x28000) {
                gTrainingBook->mUnk_24 = -0x28000;
            } else {
                done = 0;
            }
            gTrainingBook->mUnk_28 += 0xcccc;
            if (gTrainingBook->mUnk_28 >= 0x28000) {
                gTrainingBook->mUnk_28 = 0x28000;
            } else {
                done = 0;
            }
            if (done != 0) {
                gTrainingBook->mUnk_0c = gTrainingBook->mUnk_10;
                PrintTrainingPageText();
                gTrainingBook->mUnk_1c = 0;
                gTrainingBook->mUnk_04 = 4;
            }
            break;
        case 4:
            done = 1;
            gTrainingBook->mUnk_20 += 0x2aaa;
            if (gTrainingBook->mUnk_20 >= 0x10000) {
                gTrainingBook->mUnk_20 = 0x10000;
            } else {
                done = 0;
            }
            if (gTrainingBook->mUnk_0c > 0) {
                gTrainingBook->mUnk_24 += 0xcccc;
                if (gTrainingBook->mUnk_24 >= 0) {
                    gTrainingBook->mUnk_24 = 0;
                } else {
                    done = 0;
                }
            }
            if (gTrainingBook->mUnk_0c < gTrainingPageCounts[gTrainingBook->mUnk_00] - 1) {
                gTrainingBook->mUnk_28 -= 0xcccc;
                if (gTrainingBook->mUnk_28 <= 0) {
                    gTrainingBook->mUnk_28 = 0;
                } else {
                    done = 0;
                }
            }
            if (done != 0) {
                gTrainingBook->mUnk_18 = -1;
                gTrainingBook->mUnk_04 = 1;
            }
            break;
        case 5:
            if (gConsole->mKeepPressDone == 1) {
                StartFadeToFadedPositive(30);
                StopMusic(30);
            }
            if (AreBrightnessFadesFaded() != 0) {
                gTrainingBook->mUnk_08 = TRUE;
            }
            break;
    }
    UpdateTrainingPageButtons();
    UpdateTrainingCategoryCells();
}
