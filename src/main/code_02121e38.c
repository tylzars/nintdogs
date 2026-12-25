#include "main/code_02121e38.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_02121b98.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"

const u8 gDogInfoBoxIds[16] = {4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0, 0};
const u8 gDogInfoLabelIds[16] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0, 0};
struct TextVariants gDogInfoStat3TextVariants = {{1, 2, 3, 4}};
struct TextVariants gDogInfoStat4TextVariants = {{1, 2, 3, 4}};
struct FiveTextVariants gDogInfoStat7TextVariants = {{5, 4, 3, 2, 1}};
struct StatLimits gDogInfoStat3Limits = {{0x12c, 0x708, 0x270f, 0x2710}};
struct StatLimits gDogInfoStat4Limits = {{0x96, 0x384, 0x270f, 0x2710}};
struct FiveStatLimits gDogInfoStat7Limits = {{0, 0xbb8, 0x1770, 0x2328, 0x2710}};

struct SceneHandlers gDogInfoSceneHandlers = {0,
                                              'oTop',
                                              'DInf',
                                              InitDogInfoScene,
                                              NopUpdateDogInfoScene,
                                              NopSetupDogInfoSceneMain,
                                              UpdateDogInfoSceneMain,
                                              NopDogInfoSceneBeforeTransfer,
                                              (s32(*)()) NopDogInfoSceneAfterTransfer,
                                              SetupDogInfoSceneEnter,
                                              UpdateDogInfoSceneEnter,
                                              NopSetupDogInfoSceneLeave,
                                              UpdateDogInfoSceneLeave};

void InitDogInfoScene(struct DogInfoScene *scene) {
    s32 i;
    void *dog;
    struct DogSaveData *record;
    NNSG2dBinaryFileHeader *buttonRects;
    void *buttonLayout;
    void *buttonImages;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    struct DogInfoRequest *request;

    request = &scene->mRequest;
    dog = GetDogObject((s16) request->mDogIndex);
    record = GetDogSaveData(dog);
    scene->mUnk_08 = 0;
    scene->mState = 0;
    scene->mNextState = scene->mState;
    request->mSavedChoice = -2;
    LoadConsoleArchive(0x40);
    buttonRects = FindConsoleFile(0x40, "/dogInfo.bnbl");
    buttonLayout = FindConsoleFile(0x40, "/dogInfo.bncl");
    buttonImages = FindConsoleFile(0x40, "/fs_dogInfo_obj.nce.bncd");
    labelLayout = FindConsoleFile(0x40, "/dogInfo.bnll");
    buttonPalette = FindConsoleFile(0x40, "/fs_dogInfo_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(2, buttonLayout);
    SetLayerNceData(2, buttonImages);
    SetLayerPalette(2, buttonPalette);
    ResetTextBoxes();
    for (i = 0; i < 0xe; i++) {
        FindOrCreateObjTextBox(0, buttonImages, buttonLayout, gDogInfoBoxIds[i], 0);
        ClearTextBoxByKey(0, gDogInfoBoxIds[i]);
        switch (i) {
            case 0:
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i], record->mName);
                break;
            case 1:
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                             GetMessageTextById(gMessageFiles->mMessages[8], record->mBreed + 0x2396, NULL));
                break;
            case 2:
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                             GetMessageTextById(gMessageFiles->mMessages[2], 0xf5b, 0));
                break;
            case 3:
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                             GetMessageTextById(gMessageFiles->mMessages[2], 0xf5c, 0));
                break;
            case 4:
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                             GetMessageTextById(gMessageFiles->mMessages[2], 0xf3e, 0));
                break;
            case 5:
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                             GetMessageTextById(gMessageFiles->mMessages[2], 0xf3d, 0));
                break;
            case 6:
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                             GetMessageTextById(gMessageFiles->mMessages[2], 0xf46, 0));
                break;
            case 7:
                if (IsOwnDog(record) != 0) {
                    struct OwnerProfile profile;

                    CopyOwnerProfile(&profile);
                    PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i], profile.mNickName);
                } else {
                    struct FriendProfile *owner = FindFriendByDogOwner(record);

                    if (owner != NULL) {
                        PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i], owner->mProfile.mNickName);
                    }
                }
                break;
            case 8: {
                u16 digits[3][4];
                u16 timeText[10];
                s32 length = 0;
                s32 k;
                s32 quotient = record->mCameraTargetSeconds / 60;
                s32 remainder = record->mCameraTargetSeconds % 60;
                s32 tens = remainder / 10;
                s32 ones = remainder % 10;

                if (quotient > 0x3e8) {
                    quotient = 0x3e7;
                    tens = 5;
                    ones = 9;
                }
                FormatDecimal(quotient, digits[0]);
                FormatDecimal(tens, digits[1]);
                FormatDecimal(ones, digits[2]);
                for (k = 0; digits[0][k] != 0; k++) {
                    timeText[length] = digits[0][k];
                    length++;
                }
                timeText[length] = 0x3a;
                length++;
                for (k = 0; digits[1][k] != 0; k++) {
                    timeText[length] = digits[1][k];
                    length++;
                }
                for (k = 0; digits[2][k] != 0; k++) {
                    timeText[length] = digits[2][k];
                    length++;
                }
                timeText[length] = 0;
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i], timeText);
                break;
            }
            case 9: {
                struct FiveStatLimits limits7 = gDogInfoStat7Limits;
                struct FiveTextVariants variants7 = gDogInfoStat7TextVariants;
                u16 text[102];
                s32 j;
                s32 k;
                s32 length;
                u16 *message;
                s32 stat = GetDogStat(dog, 7);

                for (j = 0; j < 5; j++) {
                    if (stat <= limits7.mLimits[j]) {
                        message = GetMessageTextById(gMessageFiles->mMessages[2], 0xf3e, variants7.mVariants[j]);
                        k = 0;
                        length = 0;
                        while (message[k] != 0) {
                            text[length] = message[k];
                            k++;
                            length++;
                        }
                        if (GetDogBrushType(dog) == 0) {
                            message = GetMessageTextById(gMessageFiles->mMessages[2], 0xf3f, 0);
                        } else {
                            message = GetMessageTextById(gMessageFiles->mMessages[2], 0xf3f, 1);
                        }
                        k = 0;
                        while (message[k] != 0) {
                            text[length] = message[k];
                            k++;
                            length++;
                        }
                        text[length] = 0;
                        PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i], text);
                        j = 5;
                    }
                }
                break;
            }
            case 10: {
                struct StatLimits limits3 = gDogInfoStat3Limits;
                struct TextVariants variants3 = gDogInfoStat3TextVariants;
                s32 j;
                s32 stat = GetDogStat(dog, 3);

                for (j = 0; j < 4; j++) {
                    if (stat <= limits3.mLimits[j]) {
                        PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                                     GetMessageTextById(gMessageFiles->mMessages[2], 0xf3d, variants3.mVariants[j]));
                        j = 4;
                    }
                }
                break;
            }
            case 11:
                if (record->mLastItemId != -1) {
                    struct MessageFile *messages = gMessageFiles->mMessages[3];
                    struct ItemEntry *item = FindItem(0, record->mLastItemId);

                    PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                                 GetMessageTextById(messages, item->mMessageId, NULL));
                }
                break;
            case 12:
                PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                             GetMessageTextById(gMessageFiles->mMessages[2], 0xf40, 0));
                break;
            case 13: {
                struct StatLimits limits4 = gDogInfoStat4Limits;
                struct TextVariants variants4 = gDogInfoStat4TextVariants;
                s32 j;
                s32 stat = GetDogStat(dog, 4);

                for (j = 0; j < 4; j++) {
                    if (stat <= limits4.mLimits[j]) {
                        PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                                     GetMessageTextById(gMessageFiles->mMessages[2], 0xf40, variants4.mVariants[j]));
                        j = 4;
                    }
                }
                break;
            }
        }
    }
    gConsole->mTextBoxPool.mUnk_7350 = 3;
    gConsole->mTextBoxPool.mUnk_7354 = 0;
    LoadConsoleSubBg(0x40, "/fs_dogInfo_bg.NCLR", "/fs_dogInfo_bg.NCGR", "", "/fs_dogInfo_bg.NSCR");
    if (GetDogSex(dog) == 0) {
        SetCellVisible(2, 2, 0);
    } else {
        SetCellVisible(2, 3, 0);
    }
    SetKeepTouchEnabled(0);
}
