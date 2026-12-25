#include "Graphics/brightness_fades.h"
#include "System/game_heap_helpers.h"
#include "Graphics/circle_wipe_windows.h"
#include "graphics_init_and_modes.h"
#include "registers.h"
#include "vram_bank_assign.h"

void NopFrameCallback(void) {}

void InitDisplaySettingsDesc(struct DisplaySettingsDesc *desc) {
    desc->mWaitIrqCount = 1;
    desc->mMainDisplayMask = DISPLAY_LAYER_NONE;
    desc->mSubDisplayMask = DISPLAY_LAYER_NONE;
    desc->mDispMode = 1;
    desc->mMainBgMode = 0;
    desc->mBg0As = 0;
    desc->mSubBgMode = 0;
    desc->mBankForBG = VRAM_BANK_NONE;
    desc->mBankForOBJ = VRAM_BANK_NONE;
    desc->mBankForBGExtPltt = 0;
    desc->mBankForOBJExtPltt = 0;
    desc->mBankForTex = VRAM_BANK_NONE;
    desc->mBankForTexPltt = VRAM_BANK_NONE;
    desc->mBankForClearImage = 0;
    desc->mBankForSubBG = VRAM_BANK_NONE;
    desc->mBankForSubOBJ = VRAM_BANK_NONE;
    desc->mBankForSubBGExtPltt = 0;
    desc->mBankForSubOBJExtPltt = 0;
    desc->mBankForARM7 = 0;
    desc->mBankForLCDC = 0;
}

void SetMainLineBrightness(struct BrightnessFade *fade, s32 line) {
    if (line > 0xbf) {
        line = 0xbf;
    }
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, fade->mLineBrightness[line]);
}

void SetSubLineBrightness(struct BrightnessFade *fade, s32 line) {
    if (line > 0xbf) {
        line = 0xbf;
    }
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, fade->mLineBrightness[line]);
}

struct BrightnessFade *InitBrightnessFade(struct BrightnessFade *fade, s32 screen) {
    s32 line;

    fade->mIsWipe = FALSE;
    fade->mUnk_02 = 0;
    fade->mState = BRIGHTNESS_FADE_FADED;
    fade->mPositive = TRUE;
    fade->mFadeFrames = 0;
    fade->mFadeFrameCount = 0;
    fade->mScreen = screen;
    fade->mWipeDelayTimer = 0;
    fade->mUpdateCallback = NULL;
    fade->mHBlankCallback = NULL;
    fade->mBrightness = BRIGHTNESS_LEVEL_FADED;
    for (line = 0; line < 0xc0; line++) {
        fade->mLineBrightness[line] = 0;
    }
    return fade;
}

void UpdateBrightnessFade(struct BrightnessFade *fade) {
    s32 state;

    state = fade->mState;
    switch (state) {
        case BRIGHTNESS_FADE_TO_CLEAR:
            fade->mFadeFrames++;
            if (fade->mFadeFrames >= fade->mFadeFrameCount) {
                fade->mState = BRIGHTNESS_FADE_CLEAR;
                fade->mBrightness = BRIGHTNESS_LEVEL_CLEAR;
            } else {
                fade->mBrightness = BRIGHTNESS_LEVEL_FADED - (fade->mFadeFrames << 4) / fade->mFadeFrameCount;
            }
            if (!fade->mPositive) {
                fade->mBrightness = -fade->mBrightness;
            }
            return;
        case BRIGHTNESS_FADE_CLEAR:
            fade->mBrightness = BRIGHTNESS_LEVEL_CLEAR;
            return;
        case BRIGHTNESS_FADE_TO_FADED:
            fade->mFadeFrames++;
            if (fade->mFadeFrames >= fade->mFadeFrameCount) {
                fade->mState = BRIGHTNESS_FADE_FADED;
                fade->mBrightness = BRIGHTNESS_LEVEL_FADED;
            } else {
                fade->mBrightness = (fade->mFadeFrames << 4) / fade->mFadeFrameCount;
            }
            if (!fade->mPositive) {
                fade->mBrightness = -fade->mBrightness;
            }
            return;
        case BRIGHTNESS_FADE_FADED:
        default:
            return;
    }
}

// Fades line by line, one band of 8 lines starting after another.
void UpdateBrightnessWipe(struct BrightnessFade *fade) {
    s32 state;
    s32 line;
    BOOL inDone;
    s32 inFlippedLine;
    s32 inBand;
    s32 inFrames;
    s32 inSteps;
    s32 inScaledSteps;
    BOOL outDone;
    s32 outBand;
    s32 outFlippedLine;
    s32 outFrames;
    s32 outSteps;
    s32 outScaledSteps;

    state = fade->mState;
    switch (state) {
        case BRIGHTNESS_FADE_TO_CLEAR:
            fade->mWipeDelayTimer--;
            if (fade->mWipeDelayTimer > 0) {
                return;
            }
            inDone = TRUE;
            line = 0;
            fade->mFadeFrames++;
            for (; line < 0xc0; line++) {
                if (fade->mScreen == 0) {
                    inFlippedLine = 0xbf - line;
                    inBand = inFlippedLine / 8;
                } else {
                    inBand = line / 8;
                }
                inFrames = fade->mFadeFrames;
                if (inFrames >= inBand) {
                    inSteps = inFrames - inBand;
                    if (inSteps > 8) {
                        inSteps = 8;
                    }
                    inScaledSteps = inSteps << 4;
                    fade->mLineBrightness[line] = BRIGHTNESS_LEVEL_FADED - inScaledSteps / 8;
                    if (fade->mLineBrightness[line] > BRIGHTNESS_LEVEL_CLEAR) {
                        inDone = FALSE;
                    }
                } else {
                    fade->mLineBrightness[line] = BRIGHTNESS_LEVEL_FADED;
                    inDone = FALSE;
                }
                if (!fade->mPositive) {
                    fade->mLineBrightness[line] = -fade->mLineBrightness[line];
                }
            }
            if (!inDone) {
                return;
            }
            fade->mState = BRIGHTNESS_FADE_CLEAR;
            fade->mBrightness = BRIGHTNESS_LEVEL_CLEAR;
            fade->mHBlankCallback = NULL;
            return;
        case BRIGHTNESS_FADE_TO_FADED:
            outDone = TRUE;
            line = 0;
            fade->mFadeFrames++;
            for (; line < 0xc0; line++) {
                if (fade->mScreen == 0) {
                    outBand = line / 8;
                } else {
                    outFlippedLine = 0xbf - line;
                    outBand = outFlippedLine / 8;
                }
                outFrames = fade->mFadeFrames;
                if (outFrames >= outBand) {
                    outSteps = outFrames - outBand;
                    if (outSteps > 8) {
                        outSteps = 8;
                    }
                    outScaledSteps = outSteps << 4;
                    fade->mLineBrightness[line] = outScaledSteps / 8;
                    if (fade->mLineBrightness[line] < BRIGHTNESS_LEVEL_FADED) {
                        outDone = FALSE;
                    }
                } else {
                    fade->mLineBrightness[line] = 0;
                    outDone = FALSE;
                }
                if (!fade->mPositive) {
                    fade->mLineBrightness[line] = -fade->mLineBrightness[line];
                }
            }
            if (outDone) {
                fade->mState = BRIGHTNESS_FADE_FADED;
                fade->mBrightness = BRIGHTNESS_LEVEL_FADED;
                fade->mHBlankCallback = NULL;
            }
            return;
        case BRIGHTNESS_FADE_FADED:
        case BRIGHTNESS_FADE_CLEAR:
        default:
            return;
    }
}

void StartBrightnessWipeToClear(struct BrightnessFade *fade) {
    s32 line;

    fade->mIsWipe = TRUE;
    fade->mState = BRIGHTNESS_FADE_TO_CLEAR;
    fade->mFadeFrames = 0;
    fade->mFadeFrameCount = 0;
    fade->mUpdateCallback = UpdateBrightnessWipe;
    fade->mWipeDelayTimer = 5;
    if (fade->mScreen == 0) {
        fade->mHBlankCallback = SetMainLineBrightness;
    } else {
        fade->mHBlankCallback = SetSubLineBrightness;
    }
    for (line = 0; line < 0xc0; line++) {
        fade->mLineBrightness[line] = BRIGHTNESS_LEVEL_FADED;
    }
}

void StartBrightnessWipeToFaded(struct BrightnessFade *fade) {
    s32 line;

    fade->mIsWipe = TRUE;
    fade->mState = BRIGHTNESS_FADE_TO_FADED;
    fade->mPositive = TRUE;
    fade->mFadeFrames = 0;
    fade->mFadeFrameCount = 0;
    fade->mUpdateCallback = UpdateBrightnessWipe;
    if (fade->mScreen == 0) {
        fade->mHBlankCallback = SetMainLineBrightness;
    } else {
        fade->mHBlankCallback = SetSubLineBrightness;
    }
    for (line = 0; line < 0xc0; line++) {
        fade->mLineBrightness[line] = 0;
    }
}

void InitBrightnessFades(void) {
    InitBrightnessFade(&gMainBrightnessFade, 0);
    InitBrightnessFade(&gSubBrightnessFade, 1);
    InitSubCircleWipe();
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, gMainBrightnessFade.mBrightness);
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, gSubBrightnessFade.mBrightness);
}

enum DisplayRegisterField { DISPLAY_REGISTER_FIELD_0, DISPLAY_REGISTER_FIELD_1 };
