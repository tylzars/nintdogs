#include "main/code_020ed274.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "screen_data_unpack.h"
#include "registers.h"

struct Console *gConsole;

s32 UpdateConsoleAfterTransfer(void) {
    s32 gate;
    s32 sceneId;
    enum { func_020ed7b8_enum } mask;

    if (gConsole == 0) {
        return (s32) &gConsole;
    }
    gate = gConsole->mUpdateBlocked;
    if (gate != 0) {
        return gate;
    }
    ProcessCircleWipeRequest(&gConsole->mTextBoxPool.mUnk_7358);
    sceneId = gConsole->mScene;
    if (sceneId == 1) {
        return sceneId;
    }
    if (sceneId == 0xa) {
        return sceneId;
    }
    if (sceneId == 0x2a) {
        return sceneId;
    }
    if (sceneId == 0x29) {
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
    gConsole = 0;
    return &gConsole;
}

static inline s32 IsDateTimeDifferent(struct DateTime *now, struct DateTime *before) {
    return (now->mDateHour.mYear != before->mDateHour.mYear) | (now->mDateHour.mMonth != before->mDateHour.mMonth) |
           (now->mDateHour.mDay != before->mDateHour.mDay) | (now->mDateHour.mHour != before->mDateHour.mHour) |
           (now->mMinute != before->mMinute);
}

void UpdateConsoleDateTime(void) {
    struct Console *console;
    struct ClockAndTouch *rtc;
    struct DateTime *previous;
    struct ClockState *dateTime;
    struct RTCDate *date;
    struct RTCTime *time;

    console = gConsole;
    rtc = gClockAndTouch;
    dateTime = &console->mClock;
    date = &rtc->mDate;
    time = &rtc->mTime;
    previous = &dateTime->mPrev;
    dateTime->mNow.mDateHour.mYear = date->mYear + 2000;
    dateTime->mNow.mDateHour.mMonth = date->mMonth;
    dateTime->mNow.mDateHour.mDay = date->mDay;
    dateTime->mNow.mDateHour.mHour = time->mHour;
    dateTime->mNow.mMinute = time->mMinute;
    if (IsDateTimeDifferent(&dateTime->mNow, previous)) {
        dateTime->mChanged = 1;
    } else {
        dateTime->mChanged = 0;
    }
    *previous = dateTime->mNow;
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
    NNSG2dBinaryFileHeader *charFile;
    struct NNSG2dCharacterData *chars;
    s32 screenData;
    NNSG2dBinaryFileHeader *screenFiles[5];

    layerBg = &GetConsoleLayer_inline(2)->mBgImage;
    palette = FindConsoleFile(archiveId, paletteName);
    charFile = FindConsoleFile(archiveId, charName);
    screenFiles[0] = 0;
    screenFiles[1] = FindConsoleFile(archiveId, screenName1);
    screenFiles[2] = FindConsoleFile(archiveId, screenName2);
    screenFiles[3] = 0;
    chars = LoadNcgrData(charFile);
    layerBg->mChars = chars->mRawData;
    layerBg->mCharSize = chars->mSzByte;
    layerBg->mPalette = LoadNclrData(palette)->mRawData;
    for (slot = 0; slot < 4; slot++) {
        if (screenFiles[slot] != 0) {
            if (NNS_G2dGetUnpackedScreenData(screenFiles[slot], &screenData) != 0) {
                layerBg->mScreenMaps[slot] = (u16 *) (screenData + 0xc);
            }
        } else {
            layerBg->mScreenMaps[slot] = 0;
        }
    }
    layerBg->mTransferPending = 1;
    return 1;
}

BOOL LoadConsoleMainBg(s32 archiveId, char *paletteName, char *charName, char *screenName1, char *screenName2) {
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *charFile;
    struct NNSG2dCharacterData *chars;
    s32 slot;
    struct BgImage *layerBg;
    u16 *map;
    NNSG2dBinaryFileHeader *screenFiles[2];
    s32 screenData;

    layerBg = &gConsole->mLayers[0].mBgImage;
    palette = FindConsoleFile(archiveId, paletteName);
    charFile = FindConsoleFile(archiveId, charName);
    screenFiles[0] = FindConsoleFile(archiveId, screenName1);
    screenFiles[1] = FindConsoleFile(archiveId, screenName2);
    chars = LoadNcgrData(charFile);
    layerBg->mChars = chars->mRawData;
    layerBg->mCharSize = chars->mSzByte;
    layerBg->mPalette = LoadNclrData(palette)->mRawData;
    layerBg->mScreenMaps[2] = 0;
    layerBg->mScreenMaps[3] = 0;
    for (slot = 0; slot < 2; slot++) {
        if (NNS_G2dGetUnpackedScreenData(screenFiles[slot], &screenData) != 0) {
            screenFiles[slot] = (NNSG2dBinaryFileHeader *) (screenData + 0xc);
        }
        map = (u16 *) screenFiles[slot];
        layerBg->mScreenMaps[slot] = map;
    }
    layerBg->mTransferPending = 1;
    return 1;
}

BOOL LoadConsoleSubScreenMap(s32 archiveId, char *screenName, s32 slot) {
    struct BgImage *layerBg;
    s32 screenData;

    layerBg = &GetConsoleLayer_inline(2)->mBgImage;
    if (NNS_G2dGetUnpackedScreenData(FindConsoleFile(archiveId, screenName), &screenData) != 0) {
        layerBg->mScreenMaps[slot] = (u16 *) (screenData + 0xc);
    } else {
        layerBg->mScreenMaps[slot] = 0;
    }
    layerBg->mTransferPending = 1;
    return 1;
}

void SetConsolePlanesVisible(s32 layer, s32 planes, s32 visible) {
    switch (layer) {
        case 0:
        case 1:
            if (visible != 0) {
                reg_GX_DISPCNT |= (planes << 8);
                return;
            }
            reg_GX_DISPCNT &= ~(planes << 8);
            break;
        case 2:
        case 3:
            if (visible != 0) {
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
