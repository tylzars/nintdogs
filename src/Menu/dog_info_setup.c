#include "Menu/dog_info_setup.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Text/decimal_number_text.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Menu/dog_info_input.h"
#include "Menu/dog_info_fades.h"
#include "Save/walk_hotel_friend_records.h"
#include "Menu/console_scene_switching.h"
#include "Item/item_table.h"
#include "Item/item_icons_and_counts.h"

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
    LoadConsoleArchive(CONSOLE_ARCHIVE_DOG_INFO_TOP);
    buttonRects = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_TOP, "/dogInfo.bnbl");
    buttonLayout = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_TOP, "/dogInfo.bncl");
    buttonImages = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_TOP, "/fs_dogInfo_obj.nce.bncd");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_TOP, "/dogInfo.bnll");
    buttonPalette = FindConsoleFile(CONSOLE_ARCHIVE_DOG_INFO_TOP, "/fs_dogInfo_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(CELL_LAYER_SUB, buttonLayout);
    SetLayerNceData(CELL_LAYER_SUB, buttonImages);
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
                if (IsOwnDog(record)) {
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
                s32 minutes = record->mCameraTargetSeconds / 60;
                s32 seconds = record->mCameraTargetSeconds % 60;
                s32 tens = seconds / 10;
                s32 ones = seconds % 10;

                if (minutes > 0x3e8) {
                    minutes = 0x3e7;
                    tens = 5;
                    ones = 9;
                }
                FormatDecimal(minutes, digits[0]);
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
                struct FiveStatLimits limits = gDogInfoStat7Limits;
                struct FiveTextVariants variants = gDogInfoStat7TextVariants;
                u16 text[102];
                s32 j;
                s32 k;
                s32 length;
                u16 *message;
                s32 stat = GetDogStat(dog, DOG_STAT_CLEANLINESS);

                for (j = 0; j < 5; j++) {
                    if (stat <= limits.mLimits[j]) {
                        message = GetMessageTextById(gMessageFiles->mMessages[2], 0xf3e, variants.mVariants[j]);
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
                struct StatLimits limits = gDogInfoStat3Limits;
                struct TextVariants variants = gDogInfoStat3TextVariants;
                s32 j;
                s32 stat = GetDogStat(dog, DOG_STAT_HUNGER);

                for (j = 0; j < 4; j++) {
                    if (stat <= limits.mLimits[j]) {
                        PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                                     GetMessageTextById(gMessageFiles->mMessages[2], 0xf3d, variants.mVariants[j]));
                        j = 4;
                    }
                }
                break;
            }
            case 11:
                if (record->mLastItemId != DOG_LAST_ITEM_NONE) {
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
                struct StatLimits limits = gDogInfoStat4Limits;
                struct TextVariants variants = gDogInfoStat4TextVariants;
                s32 j;
                s32 stat = GetDogStat(dog, DOG_STAT_THIRST);

                for (j = 0; j < 4; j++) {
                    if (stat <= limits.mLimits[j]) {
                        PrintTextBox(0, labelLayout, gDogInfoBoxIds[i], gDogInfoLabelIds[i],
                                     GetMessageTextById(gMessageFiles->mMessages[2], 0xf40, variants.mVariants[j]));
                        j = 4;
                    }
                }
                break;
            }
        }
    }
    gConsole->mTextBoxPool.mSubBgSetupKind = 3;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_DOG_INFO_TOP, "/fs_dogInfo_bg.NCLR", "/fs_dogInfo_bg.NCGR", "",
                     "/fs_dogInfo_bg.NSCR");
    if (GetDogSex(dog) == 0) {
        SetCellVisible(CELL_LAYER_SUB, 2, FALSE);
    } else {
        SetCellVisible(CELL_LAYER_SUB, 3, FALSE);
    }
    SetKeepTouchEnabled(FALSE);
}
