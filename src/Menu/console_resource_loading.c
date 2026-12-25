#include "System/clock_and_touch.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Text/text_box_drawing.h"
#include "Menu/console_file_lookup.h"
#include "registers.h"
#include "Menu/console_scene_switching.h"
#include "character_data_unpack.h"
#include "Menu/dog_select_scene.h"

struct Console *gConsole;

s32 UpdateConsoleAfterTransfer(void) {
    s32 blocked;
    s32 sceneId;
    enum { TRANSFER_MASK_NONE } mask;

    if (gConsole == NULL) {
        return (s32) &gConsole;
    }
    blocked = gConsole->mUpdateBlocked;
    if (blocked != 0) {
        return blocked;
    }
    ProcessCircleWipeRequest(&gConsole->mTextBoxPool.mCircleWipe);
    sceneId = gConsole->mScene;
    if (sceneId == SCENE_IDLE) {
        return sceneId;
    }
    if (sceneId == SCENE_ITEM_2D) {
        return sceneId;
    }
    if (sceneId == SCENE_WALK_IDLE) {
        return sceneId;
    }
    if (sceneId == SCENE_TRAINING_IDLE) {
        return sceneId;
    }
    if (gConsole->mTransferAddPending != 0) {
        gConsole->mTransferAddPending = 0;
        mask = gConsole->mTransferAddMask;
        gConsole->mTransferMask |= mask;
    }
    return gConsole->mHandlers->mAfterTransfer(&gConsole->mSceneWork);
}

struct Console **ReleaseConsole(void) {
    ReleaseConsoleArchives();
    gConsole = NULL;
    return &gConsole;
}

static inline BOOL IsDateTimeDifferent(struct DateTime *now, struct DateTime *before) {
    return (now->mDateHour.mYear != before->mDateHour.mYear) | (now->mDateHour.mMonth != before->mDateHour.mMonth) |
           (now->mDateHour.mDay != before->mDateHour.mDay) | (now->mDateHour.mHour != before->mDateHour.mHour) |
           (now->mMinute != before->mMinute);
}

void UpdateConsoleDateTime(void) {
    struct Console *console;
    struct ClockAndTouch *clock;
    struct DateTime *previous;
    struct ClockState *clockState;
    struct RTCDate *date;
    struct RTCTime *time;

    console = gConsole;
    clock = gClockAndTouch;
    clockState = &console->mClock;
    date = &clock->mDate;
    time = &clock->mTime;
    previous = &clockState->mPrev;
    clockState->mNow.mDateHour.mYear = date->mYear + 2000;
    clockState->mNow.mDateHour.mMonth = date->mMonth;
    clockState->mNow.mDateHour.mDay = date->mDay;
    clockState->mNow.mDateHour.mHour = time->mHour;
    clockState->mNow.mMinute = time->mMinute;
    if (IsDateTimeDifferent(&clockState->mNow, previous)) {
        clockState->mChanged = TRUE;
    } else {
        clockState->mChanged = FALSE;
    }
    *previous = clockState->mNow;
}

u16 *CopyConsoleMessage(s32 layer, s32 fileIndex, s32 messageId, s32 args) {
    struct Console *console;

    console = gConsole;
    CopyMessageText(console->mLayers[layer].mMessages[fileIndex], messageId, args, console->mTextBuffer, 0x200);
    return gConsole->mTextBuffer;
}

u16 *GetConsoleMessage(s32 layer, s32 fileIndex, s32 messageId, s32 args) {
    return GetMessageTextById(gConsole->mLayers[layer].mMessages[fileIndex], messageId, args);
}

void SetConsoleMessageFile(s32 layer, s32 fileIndex, s32 sourceIndex) {
    gConsole->mLayers[layer].mMessages[fileIndex] = gMessageFiles->mMessages[sourceIndex];
}

void SetConsoleMainOamBuffer(struct OamBuffer *oam) {
    gConsole->mMainOamBuffer = oam;
}

struct OamBuffer *SetConsoleSubOamBuffer(struct OamBuffer *oam) {
    gConsole->mSubOamBuffer = oam;
    return oam;
}

BOOL LoadConsoleSubBg(s32 archiveId, char *paletteName, char *charName, char *screenName1, char *screenName2) {
    s32 slot;
    struct BgImage *layerBg;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *charsFile;
    struct NNSG2dCharacterData *chars;
    s32 screenData;
    NNSG2dBinaryFileHeader *screenFiles[5];

    layerBg = &GetConsoleLayer_inline(2)->mBgImage;
    palette = FindConsoleFile(archiveId, paletteName);
    charsFile = FindConsoleFile(archiveId, charName);
    screenFiles[0] = NULL;
    screenFiles[1] = FindConsoleFile(archiveId, screenName1);
    screenFiles[2] = FindConsoleFile(archiveId, screenName2);
    screenFiles[3] = NULL;
    chars = LoadNcgrData(charsFile);
    layerBg->mChars = chars->mRawData;
    layerBg->mCharSize = chars->mSzByte;
    layerBg->mPalette = LoadNclrData(palette)->mRawData;
    for (slot = 0; slot < 4; slot++) {
        if (screenFiles[slot] != NULL) {
            if (NNS_G2dGetUnpackedScreenData(screenFiles[slot], &screenData) != 0) {
                layerBg->mScreenMaps[slot] = (u16 *) (screenData + 0xc);
            }
        } else {
            layerBg->mScreenMaps[slot] = NULL;
        }
    }
    layerBg->mTransferPending = TRUE;
    return TRUE;
}

BOOL LoadConsoleMainBg(s32 archiveId, char *paletteName, char *charName, char *screenName1, char *screenName2) {
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *charsFile;
    struct NNSG2dCharacterData *chars;
    s32 slot;
    struct BgImage *layerBg;
    u16 *map;
    NNSG2dBinaryFileHeader *screenFiles[2];
    s32 screenData;

    layerBg = &gConsole->mLayers[0].mBgImage;
    palette = FindConsoleFile(archiveId, paletteName);
    charsFile = FindConsoleFile(archiveId, charName);
    screenFiles[0] = FindConsoleFile(archiveId, screenName1);
    screenFiles[1] = FindConsoleFile(archiveId, screenName2);
    chars = LoadNcgrData(charsFile);
    layerBg->mChars = chars->mRawData;
    layerBg->mCharSize = chars->mSzByte;
    layerBg->mPalette = LoadNclrData(palette)->mRawData;
    layerBg->mScreenMaps[2] = NULL;
    layerBg->mScreenMaps[3] = NULL;
    for (slot = 0; slot < 2; slot++) {
        if (NNS_G2dGetUnpackedScreenData(screenFiles[slot], &screenData) != 0) {
            screenFiles[slot] = (NNSG2dBinaryFileHeader *) (screenData + 0xc);
        }
        map = (u16 *) screenFiles[slot];
        layerBg->mScreenMaps[slot] = map;
    }
    layerBg->mTransferPending = TRUE;
    return TRUE;
}

BOOL LoadConsoleSubScreenMap(s32 archiveId, char *screenName, s32 slot) {
    struct BgImage *layerBg;
    s32 screenData;

    layerBg = &GetConsoleLayer_inline(2)->mBgImage;
    if (NNS_G2dGetUnpackedScreenData(FindConsoleFile(archiveId, screenName), &screenData) != 0) {
        layerBg->mScreenMaps[slot] = (u16 *) (screenData + 0xc);
    } else {
        layerBg->mScreenMaps[slot] = NULL;
    }
    layerBg->mTransferPending = TRUE;
    return TRUE;
}

void SetConsolePlanesVisible(s32 layer, s32 planes, BOOL visible) {
    switch (layer) {
        case CONSOLE_LAYER_MAIN:
        case CONSOLE_LAYER_MAIN_KEEP:
            if (visible) {
                reg_GX_DISPCNT |= (planes << 8);
                return;
            }
            reg_GX_DISPCNT &= ~(planes << 8);
            break;
        case CONSOLE_LAYER_SUB:
        case CONSOLE_LAYER_SUB_KEEP:
            if (visible) {
                reg_GXS_DB_DISPCNT |= (planes << 8);
            } else {
                reg_GXS_DB_DISPCNT &= ~(planes << 8);
            }
            break;
    }
}

void CountObjTextBoxTilesWrapper(void) {
    CountObjTextBoxTiles();
}
