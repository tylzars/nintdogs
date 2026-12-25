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
    struct Console *console;
    s32 gate;
    struct Console *current;
    s32 sceneId;
    struct Console *pending;
    struct Console *after;
    enum { func_020ed7b8_enum } mask;

    console = gConsole;
    if (console == 0) {
        return (s32) &gConsole;
    }
    gate = console->mUnk_b0;
    if (gate != 0) {
        return gate;
    }
    func_02101df8(&console->mTextBoxPool.mUnk_6b18.mUnk_840);
    current = gConsole;
    sceneId = current->mScene;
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
    if (current->mTransferAddPending != 0) {
        current->mTransferAddPending = 0;
        pending = gConsole;
        mask = pending->mTransferAddMask;
        pending->mTransferMask |= mask;
    }
    after = gConsole;
    return after->mHandlers->mAfterTransfer(&after->mSceneWork);
}

struct Console **ReleaseConsole(void) {
    func_020ff2b4();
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
    struct Unk0214d750B *rtc;
    struct DateTime *previous;
    struct ClockState *dateTime;
    struct RTCDate *date;
    struct RTCTime *time;

    console = gConsole;
    rtc = data_0214d750;
    dateTime = &console->mClock;
    date = &rtc->mUnk_1c;
    time = &rtc->mUnk_2c;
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
    func_020cbaf0(console->mLayers[layer].mMessages[fileIndex], messageId, args, console->mTextBuffer, 0x200);
    return gConsole->mTextBuffer;
}

u16 *GetConsoleMessage(s32 layer, s32 fileIndex, s32 messageId, s32 args) {
    return func_020cbbe8(gConsole->mLayers[layer].mMessages[fileIndex], messageId, args);
}

void SetConsoleMessageFile(s32 layer, s32 fileIndex, s32 sourceIndex) {
    gConsole->mLayers[layer].mMessages[fileIndex] = data_02159e30->mUnk_04[sourceIndex];
}

void SetConsoleMainOamBuffer(struct Unk02006cb4 *oam) {
    gConsole->mMainOamBuffer = oam;
}

struct Unk02006cb4 *SetConsoleSubOamBuffer(struct Unk02006cb4 *oam) {
    gConsole->mSubOamBuffer = oam;
    return oam;
}

BOOL LoadConsoleSubBg(s32 archiveId, char *paletteName, char *charName, char *screenName1, char *screenName2) {
    s32 slot;
    struct BgImage *layerBg;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *charFile;
    struct Unk0214cf5cB *chars;
    s32 screenData;
    NNSG2dBinaryFileHeader *screenFiles[5];

    layerBg = &GetConsoleLayer_inline(2)->mBgImage;
    palette = func_020ff0dc(archiveId, paletteName);
    charFile = func_020ff0dc(archiveId, charName);
    screenFiles[0] = 0;
    screenFiles[1] = func_020ff0dc(archiveId, screenName1);
    screenFiles[2] = func_020ff0dc(archiveId, screenName2);
    screenFiles[3] = 0;
    chars = func_02006b9c(charFile);
    layerBg->mChars = chars->mUnk_14;
    layerBg->mCharSize = chars->mUnk_10;
    layerBg->mPalette = func_02006b68(palette)->mRawData;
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
    struct Unk0214cf5cB *chars;
    s32 slot;
    struct BgImage *layerBg;
    u16 *map;
    NNSG2dBinaryFileHeader *screenFiles[2];
    s32 screenData;

    layerBg = &gConsole->mLayers[0].mBgImage;
    palette = func_020ff0dc(archiveId, paletteName);
    charFile = func_020ff0dc(archiveId, charName);
    screenFiles[0] = func_020ff0dc(archiveId, screenName1);
    screenFiles[1] = func_020ff0dc(archiveId, screenName2);
    chars = func_02006b9c(charFile);
    layerBg->mChars = chars->mUnk_14;
    layerBg->mCharSize = chars->mUnk_10;
    layerBg->mPalette = func_02006b68(palette)->mRawData;
    slot = 0;
    layerBg->mScreenMaps[2] = 0;
    layerBg->mScreenMaps[3] = 0;
    do {
        if (NNS_G2dGetUnpackedScreenData(screenFiles[slot], &screenData) != 0) {
            screenFiles[slot] = (NNSG2dBinaryFileHeader *) (screenData + 0xc);
        }
        map = (u16 *) screenFiles[slot];
        layerBg->mScreenMaps[slot] = map;
        slot++;
    } while (slot < 2);
    layerBg->mTransferPending = 1;
    return 1;
}

BOOL LoadConsoleSubScreenMap(s32 archiveId, char *screenName, s32 slot) {
    struct BgImage *layerBg;
    s32 screenData;

    layerBg = &GetConsoleLayer_inline(2)->mBgImage;
    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc(archiveId, screenName), &screenData) != 0) {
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
                reg_GX_DISPCNT = reg_GX_DISPCNT | (planes << 8);
                return;
            }
            reg_GX_DISPCNT = reg_GX_DISPCNT & ~(planes << 8);
            break;
        case 2:
        case 3:
            if (visible != 0) {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | (planes << 8);
            } else {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~(planes << 8);
            }
            break;
    }
}

void CountObjTextBoxTilesWrapper(void) {
    CountObjTextBoxTiles();
}
