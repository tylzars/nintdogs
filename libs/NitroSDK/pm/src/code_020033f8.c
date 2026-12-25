#include "code_020033f8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02068744.h"
#include "code_0206b374.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "code_0206cbc4.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "registers.h"
#include "code_02007de4.h"
#include "code_0207e670.h"
#include "color_blend_and_background_affine.h"
#include "code_02068d10.h"
#include "code_0206906c.h"
#include "code_0206a6b4.h"
#include "geometry_render_state_2.h"
#include "model_material_set.h"
#include "code_0206a91c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_020703a4.h"
#include "code_02071e20.h"
#include "code_0207d24c.h"
#include "code_0207d3ac.h"
#include "code_0207d3c8.h"
#include "code_0207d42c.h"
#include "code_0207d4b4.h"
#include "code_0207d4dc.h"
#include "code_0207d6e8.h"
#include "code_0207dc90.h"
#include "code_0207de1c.h"
#include "code_0207de5c.h"
#include "code_0207dee4.h"
#include "code_0207def0.h"
#include "code_0207e2f4.h"
#include "heap_frame_allocator.h"
#include "heap_list_common_head.h"
#include "code_0207d6f4.h"
#include "code_0207ec80.h"
#include "code_0207ed20.h"
#include "code_0208050c.h"
#include "overlay_load_start_and_unload.h"
#include "code_02000ee8.h"
#include "code_02002754.h"
#include "code_0200273c.h"
#include "code_02002cb8.h"
#include "code_02068654.h"
#include "code_0206ae88.h"
#include "code_0206da94.h"
#include "code_0207ef2c.h"
#include "code_0207f39c.h"
#include "code_0207f3ec.h"
#include "code_020808b0.h"
#include "rom_archive_init_and_callbacks.h"
#include "system_startup_init_calls.h"

struct FrameCallbacks gFrameCallbacks = {(s32(*)()) NopFrameCallback, NopFrameCallback, (s32(*)()) NopFrameCallback,
                                         NopFrameCallback};

#define DISPLAY_BG0_DEFAULT_PRIORITY 0
#define DISPLAY_BG1_DEFAULT_PRIORITY 1
#define DISPLAY_BG23_DEFAULT_PRIORITY 2
#define BG23_MODE_TEXT 1
#define BG23_MODE_AFFINE 2
#define BG23_MODE_AFFINE_NO_CHAR_BASE 3
#define BG23_MODE_256_BMP 4
#define BG23_MODE_DC_BMP 5
#define BG23_MODE_NONE 6
#define BRIGHTNESS_FADE_FADED 0
#define BRIGHTNESS_FADE_TO_CLEAR 1
#define BRIGHTNESS_FADE_CLEAR 2
#define BRIGHTNESS_FADE_TO_FADED 3
#define BRIGHTNESS_LEVEL_CLEAR 0
#define BRIGHTNESS_LEVEL_FADED 0x10
#define DISPLAY_3D_CLEAR_COLOR 0x5000
void NopFrameCallback(void) {}

void InitDisplaySettingsDesc(struct DisplaySettingsDesc *desc) {
    desc->mWaitIrqCount = 1;
    desc->mMainDisplayMask = 0;
    desc->mSubDisplayMask = 0;
    desc->mDispMode = 1;
    desc->mMainBgMode = 0;
    desc->mBg0As = 0;
    desc->mSubBgMode = 0;
    desc->mBankForBG = 0;
    desc->mBankForOBJ = 0;
    desc->mBankForBGExtPltt = 0;
    desc->mBankForOBJExtPltt = 0;
    desc->mBankForTex = 0;
    desc->mBankForTexPltt = 0;
    desc->mBankForClearImage = 0;
    desc->mBankForSubBG = 0;
    desc->mBankForSubOBJ = 0;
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

    fade->mUnk_00 = 0;
    fade->mUnk_02 = 0;
    fade->mState = 0;
    fade->mPositive = 1;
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
    s32 inFrameCount;
    s32 inFrames;
    s32 outFrameCount;
    s32 outFrames;

    state = fade->mState;
    switch (state) {
        case BRIGHTNESS_FADE_TO_CLEAR:
            fade->mFadeFrames++;
            inFrameCount = fade->mFadeFrameCount;
            inFrames = fade->mFadeFrames;
            if (inFrames >= inFrameCount) {
                fade->mState = BRIGHTNESS_FADE_CLEAR;
                fade->mBrightness = BRIGHTNESS_LEVEL_CLEAR;
            } else {
                fade->mBrightness = BRIGHTNESS_LEVEL_FADED - (inFrames << 4) / inFrameCount;
            }
            if (fade->mPositive == 0) {
                fade->mBrightness = -fade->mBrightness;
            }
            return;
        case BRIGHTNESS_FADE_CLEAR:
            fade->mBrightness = BRIGHTNESS_LEVEL_CLEAR;
            return;
        case BRIGHTNESS_FADE_TO_FADED:
            fade->mFadeFrames++;
            outFrameCount = fade->mFadeFrameCount;
            outFrames = fade->mFadeFrames;
            if (outFrames >= outFrameCount) {
                fade->mState = BRIGHTNESS_FADE_FADED;
                fade->mBrightness = BRIGHTNESS_LEVEL_FADED;
            } else {
                fade->mBrightness = (outFrames << 4) / outFrameCount;
            }
            if (fade->mPositive == 0) {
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
    s32 inDone;
    s32 inFlippedLine;
    s32 inBand;
    s32 inFrames;
    s32 inSteps;
    s32 inScaledSteps;
    s32 outDone;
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
            inDone = 1;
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
                        inDone = 0;
                    }
                } else {
                    fade->mLineBrightness[line] = BRIGHTNESS_LEVEL_FADED;
                    inDone = 0;
                }
                if (fade->mPositive == 0) {
                    fade->mLineBrightness[line] = -fade->mLineBrightness[line];
                }
            }
            if (inDone == 0) {
                return;
            }
            fade->mState = BRIGHTNESS_FADE_CLEAR;
            fade->mBrightness = BRIGHTNESS_LEVEL_CLEAR;
            fade->mHBlankCallback = NULL;
            return;
        case BRIGHTNESS_FADE_TO_FADED:
            outDone = 1;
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
                        outDone = 0;
                    }
                } else {
                    fade->mLineBrightness[line] = 0;
                    outDone = 0;
                }
                if (fade->mPositive == 0) {
                    fade->mLineBrightness[line] = -fade->mLineBrightness[line];
                }
            }
            if (outDone != 0) {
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

    fade->mUnk_00 = 1;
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

    fade->mUnk_00 = 1;
    fade->mState = BRIGHTNESS_FADE_TO_FADED;
    fade->mPositive = 1;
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

s32 WaitIrqAndTurnOnDisplays(void) {
    s32 dispCnt;

    OS_WaitIrq(1, 1);
    GX_DispOn();
    dispCnt = reg_GXS_DB_DISPCNT | 0x10000;
    reg_GXS_DB_DISPCNT = dispCnt;
    return dispCnt;
}

void InitDisplayBgRecords(struct DisplayBgRecords *records, s32 bgMode) {
    s32 bg2Mode;
    s32 bg3Mode;

    records->mBg0.mBgCntLow2 = DISPLAY_BG0_DEFAULT_PRIORITY;
    records->mBg0.mBgCntMosaic = 0;
    records->mBg0.mBgCntVal14 = 0;
    records->mBg0.mBgCntVal7 = 0;
    records->mBg0.mBgCntVal8 = 0;
    records->mBg0.mBgCntVal2 = 0;
    records->mBg0.mBgCntVal13 = 0;
    records->mBg1.mBgCntLow2 = DISPLAY_BG1_DEFAULT_PRIORITY;
    records->mBg1.mBgCntVal14 = 0;
    records->mBg1.mBgCntVal7 = 0;
    records->mBg1.mBgCntMosaic = 0;
    records->mBg1.mBgCntVal8 = 0;
    records->mBg1.mBgCntVal2 = 0;
    records->mBg1.mBgCntVal13 = 0;
    bg2Mode = BG23_MODE_NONE;
    switch (bgMode) {
        case 0:
        case 1:
        case 3:
            bg2Mode = BG23_MODE_TEXT;
            break;
        case 2:
        case 4:
            bg2Mode = BG23_MODE_AFFINE;
            break;
        case 5:
            bg2Mode = BG23_MODE_AFFINE_NO_CHAR_BASE;
            break;
        case 6:
            break;
    }
    records->mBg2.mMode = bg2Mode;
    switch (bg2Mode) {
        case BG23_MODE_TEXT:
            records->mBg2.mFields.mBgCntLow2 = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg2.mFields.mBgCntVal14 = 0;
            records->mBg2.mFields.mBgCntVal7Or13 = 0;
            records->mBg2.mFields.mBgCntMosaic = 0;
            records->mBg2.mFields.mBgCntVal8 = 0;
            records->mBg2.mFields.mBgCntVal2 = 0;
            break;
        case BG23_MODE_AFFINE:
            records->mBg2.mFields.mBgCntLow2 = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg2.mFields.mBgCntVal14 = 0;
            records->mBg2.mFields.mBgCntMosaic = 0;
            records->mBg2.mFields.mBgCntVal7Or13 = 0;
            records->mBg2.mFields.mBgCntVal8 = 0;
            records->mBg2.mFields.mBgCntVal2 = 0;
            break;
        case BG23_MODE_AFFINE_NO_CHAR_BASE:
            records->mBg2.mFields.mBgCntLow2 = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg2.mFields.mBgCntMosaic = 0;
            records->mBg2.mFields.mBgCntVal14 = 0;
            records->mBg2.mFields.mBgCntVal7Or13 = 0;
            records->mBg2.mFields.mBgCntVal8 = 0;
            break;
    }
    bg3Mode = BG23_MODE_NONE;
    switch (bgMode) {
        case 0:
            bg3Mode = BG23_MODE_TEXT;
            break;
        case 1:
        case 2:
            bg3Mode = BG23_MODE_AFFINE;
            break;
        case 3:
        case 4:
        case 5:
            bg3Mode = BG23_MODE_AFFINE_NO_CHAR_BASE;
            break;
        case 6:
            break;
    }
    records->mBg3.mMode = bg3Mode;
    switch (bg3Mode) {
        case BG23_MODE_TEXT:
            records->mBg3.mFields.mBgCntLow2 = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg3.mFields.mBgCntVal14 = 0;
            records->mBg3.mFields.mBgCntVal7Or13 = 0;
            records->mBg3.mFields.mBgCntMosaic = 0;
            records->mBg3.mFields.mBgCntVal8 = 0;
            records->mBg3.mFields.mBgCntVal2 = 0;
            break;
        case BG23_MODE_AFFINE:
            records->mBg3.mFields.mBgCntLow2 = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg3.mFields.mBgCntVal14 = 0;
            records->mBg3.mFields.mBgCntMosaic = 0;
            records->mBg3.mFields.mBgCntVal7Or13 = 0;
            records->mBg3.mFields.mBgCntVal8 = 0;
            records->mBg3.mFields.mBgCntVal2 = 0;
            break;
        case BG23_MODE_AFFINE_NO_CHAR_BASE:
            records->mBg3.mFields.mBgCntLow2 = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg3.mFields.mBgCntMosaic = 0;
            records->mBg3.mFields.mBgCntVal14 = 0;
            records->mBg3.mFields.mBgCntVal7Or13 = 0;
            records->mBg3.mFields.mBgCntVal8 = 0;
            break;
    }
    records->mObjVRamModeChar = 0;
    records->mObjVRamModeBmp = 0;
}

void InitDisplaySettings(struct DisplaySettings *settings, struct DisplaySettingsDesc *desc) {
    settings->mDesc = *desc;
    settings->mFinishedFrames = 0;
    InitDisplayBgRecords(&settings->mMainBgRecords, desc->mMainBgMode);
    InitDisplayBgRecords(&settings->mSubBgRecords, desc->mSubBgMode);
    settings->mG3xParams = NULL;
    settings->mFrameStartTick = 0;
    settings->mWaitEndTick = 0;
    settings->mTimeBeforeWait = 0;
    settings->mTimeSinceWaitEnd = 0;
    settings->mTimeSinceFrameStart = 0;
    settings->mUnk_c0 = 0;
}

struct DisplaySettings *CreateDisplaySettings(NNSFndHeapHandle heap, struct DisplaySettingsDesc *desc) {
    struct DisplaySettings *settings;
    struct G3xParams *g3xParams;

    settings = HeapAlloc(heap, 0xe0);
    InitDisplaySettings(settings, desc);
    if (settings->mDesc.mBg0As == 1) {
        g3xParams = HeapAlloc(heap, 8);
        g3xParams->mClearColor = DISPLAY_3D_CLEAR_COLOR;
        g3xParams->mSortMode = 1;
        g3xParams->mBufferMode = 1;
        settings->mG3xParams = g3xParams;
    }
    return settings;
}

void SetBg0Record(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7, s32 cntVal8,
                  s32 cntVal2, s32 cntVal13) {
    records->mBg0.mBgCntLow2 = cntLow2;
    records->mBg0.mBgCntVal14 = cntVal14;
    records->mBg0.mBgCntVal7 = cntVal7;
    records->mBg0.mBgCntMosaic = cntMosaic;
    records->mBg0.mBgCntVal8 = cntVal8;
    records->mBg0.mBgCntVal2 = cntVal2;
    records->mBg0.mBgCntVal13 = cntVal13;
}

void SetBg1Record(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7, s32 cntVal8,
                  s32 cntVal2, s32 cntVal13) {
    records->mBg1.mBgCntLow2 = cntLow2;
    records->mBg1.mBgCntVal14 = cntVal14;
    records->mBg1.mBgCntVal7 = cntVal7;
    records->mBg1.mBgCntMosaic = cntMosaic;
    records->mBg1.mBgCntVal8 = cntVal8;
    records->mBg1.mBgCntVal2 = cntVal2;
    records->mBg1.mBgCntVal13 = cntVal13;
}

void SetBg2RecordParams(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                        s32 cntVal8, s32 cntVal2) {
    records->mBg2.mFields.mBgCntLow2 = cntLow2;
    records->mBg2.mFields.mBgCntMosaic = cntMosaic;
    records->mBg2.mFields.mBgCntVal14 = cntVal14;
    records->mBg2.mFields.mBgCntVal7Or13 = cntVal7Or13;
    records->mBg2.mFields.mBgCntVal8 = cntVal8;
    records->mBg2.mFields.mBgCntVal2 = cntVal2;
}

void SetBg3RecordParams(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                        s32 cntVal8, s32 cntVal2) {
    records->mBg3.mFields.mBgCntLow2 = cntLow2;
    records->mBg3.mFields.mBgCntMosaic = cntMosaic;
    records->mBg3.mFields.mBgCntVal14 = cntVal14;
    records->mBg3.mFields.mBgCntVal7Or13 = cntVal7Or13;
    records->mBg3.mFields.mBgCntVal8 = cntVal8;
    records->mBg3.mFields.mBgCntVal2 = cntVal2;
}

void SetBg2RecordMode4(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                       s32 cntVal8) {
    records->mBg2.mMode = BG23_MODE_256_BMP;
    records->mBg2.mFields.mBgCntLow2 = cntLow2;
    records->mBg2.mFields.mBgCntMosaic = cntMosaic;
    records->mBg2.mFields.mBgCntVal14 = cntVal14;
    records->mBg2.mFields.mBgCntVal7Or13 = cntVal7Or13;
    records->mBg2.mFields.mBgCntVal8 = cntVal8;
}

void SetBg3RecordMode4(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                       s32 cntVal8) {
    records->mBg3.mMode = BG23_MODE_256_BMP;
    records->mBg3.mFields.mBgCntLow2 = cntLow2;
    records->mBg3.mFields.mBgCntMosaic = cntMosaic;
    records->mBg3.mFields.mBgCntVal14 = cntVal14;
    records->mBg3.mFields.mBgCntVal7Or13 = cntVal7Or13;
    records->mBg3.mFields.mBgCntVal8 = cntVal8;
}

void SetBg3RecordMode5(struct DisplayBgRecords *records, s32 cntLow2, s32 cntMosaic, s32 cntVal14, s32 cntVal7Or13,
                       s32 cntVal8) {
    records->mBg3.mMode = BG23_MODE_DC_BMP;
    records->mBg3.mFields.mBgCntLow2 = cntLow2;
    records->mBg3.mFields.mBgCntMosaic = cntMosaic;
    records->mBg3.mFields.mBgCntVal14 = cntVal14;
    records->mBg3.mFields.mBgCntVal7Or13 = cntVal7Or13;
    records->mBg3.mFields.mBgCntVal8 = cntVal8;
}

void SetG3xClearColor(struct DisplaySettings *settings, s32 clearColor) {
    settings->mG3xParams->mClearColor = clearColor;
}

void SetG3xSwapBits(struct DisplaySettings *settings, s32 sortMode, s32 bufferMode) {
    settings->mG3xParams->mSortMode = sortMode;
    settings->mG3xParams->mBufferMode = bufferMode;
}

void SetSubObjVRamModeBmp(struct DisplaySettings *settings, s32 value) {
    settings->mSubBgRecords.mObjVRamModeBmp = value;
}

void SetMainObjVRamModeChar(struct DisplaySettings *settings, s32 value) {
    settings->mMainBgRecords.mObjVRamModeChar = value;
}

void SetSubObjVRamModeChar(struct DisplaySettings *settings, s32 value) {
    settings->mSubBgRecords.mObjVRamModeChar = value;
}

void ApplyBg2Cnt(struct Bg23Cnt *cnt, s32 isMainScreen) {
    s32 mode;
    struct Bg23CntFields *fields;
    s32 matrix[4];
    enum { func_02004f00_enum } screenBase;

    matrix[1] = 0;
    matrix[2] = 0;
    matrix[0] = 0x1000;
    matrix[3] = 0x1000;
    mode = cnt->mMode;
    fields = &cnt->mFields;
    switch (mode) {
        case BG23_MODE_TEXT:
            if (isMainScreen != 0) {
                *(volatile s32 *) 0x4000018 = 0;
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | fields->mBgCntLow2;
                if (fields->mBgCntMosaic != 0) {
                    reg_G2_BG2CNT |= 0x40;
                } else {
                    reg_G2_BG2CNT &= ~0x40;
                }
                reg_G2_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG2CNT & 0x43) | (fields->mBgCntVal7Or13 << 7) |
                                (fields->mBgCntVal8 << 8) | (fields->mBgCntVal2 << 2);
                return;
            }
            reg_G2S_DB_BG2OFS = 0;
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | fields->mBgCntLow2;
            if (fields->mBgCntMosaic != 0) {
                reg_G2S_DB_BG2CNT |= 0x40;
            } else {
                reg_G2S_DB_BG2CNT &= ~0x40;
            }
            reg_G2S_DB_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) |
                                (fields->mBgCntVal7Or13 << 7) | (fields->mBgCntVal8 << 8) | (fields->mBgCntVal2 << 2);
            return;
        case BG23_MODE_AFFINE:
            if (isMainScreen != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0, 0, 0, 0);
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | fields->mBgCntLow2;
                if (fields->mBgCntMosaic != 0) {
                    reg_G2_BG2CNT |= 0x40;
                } else {
                    reg_G2_BG2CNT &= ~0x40;
                }
                reg_G2_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG2CNT & 0x43) | (fields->mBgCntVal8 << 8) |
                                (fields->mBgCntVal2 << 2) | (fields->mBgCntVal7Or13 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, matrix, 0, 0, 0, 0);
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | fields->mBgCntLow2;
            if (fields->mBgCntMosaic != 0) {
                reg_G2S_DB_BG2CNT |= 0x40;
            } else {
                reg_G2S_DB_BG2CNT &= ~0x40;
            }
            reg_G2S_DB_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | (fields->mBgCntVal8 << 8) |
                                (fields->mBgCntVal2 << 2) | (fields->mBgCntVal7Or13 << 0xd);
            return;
        case BG23_MODE_AFFINE_NO_CHAR_BASE:
            if (isMainScreen != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0, 0, 0, 0);
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | fields->mBgCntLow2;
                if (fields->mBgCntMosaic != 0) {
                    reg_G2_BG2CNT |= 0x40;
                } else {
                    reg_G2_BG2CNT &= ~0x40;
                }
                screenBase = fields->mBgCntVal8;
                reg_G2_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG2CNT & 0x43) | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, matrix, 0, 0, 0, 0);
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | fields->mBgCntLow2;
            if (fields->mBgCntMosaic != 0) {
                reg_G2S_DB_BG2CNT |= 0x40;
            } else {
                reg_G2S_DB_BG2CNT &= ~0x40;
            }
            screenBase = fields->mBgCntVal8;
            reg_G2S_DB_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
            return;
        case BG23_MODE_256_BMP:
            if (isMainScreen != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0, 0, 0, 0);
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | fields->mBgCntLow2;
                if (fields->mBgCntMosaic != 0) {
                    reg_G2_BG2CNT |= 0x40;
                } else {
                    reg_G2_BG2CNT &= ~0x40;
                }
                screenBase = fields->mBgCntVal8;
                reg_G2_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG2CNT & 0x43) | 0x80 | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, matrix, 0, 0, 0, 0);
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | fields->mBgCntLow2;
            if (fields->mBgCntMosaic != 0) {
                reg_G2S_DB_BG2CNT |= 0x40;
            } else {
                reg_G2S_DB_BG2CNT &= ~0x40;
            }
            screenBase = fields->mBgCntVal8;
            reg_G2S_DB_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | 0x80 | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
            return;
        case BG23_MODE_DC_BMP:
            if (isMainScreen != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0, 0, 0, 0);
                reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | fields->mBgCntLow2;
                if (fields->mBgCntMosaic != 0) {
                    reg_G2_BG2CNT |= 0x40;
                } else {
                    reg_G2_BG2CNT &= ~0x40;
                }
                screenBase = fields->mBgCntVal8;
                reg_G2_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG2CNT & 0x43) | 0x84 | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, matrix, 0, 0, 0, 0);
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | fields->mBgCntLow2;
            if (fields->mBgCntMosaic != 0) {
                reg_G2S_DB_BG2CNT |= 0x40;
            } else {
                reg_G2S_DB_BG2CNT &= ~0x40;
            }
            screenBase = fields->mBgCntVal8;
            reg_G2S_DB_BG2CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
            return;
        case 0:
        default:
            return;
    }
}

static inline void SetBg3PriorityAndMosaic(vu16 *cntReg, struct Bg23CntFields *fields) {
    *cntReg = (*cntReg & ~3) | fields->mBgCntLow2;
    if (fields->mBgCntMosaic != 0) {
        *cntReg = *cntReg | 0x40;
    } else {
        *cntReg = *cntReg & ~0x40;
    }
}

void ApplyBg3Cnt(struct Bg23Cnt *cnt, s32 isMainScreen) {
    s32 mode;
    struct Bg23CntFields *fields;
    s32 matrix[4];
    enum { func_0200493c_enum } screenBase;

    matrix[1] = 0;
    matrix[2] = 0;
    matrix[0] = 0x1000;
    matrix[3] = 0x1000;
    mode = cnt->mMode;
    fields = &cnt->mFields;
    switch (mode) {
        case BG23_MODE_TEXT:
            if (isMainScreen != 0) {
                *(volatile s32 *) 0x400001c = 0;
                SetBg3PriorityAndMosaic(&reg_G2_BG3CNT, fields);
                reg_G2_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG3CNT & 0x43) | (fields->mBgCntVal7Or13 << 7) |
                                (fields->mBgCntVal8 << 8) | (fields->mBgCntVal2 << 2);
                return;
            }
            *(volatile s32 *) 0x400101c = 0;
            SetBg3PriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            reg_G2S_DB_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) |
                                (fields->mBgCntVal7Or13 << 7) | (fields->mBgCntVal8 << 8) | (fields->mBgCntVal2 << 2);
            return;
        case BG23_MODE_AFFINE:
            if (isMainScreen != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 0, 0, 0, 0);
                SetBg3PriorityAndMosaic(&reg_G2_BG3CNT, fields);
                reg_G2_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG3CNT & 0x43) | (fields->mBgCntVal8 << 8) |
                                (fields->mBgCntVal2 << 2) | (fields->mBgCntVal7Or13 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, matrix, 0, 0, 0, 0);
            SetBg3PriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            reg_G2S_DB_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | (fields->mBgCntVal8 << 8) |
                                (fields->mBgCntVal2 << 2) | (fields->mBgCntVal7Or13 << 0xd);
            return;
        case BG23_MODE_AFFINE_NO_CHAR_BASE:
            if (isMainScreen != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 0, 0, 0, 0);
                SetBg3PriorityAndMosaic(&reg_G2_BG3CNT, fields);
                screenBase = fields->mBgCntVal8;
                reg_G2_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG3CNT & 0x43) | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, matrix, 0, 0, 0, 0);
            SetBg3PriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            screenBase = fields->mBgCntVal8;
            reg_G2S_DB_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
            return;
        case BG23_MODE_256_BMP:
            if (isMainScreen != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 0, 0, 0, 0);
                SetBg3PriorityAndMosaic(&reg_G2_BG3CNT, fields);
                screenBase = fields->mBgCntVal8;
                reg_G2_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG3CNT & 0x43) | 0x80 | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, matrix, 0, 0, 0, 0);
            SetBg3PriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            screenBase = fields->mBgCntVal8;
            reg_G2S_DB_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | 0x80 | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
            return;
        case BG23_MODE_DC_BMP:
            if (isMainScreen != 0) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 0, 0, 0, 0);
                SetBg3PriorityAndMosaic(&reg_G2_BG3CNT, fields);
                screenBase = fields->mBgCntVal8;
                reg_G2_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2_BG3CNT & 0x43) | 0x84 | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, matrix, 0, 0, 0, 0);
            SetBg3PriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            screenBase = fields->mBgCntVal8;
            reg_G2S_DB_BG3CNT = (fields->mBgCntVal14 << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | 0x84 | (screenBase << 8) |
                                (fields->mBgCntVal7Or13 << 0xd);
            return;
        case 0:
        default:
            return;
    }
}

static inline void DisplayFillMemoryFast(s32 fillValue, void *destination, s32 size) {
    volatile s32 fillValueCopy;

    fillValueCopy = fillValue;
    MIi_CpuClearFast(fillValueCopy, destination, size);
}

static inline void ClearLcdcVram(void) {
    DisplayFillMemoryFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
}

static inline void ClearBgPalettes(void) {
    DisplayFillMemoryFast(0, (void *) HW_BG_PLTT, 0x400);
    DisplayFillMemoryFast(0, (void *) HW_DB_BG_PLTT, 0x400);
}

enum func_020042d8_inline4_enum { func_020042d8_inline4_enum_0, func_020042d8_inline4_enum_1 };

static inline void SetBg01Control(vu16 *cntReg, enum func_020042d8_inline4_enum cntVal14,
                                  enum func_020042d8_inline4_enum colorMode, enum func_020042d8_inline4_enum screenBase,
                                  enum func_020042d8_inline4_enum charBase,
                                  enum func_020042d8_inline4_enum overflowMode) {
    *cntReg = (u16) ((*cntReg & 0x43) | (cntVal14 << 0xe) | (colorMode << 7) | (screenBase << 8) | (charBase << 2) |
                     (overflowMode << 0xd));
}

static inline void SetSwapBufferBits(enum func_020042d8_inline4_enum sortMode,
                                     enum func_020042d8_inline4_enum bufferMode) {
    reg_G3_SWAP_BUFFERS = (bufferMode << 1) | sortMode;
}

static inline void SetDispcntObjVRamModeChar(vu32 *reg, enum func_020042d8_inline4_enum bits) {
    *reg = (*reg & 0xffcfffef) | bits;
}

static inline void SetDisplayObjVramModeBmp(vu32 *reg, enum func_020042d8_inline4_enum bits) {
    *reg = (*reg & 0xffbfff9f) | bits;
}

static inline void SetSubDisplayObjVramModeBmp(vu32 *reg, enum func_020042d8_inline4_enum bits) {
    *reg = (*reg & ~0x60) | bits;
}

s32 InitDisplayFromSettings(struct DisplaySettings *settings) {
    s32 bankForBG;
    s32 bankForOBJ;
    s32 bankForBGExtPltt;
    s32 bankForOBJExtPltt;
    s32 bankForTex;
    s32 bankForTexPltt;
    s32 bankForClearImage;
    s32 bankForSubBG;
    s32 bankForSubOBJ;
    s32 bankForSubBGExtPltt;
    s32 bankForSubOBJExtPltt;
    s32 bankForARM7;
    s32 bankForLCDC;
    struct G3xParams *g3xParams;
    s32 clearColor;
    struct Bg01Cnt *mainBg0;
    struct Bg01Cnt *subBg0;
    struct Bg01Cnt *mainBg1;
    struct Bg01Cnt *subBg1;
    s32 powerControl;

    gDisplaySettings = settings;
    GX_SetBankForLCDC(0x1ff);
    ClearLcdcVram();
    GX_DisableBankForLCDC();
    DisplayFillMemoryFast(0xc0, (void *) HW_OAM, 0x400);
    DisplayFillMemoryFast(0xc0, (void *) HW_DB_OAM, 0x400);
    ClearBgPalettes();
    DisableDebugText();
    bankForBG = gDisplaySettings->mDesc.mBankForBG;
    if (bankForBG != 0) {
        GX_SetBankForBG(bankForBG);
    }
    bankForOBJ = gDisplaySettings->mDesc.mBankForOBJ;
    if (bankForOBJ != 0) {
        GX_SetBankForOBJ(bankForOBJ);
    }
    bankForBGExtPltt = gDisplaySettings->mDesc.mBankForBGExtPltt;
    if (bankForBGExtPltt != 0) {
        GX_SetBankForBGExtPltt(bankForBGExtPltt);
    }
    bankForOBJExtPltt = gDisplaySettings->mDesc.mBankForOBJExtPltt;
    if (bankForOBJExtPltt != 0) {
        GX_SetBankForOBJExtPltt(bankForOBJExtPltt);
    }
    bankForTex = gDisplaySettings->mDesc.mBankForTex;
    if (bankForTex != 0) {
        GX_SetBankForTex(bankForTex);
    }
    bankForTexPltt = gDisplaySettings->mDesc.mBankForTexPltt;
    if (bankForTexPltt != 0) {
        GX_SetBankForTexPltt(bankForTexPltt);
    }
    bankForClearImage = gDisplaySettings->mDesc.mBankForClearImage;
    if (bankForClearImage != 0) {
        GX_SetBankForClearImage(bankForClearImage);
    }
    bankForSubBG = gDisplaySettings->mDesc.mBankForSubBG;
    if (bankForSubBG != 0) {
        GX_SetBankForSubBG(bankForSubBG);
    }
    bankForSubOBJ = gDisplaySettings->mDesc.mBankForSubOBJ;
    if (bankForSubOBJ != 0) {
        GX_SetBankForSubOBJ(bankForSubOBJ);
    }
    bankForSubBGExtPltt = gDisplaySettings->mDesc.mBankForSubBGExtPltt;
    if (bankForSubBGExtPltt != 0) {
        GX_SetBankForSubBGExtPltt(bankForSubBGExtPltt);
    }
    bankForSubOBJExtPltt = gDisplaySettings->mDesc.mBankForSubOBJExtPltt;
    if (bankForSubOBJExtPltt != 0) {
        GX_SetBankForSubOBJExtPltt(bankForSubOBJExtPltt);
    }
    bankForARM7 = gDisplaySettings->mDesc.mBankForARM7;
    if (bankForARM7 != 0) {
        GX_SetBankForARM7(bankForARM7);
    }
    bankForLCDC = gDisplaySettings->mDesc.mBankForLCDC;
    if (bankForLCDC != 0) {
        GX_SetBankForLCDC(bankForLCDC);
    }
    GX_SetGraphicsMode(settings->mDesc.mDispMode, settings->mDesc.mMainBgMode, settings->mDesc.mBg0As);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (settings->mDesc.mMainDisplayMask << 8);
    GXS_SetGraphicsMode(settings->mDesc.mSubBgMode);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (settings->mDesc.mSubDisplayMask << 8);
    if (settings->mDesc.mBg0As == 1) {
        NNS_G3dInit();
        reg_G3X_DISP3DCNT &= 0xffffcffd;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 4;
        reg_G3X_ALPHA_TEST_REF = 0;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
        reg_G2_BLDCNT = 0;
        g3xParams = settings->mG3xParams;
        SetSwapBufferBits(g3xParams->mSortMode, g3xParams->mBufferMode);
        clearColor = settings->mG3xParams->mClearColor;
        G3X_SetClearColor((u16) (clearColor & 0x7fff), (u8) ((clearColor & 0x8000) >> 0xf), 0x7fff, 0x3f, 0);
    }
    if ((settings->mDesc.mMainDisplayMask & 1) != 0) {
        mainBg0 = &settings->mMainBgRecords.mBg0;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | settings->mMainBgRecords.mBg0.mBgCntLow2;
        if (mainBg0->mBgCntMosaic != 0) {
            reg_G2_BG0CNT |= 0x40;
        } else {
            reg_G2_BG0CNT &= ~0x40;
        }
        if (settings->mDesc.mBg0As == 1) {
            G2Bg0OfsWrite(0);
        } else {
            reg_G2_BG0OFS = 0;
            SetBg01Control(&reg_G2_BG0CNT, mainBg0->mBgCntVal14, mainBg0->mBgCntVal7, mainBg0->mBgCntVal8,
                           mainBg0->mBgCntVal2, mainBg0->mBgCntVal13);
        }
    }
    if ((settings->mDesc.mSubDisplayMask & 1) != 0) {
        reg_G2S_DB_BG0OFS = 0;
        subBg0 = &settings->mSubBgRecords.mBg0;
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | settings->mSubBgRecords.mBg0.mBgCntLow2;
        if (subBg0->mBgCntMosaic != 0) {
            reg_G2S_DB_BG0CNT |= 0x40;
        } else {
            reg_G2S_DB_BG0CNT &= ~0x40;
        }
        SetBg01Control(&reg_G2S_DB_BG0CNT, subBg0->mBgCntVal14, subBg0->mBgCntVal7, subBg0->mBgCntVal8,
                       subBg0->mBgCntVal2, subBg0->mBgCntVal13);
    }
    if ((settings->mDesc.mMainDisplayMask & 2) != 0) {
        reg_G2_BG1OFS = 0;
        mainBg1 = &settings->mMainBgRecords.mBg1;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | settings->mMainBgRecords.mBg1.mBgCntLow2;
        if (mainBg1->mBgCntMosaic != 0) {
            reg_G2_BG1CNT |= 0x40;
        } else {
            reg_G2_BG1CNT &= ~0x40;
        }
        SetBg01Control(&reg_G2_BG1CNT, mainBg1->mBgCntVal14, mainBg1->mBgCntVal7, mainBg1->mBgCntVal8,
                       mainBg1->mBgCntVal2, mainBg1->mBgCntVal13);
    }
    if ((settings->mDesc.mSubDisplayMask & 2) != 0) {
        reg_G2S_DB_BG1OFS = 0;
        subBg1 = &settings->mSubBgRecords.mBg1;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | settings->mSubBgRecords.mBg1.mBgCntLow2;
        if (subBg1->mBgCntMosaic != 0) {
            reg_G2S_DB_BG1CNT |= 0x40;
        } else {
            reg_G2S_DB_BG1CNT &= ~0x40;
        }
        SetBg01Control(&reg_G2S_DB_BG1CNT, subBg1->mBgCntVal14, subBg1->mBgCntVal7, subBg1->mBgCntVal8,
                       subBg1->mBgCntVal2, subBg1->mBgCntVal13);
    }
    if ((settings->mDesc.mMainDisplayMask & 4) != 0) {
        ApplyBg2Cnt(&settings->mMainBgRecords.mBg2, 1);
    }
    if ((settings->mDesc.mSubDisplayMask & 4) != 0) {
        ApplyBg2Cnt(&settings->mSubBgRecords.mBg2, 0);
    }
    if ((settings->mDesc.mMainDisplayMask & 8) != 0) {
        ApplyBg3Cnt(&settings->mMainBgRecords.mBg3, 1);
    }
    if ((settings->mDesc.mSubDisplayMask & 8) != 0) {
        ApplyBg3Cnt(&settings->mSubBgRecords.mBg3, 0);
    }
    if ((settings->mDesc.mMainDisplayMask & 0x10) != 0) {
        SetDispcntObjVRamModeChar(&reg_GX_DISPCNT, settings->mMainBgRecords.mObjVRamModeChar);
        SetDisplayObjVramModeBmp(&reg_GX_DISPCNT, settings->mMainBgRecords.mObjVRamModeBmp);
    }
    if ((settings->mDesc.mSubDisplayMask & 0x10) != 0) {
        SetDispcntObjVRamModeChar(&reg_GXS_DB_DISPCNT, settings->mSubBgRecords.mObjVRamModeChar);
        SetSubDisplayObjVramModeBmp(&reg_GXS_DB_DISPCNT, settings->mSubBgRecords.mObjVRamModeBmp);
    }
    powerControl = reg_GX_POWCNT | 0x8000;
    reg_GX_POWCNT = powerControl;
    return powerControl;
}

struct DisplaySettings **DisableAllBanksAndNullDisplaySettings(void) {
    gDisplaySettings->mUnk_c0 = 0;
    GX_DisableBankForBG();
    GX_DisableBankForOBJ();
    GX_DisableBankForBGExtPltt();
    GX_DisableBankForOBJExtPltt();
    GX_DisableBankForTex();
    GX_DisableBankForTexPltt();
    GX_DisableBankForClearImage();
    GX_DisableBankForSubBG();
    GX_DisableBankForSubOBJ();
    GX_DisableBankForSubBGExtPltt();
    GX_DisableBankForSubOBJExtPltt();
    GX_DisableBankForARM7();
    GX_DisableBankForLCDC();
    gDisplaySettings = NULL;
    return &gDisplaySettings;
}

s32 RunFrames(s32 frameCount) {
    s32 remaining;
    struct DisplaySettings *startSettings;
    s64 tick;
    struct DisplaySettings *countSettings;
    struct DisplaySettings *waitSettings;
    s64 sinceWait;
    s64 sinceWaitScaled;
    struct DisplaySettings *totalSettings;
    s64 sinceStart;
    s64 sinceStartScaled;
    s32 frameTime;

    remaining = frameCount;
    do {
        startSettings = gDisplaySettings;
        startSettings->mFrameStartTick = OS_GetTick();
        if (startSettings->mDesc.mBg0As == 1) {
            G3X_Reset();
        }
        gFrameCallbacks.mPrepareCallback();
        FinishDisplayFrame();
        gFrameCallbacks.mFrameEndCallback();
        tick = OS_GetTick();
        countSettings = gDisplaySettings;
        countSettings->mFinishedFrames++;
        waitSettings = gDisplaySettings;
        sinceWait = tick - waitSettings->mWaitEndTick;
        sinceWaitScaled = sinceWait * 0xfa00;
        waitSettings->mTimeSinceWaitEnd = _ll_udiv(sinceWaitScaled, 0x82ea, 0);
        totalSettings = gDisplaySettings;
        sinceStart = tick - totalSettings->mFrameStartTick;
        sinceStartScaled = sinceStart * 0xfa00;
        frameTime = _ll_udiv(sinceStartScaled, 0x82ea, 0);
        remaining--;
        totalSettings->mTimeSinceFrameStart = frameTime;
    } while (remaining > 0);
    return frameTime;
}

s32 PrepareDisplayFrame(void) {
    struct DisplaySettings *settings;
    s32 (*callback)();

    settings = gDisplaySettings;
    settings->mFrameStartTick = OS_GetTick();
    if (settings->mDesc.mBg0As == 1) {
        G3X_Reset();
    }
    callback = gFrameCallbacks.mPrepareCallback;
    return callback(callback);
}

struct DisplaySettings *gDisplaySettings;

NNSFndHeapHandle data_0214cd94;
struct BrightnessFade gSubBrightnessFade;
struct BrightnessFade gMainBrightnessFade;

s32 FinishDisplayFrame(void) {
    s32 prevMainBrightness;
    s32 prevSubBrightness;
    void (*mainUpdate)(struct BrightnessFade *);
    void (*subUpdate)(struct BrightnessFade *);
    struct DisplaySettings *settings;
    struct G3xParams *g3xParams;
    struct DisplaySettings *waitSettings;
    s64 elapsed;
    s64 scaled;
    u16 waitIndex;
    void (*effectCallback)(struct Unk0214d758 *);
    s32 mainBrightness;
    s32 subBrightness;

    prevMainBrightness = gMainBrightnessFade.mBrightness;
    prevSubBrightness = gSubBrightnessFade.mBrightness;
    gFrameCallbacks.mFinishCallback();
    mainUpdate = gMainBrightnessFade.mUpdateCallback;
    if (mainUpdate != NULL) {
        mainUpdate(&gMainBrightnessFade);
    }
    subUpdate = gSubBrightnessFade.mUpdateCallback;
    if (subUpdate != NULL) {
        subUpdate(&gSubBrightnessFade);
    }
    DC_StoreAll();
    settings = gDisplaySettings;
    if (settings->mDesc.mBg0As == 1) {
        g3xParams = settings->mG3xParams;
        reg_G3_SWAP_BUFFERS = (g3xParams->mBufferMode << 1) | g3xParams->mSortMode;
    }
    waitSettings = gDisplaySettings;
    elapsed = OS_GetTick() - waitSettings->mFrameStartTick;
    scaled = elapsed * 0xfa00;
    waitSettings->mTimeBeforeWait = _ll_udiv(scaled, 0x82ea, 0);
    for (waitIndex = 0; waitIndex < gDisplaySettings->mDesc.mWaitIrqCount; waitIndex++) {
        OS_WaitIrq(1, 1);
    }
    effectCallback = gSubCircleWipe.mUnk_0c;
    if (effectCallback != NULL) {
        effectCallback(&gSubCircleWipe);
    }
    gDisplaySettings->mWaitEndTick = OS_GetTick();
    mainBrightness = gMainBrightnessFade.mBrightness;
    if (prevMainBrightness != mainBrightness) {
        GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, mainBrightness);
    }
    subBrightness = gSubBrightnessFade.mBrightness;
    if (prevSubBrightness != subBrightness) {
        GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, subBrightness);
    }
    return gFrameCallbacks.mAfterWaitCallback();
}

s32 RecordFrameTimes(void) {
    s64 tick;
    struct DisplaySettings *countSettings;
    struct DisplaySettings *waitSettings;
    s64 sinceWait;
    s64 sinceWaitScaled;
    struct DisplaySettings *totalSettings;
    s64 sinceStart;
    s64 sinceStartScaled;
    s32 frameTime;

    gFrameCallbacks.mFrameEndCallback();
    tick = OS_GetTick();
    countSettings = gDisplaySettings;
    countSettings->mFinishedFrames++;
    waitSettings = gDisplaySettings;
    sinceWait = tick - waitSettings->mWaitEndTick;
    sinceWaitScaled = sinceWait * 0xfa00;
    waitSettings->mTimeSinceWaitEnd = _ll_udiv(sinceWaitScaled, 0x82ea, 0);
    totalSettings = gDisplaySettings;
    sinceStart = tick - totalSettings->mFrameStartTick;
    sinceStartScaled = sinceStart * 0xfa00;
    frameTime = _ll_udiv(sinceStartScaled, 0x82ea, 0);
    totalSettings->mTimeSinceFrameStart = frameTime;
    return frameTime;
}

s32 RecordFrameTimesNoCallback(void) {
    s64 tick;
    struct DisplaySettings *countSettings;
    struct DisplaySettings *waitSettings;
    s64 sinceWait;
    s64 sinceWaitScaled;
    struct DisplaySettings *totalSettings;
    s64 sinceStart;
    s64 sinceStartScaled;
    s32 frameTime;

    tick = OS_GetTick();
    countSettings = gDisplaySettings;
    countSettings->mFinishedFrames++;
    waitSettings = gDisplaySettings;
    sinceWait = tick - waitSettings->mWaitEndTick;
    sinceWaitScaled = sinceWait * 0xfa00;
    waitSettings->mTimeSinceWaitEnd = _ll_udiv(sinceWaitScaled, 0x82ea, 0);
    totalSettings = gDisplaySettings;
    sinceStart = tick - totalSettings->mFrameStartTick;
    sinceStartScaled = sinceStart * 0xfa00;
    frameTime = _ll_udiv(sinceStartScaled, 0x82ea, 0);
    totalSettings->mTimeSinceFrameStart = frameTime;
    return frameTime;
}

s32 StartFadeToClear(s16 frameCount) {
    gMainBrightnessFade.mUnk_00 = 0;
    gMainBrightnessFade.mState = BRIGHTNESS_FADE_TO_CLEAR;
    gMainBrightnessFade.mFadeFrames = 0;
    gMainBrightnessFade.mFadeFrameCount = frameCount;
    gMainBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
    gMainBrightnessFade.mWipeDelayTimer = 0;
    gSubBrightnessFade.mUnk_00 = 0;
    gSubBrightnessFade.mState = BRIGHTNESS_FADE_TO_CLEAR;
    gSubBrightnessFade.mFadeFrames = 0;
    gSubBrightnessFade.mFadeFrameCount = frameCount;
    gSubBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
    gSubBrightnessFade.mWipeDelayTimer = 0;
    return frameCount;
}

s32 StartMainFadeToClear(s16 frameCount) {
    gMainBrightnessFade.mUnk_00 = 0;
    gMainBrightnessFade.mState = BRIGHTNESS_FADE_TO_CLEAR;
    gMainBrightnessFade.mFadeFrames = 0;
    gMainBrightnessFade.mFadeFrameCount = frameCount;
    gMainBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
    gMainBrightnessFade.mWipeDelayTimer = 0;
    return frameCount;
}

s32 StartSubFadeToClear(s16 frameCount) {
    gSubBrightnessFade.mUnk_00 = 0;
    gSubBrightnessFade.mState = BRIGHTNESS_FADE_TO_CLEAR;
    gSubBrightnessFade.mFadeFrames = 0;
    gSubBrightnessFade.mFadeFrameCount = frameCount;
    gSubBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
    gSubBrightnessFade.mWipeDelayTimer = 0;
    return frameCount;
}

void StartWipeToClear(void) {
    StartBrightnessWipeToClear(&gMainBrightnessFade);
    StartBrightnessWipeToClear(&gSubBrightnessFade);
}

void StartFadeToFadedNegative(s16 frameCount) {
    gMainBrightnessFade.mUnk_00 = 0;
    gMainBrightnessFade.mState = BRIGHTNESS_FADE_TO_FADED;
    gMainBrightnessFade.mPositive = 0;
    gMainBrightnessFade.mFadeFrames = 0;
    gMainBrightnessFade.mFadeFrameCount = frameCount;
    gMainBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
    gSubBrightnessFade.mUnk_00 = 0;
    gSubBrightnessFade.mState = BRIGHTNESS_FADE_TO_FADED;
    gSubBrightnessFade.mPositive = 0;
    gSubBrightnessFade.mFadeFrames = 0;
    gSubBrightnessFade.mFadeFrameCount = frameCount;
    gSubBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
}

void StartFadeToFadedPositive(s16 frameCount) {
    gMainBrightnessFade.mUnk_00 = 0;
    gMainBrightnessFade.mState = BRIGHTNESS_FADE_TO_FADED;
    gMainBrightnessFade.mPositive = 1;
    gMainBrightnessFade.mFadeFrames = 0;
    gMainBrightnessFade.mFadeFrameCount = frameCount;
    gMainBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
    gSubBrightnessFade.mUnk_00 = 0;
    gSubBrightnessFade.mState = BRIGHTNESS_FADE_TO_FADED;
    gSubBrightnessFade.mPositive = 1;
    gSubBrightnessFade.mFadeFrames = 0;
    gSubBrightnessFade.mFadeFrameCount = frameCount;
    gSubBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
}

void StartMainFadeToFadedPositive(s16 frameCount) {
    gMainBrightnessFade.mUnk_00 = 0;
    gMainBrightnessFade.mState = BRIGHTNESS_FADE_TO_FADED;
    gMainBrightnessFade.mPositive = 1;
    gMainBrightnessFade.mFadeFrames = 0;
    gMainBrightnessFade.mFadeFrameCount = frameCount;
    gMainBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
}

void StartSubFadeToFadedPositive(s16 frameCount) {
    gSubBrightnessFade.mUnk_00 = 0;
    gSubBrightnessFade.mState = BRIGHTNESS_FADE_TO_FADED;
    gSubBrightnessFade.mPositive = 1;
    gSubBrightnessFade.mFadeFrames = 0;
    gSubBrightnessFade.mFadeFrameCount = frameCount;
    gSubBrightnessFade.mUpdateCallback = UpdateBrightnessFade;
}

void StartWipeToFaded(void) {
    StartBrightnessWipeToFaded(&gMainBrightnessFade);
    StartBrightnessWipeToFaded(&gSubBrightnessFade);
}

// Runs frames until both screens are fully faded.
s32 RunFramesUntilFaded(void (*updateFunc)(), void (*afterFunc)()) {
    void (*update)();
    struct DisplaySettings *startSettings;
    s64 tick;
    struct DisplaySettings *countSettings;
    struct DisplaySettings *waitSettings;
    s64 sinceWait;
    s64 sinceWaitScaled;
    struct DisplaySettings *totalSettings;
    s64 sinceStart;
    s64 sinceStartScaled;
    s32 subState;

    update = updateFunc;
    do {
        startSettings = gDisplaySettings;
        startSettings->mFrameStartTick = OS_GetTick();
        if (startSettings->mDesc.mBg0As == 1) {
            G3X_Reset();
        }
        gFrameCallbacks.mPrepareCallback();
        update();
        FinishDisplayFrame();
        if (afterFunc != NULL) {
            afterFunc();
        }
        gFrameCallbacks.mFrameEndCallback();
        tick = OS_GetTick();
        countSettings = gDisplaySettings;
        countSettings->mFinishedFrames++;
        waitSettings = gDisplaySettings;
        sinceWait = tick - waitSettings->mWaitEndTick;
        sinceWaitScaled = sinceWait * 0xfa00;
        waitSettings->mTimeSinceWaitEnd = _ll_udiv(sinceWaitScaled, 0x82ea, 0);
        totalSettings = gDisplaySettings;
        sinceStart = tick - totalSettings->mFrameStartTick;
        sinceStartScaled = sinceStart * 0xfa00;
        totalSettings->mTimeSinceFrameStart = _ll_udiv(sinceStartScaled, 0x82ea, 0);
    } while (gMainBrightnessFade.mState != BRIGHTNESS_FADE_FADED ||
             (subState = gSubBrightnessFade.mState) != BRIGHTNESS_FADE_FADED);
    return subState;
}

BOOL AreBrightnessFadesFaded(void) {
    if (gMainBrightnessFade.mState == BRIGHTNESS_FADE_FADED && gSubBrightnessFade.mState == BRIGHTNESS_FADE_FADED) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsMainBrightnessFadeFaded(void) {
    return gMainBrightnessFade.mState == BRIGHTNESS_FADE_FADED;
}

BOOL IsSubBrightnessFadeFaded(void) {
    return gSubBrightnessFade.mState == BRIGHTNESS_FADE_FADED;
}

BOOL AreBrightnessFadesClear(void) {
    if (gMainBrightnessFade.mState == BRIGHTNESS_FADE_CLEAR && gSubBrightnessFade.mState == BRIGHTNESS_FADE_CLEAR) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsMainBrightnessFadeClear(void) {
    return gMainBrightnessFade.mState == BRIGHTNESS_FADE_CLEAR;
}

BOOL IsSubBrightnessFadeClear(void) {
    return gSubBrightnessFade.mState == BRIGHTNESS_FADE_CLEAR;
}

void SetFrameCallback(s32 phase, void (*callback)()) {
    ((s32 *) &gFrameCallbacks)[phase] = (s32) callback;
}

// Heap visitor that adds up the sizes of the blocks of one group.
void AddBlockSizeIfInGroup(NNSFndList *block, s32 heap, struct HeapGroupSize *groupSize) {
    if (groupSize->mGroupId != GetMBlockGroupId(block)) {
        return;
    }
    groupSize->mSize += NNS_FndGetSizeForMBlockExpHeap(block);
}

NNSFndHeapHandle CreateExpHeapOverBlock(void *start, u32 size) {
    return NNS_FndCreateExpHeapEx(start, size, 1);
}

void InitHeapAllocator(void *allocator, void *heap, s32 alignment) {
    s32 signature;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    switch (signature) {
        default:
            return;
        case HEAP_SIGNATURE_EXP_HEAP:
            InitExpHeapAllocator(allocator, heap, alignment);
            return;
        case HEAP_SIGNATURE_FRAME_HEAP:
            InitFrmHeapAllocator(allocator, heap, alignment);
            return;
    }
}

void *HeapAlloc(void *heap, u32 size) {
    s32 signature;
    void *block;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    block = NULL;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            block = NNS_FndAllocFromExpHeapEx(heap, size, 4);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            block = NNS_FndAllocFromFrmHeapEx(heap, size, 4);
            break;
    }
    return block;
}

void *HeapAllocAligned(void *heap, s32 size, s32 alignment) {
    s32 signature;
    void *block;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    block = NULL;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            block = NNS_FndAllocFromExpHeapEx(heap, size, alignment);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            block = NNS_FndAllocFromFrmHeapEx(heap, size, alignment);
            break;
    }
    return block;
}

s32 GetHeapFreeSize(void *heap) {
    s32 signature;
    s32 freeSize;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    freeSize = 0;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            freeSize = NNS_FndGetTotalFreeSizeForExpHeap(heap);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            freeSize = NNS_FndGetAllocatableSizeForFrmHeapEx(heap, 4);
            break;
    }
    return freeSize;
}

s32 GetHeapGroupSize(NNSFndHeapHandle heap, s32 groupId) {
    s32 signature;
    struct HeapGroupSize groupSize;

    groupSize.mGroupId = groupId;
    groupSize.mUnk_02 = 0;
    groupSize.mSize = 0;
    signature = heap->mSignature;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            NNS_FndVisitAllocatedForExpHeap(heap, (s32(*)()) AddBlockSizeIfInGroup, &groupSize);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            break;
    }
    return groupSize.mSize;
}

void HeapDestroy(void *heap) {
    s32 signature;
    s32 *parentHeap;
    s32 parentSignature;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            NNS_FndDestroyExpHeap(heap);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            NNS_FndDestroyFrmHeap(heap);
            break;
    }
    parentHeap = NNS_FndFindContainHeap(heap);
    if (!parentHeap) {
        return;
    }
    parentSignature = *parentHeap;
    switch (parentSignature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            NNS_FndFreeToExpHeap((NNSFndHeapHandle) parentHeap, heap);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            break;
    }
}

s32 HeapResizeBlock(void *heap, NNSG3dResFileHeader *block, u32 newSize) {
    s32 signature;
    s32 result;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    result = 0;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            result = NNS_FndResizeForMBlockExpHeap(heap, block, newSize);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            result = ResizeFrameHeapHeadBlock(heap, block, newSize);
            break;
    }
    return result;
}

NNSFndHeapHandle CreateExpHeapFromMaxFree(void *parent) {
    s32 signature;
    s32 size;
    s32 blockSignature;
    void *block;
    NNSiFndHeapHead *heapHead;

    heapHead = parent;
    signature = heapHead->mSignature;
    size = 0;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            size = NNS_FndGetAllocatableSizeForExpHeapEx(parent, 4);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            size = NNS_FndGetAllocatableSizeForFrmHeapEx(parent, 4);
            break;
    }
    blockSignature = heapHead->mSignature;
    block = NULL;
    switch (blockSignature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            block = NNS_FndAllocFromExpHeapEx(parent, size, 4);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            block = NNS_FndAllocFromFrmHeapEx(parent, size, 4);
            break;
    }
    return NNS_FndCreateExpHeapEx(block, size, 1);
}

NNSFndHeapHandle CreateFrmHeapFromMaxFree(void *parent) {
    s32 signature;
    s32 size;
    s32 blockSignature;
    void *block;
    NNSiFndHeapHead *heapHead;

    heapHead = parent;
    signature = heapHead->mSignature;
    size = 0;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            size = NNS_FndGetAllocatableSizeForExpHeapEx(parent, 4);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            size = NNS_FndGetAllocatableSizeForFrmHeapEx(parent, 4);
            break;
    }
    blockSignature = heapHead->mSignature;
    block = NULL;
    switch (blockSignature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            block = NNS_FndAllocFromExpHeapEx(parent, size, 4);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            block = NNS_FndAllocFromFrmHeapEx(parent, size, 4);
            break;
    }
    return NNS_FndCreateFrmHeapEx(block, size, 1);
}

void *CreateFrmHeapFromFront(void *parent, s32 size) {
    s32 signature;
    void *block;
    NNSiFndHeapHead *heapHead;

    heapHead = parent;
    signature = heapHead->mSignature;
    block = NULL;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            block = NNS_FndAllocFromExpHeapEx(parent, size, 4);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            block = NNS_FndAllocFromFrmHeapEx(parent, size, 4);
            break;
    }
    return NNS_FndCreateFrmHeapEx(block, size, 1);
}

s32 FrmHeapShrinkInParent(void *heap) {
    s32 newSize;

    newSize = NNS_FndAdjustFrmHeap(heap);
    return NNS_FndResizeForMBlockExpHeap(NNS_FndFindContainHeap(heap), heap, newSize);
}

void func_020034ac(NNSFndHeapHandle a0) {
    data_0214cd94 = a0;
}

void func_02003498(void) {
    data_0214cd94 = NULL;
}

void VBlankIrqHandler(void) {
    IRQ_CHECK_FLAGS |= 1;
}

void HBlankIrqHandler(void) {
    u16 v1;

    v1 = reg_GX_VCOUNT;
    if (gMainBrightnessFade.mHBlankCallback != NULL) {
        gMainBrightnessFade.mHBlankCallback(&gMainBrightnessFade, v1);
    }
    if (gSubBrightnessFade.mHBlankCallback != NULL) {
        gSubBrightnessFade.mHBlankCallback(&gSubBrightnessFade, v1);
    }
    if (gSubCircleWipe.mUnk_10 != NULL) {
        gSubCircleWipe.mUnk_10(&gSubCircleWipe, v1);
    }
    IRQ_CHECK_FLAGS |= 2;
}
