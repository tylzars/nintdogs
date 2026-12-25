#include "Menu/option_birthday_scene.h"
#include "Sound/sound_effect_players.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Menu/console_scene_switching.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layout_geometry.h"
#include "Field/field_info_states.h"

const u8 gOptionBirthLabelIds[4] = {0, 1, 0, 0};
const u8 gOptionBirthBoxIds[4] = {0x1c, 0x1d, 0, 0};
const u8 gOptionBirthArrowCellIds[2][2][2] = {{{5, 0}, {6, 2}}, {{4, 1}, {7, 3}}};
const u8 gOptionBirthSlideCellIds[12] = {8, 9, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f};

void DrawOptionBirthScene(struct OptionBirthScene *scene) {
    s32 index;
    long field;
    s32 direction;
    s32 image;

    for (index = 0; index < 0xc; index++) {
        SetCellVisible(CELL_LAYER_SUB, gOptionBirthSlideCellIds[index], TRUE);
        SetCellShift(2, gOptionBirthSlideCellIds[index], 0, (s16) FROM_FIXED12(scene->mSlideY));
    }
    for (field = 0; field < 2; field++) {
        for (direction = 0; direction < 2; direction++) {
            for (image = 0; image < 2; image++) {
                if (image == 0 && scene->mArrowPressed[field][direction]) {
                    SetCellVisible(CELL_LAYER_SUB, gOptionBirthArrowCellIds[field][direction][image], FALSE);
                } else {
                    SetCellVisible(CELL_LAYER_SUB, gOptionBirthArrowCellIds[field][direction][image], TRUE);
                }
                if (direction == 0) {
                    SetCellShift(2, gOptionBirthArrowCellIds[field][direction][image], 0,
                                 (s16) FROM_FIXED12(scene->mSlideY + scene->mArrowOffsetY));
                } else {
                    SetCellShift(2, gOptionBirthArrowCellIds[field][direction][image], 0,
                                 (s16) FROM_FIXED12(scene->mSlideY - scene->mArrowOffsetY));
                }
            }
        }
    }
    InitNumberDisplay(&scene->mMonthText, 2, 0xa, 0x16, 2, scene->mProfile.mBirthMonth, TRUE, 0);
    InitNumberDisplay(&scene->mDayText, 2, 0xa, 0x18, 2, scene->mProfile.mBirthDay, TRUE, 0);
}

// Steps the birth month or day with wrap, keeping the day within the month.
void ChangeOptionBirthDate(u32 arrow, u8 *month, u8 *day) {
    s32 monthDays;
    s8 newMonth;
    s32 newDay;
    s32 oldMonth;

    oldMonth = *month;
    newDay = (s8) *day;
    newMonth = oldMonth;
    monthDays = 0x1f;
    switch (arrow) {
        case 0:
            newMonth++;
            break;
        case 1:
            newDay = (s8) (newDay + 1);
            break;
        case 2:
            newMonth--;
            break;
        case 3:
            newDay = (s8) (newDay - 1);
            break;
    }
    if (newMonth < 1) {
        newMonth = 0xc;
    }
    if (newMonth > 0xc) {
        newMonth = 1;
    }
    if (newMonth == 2) {
        monthDays = 0x1d;
    }
    if (newMonth == 4 || newMonth == 6 || newMonth == 9 || newMonth == 0xb) {
        monthDays = 0x1e;
    }
    if (newDay < 1) {
        newDay = monthDays;
    }
    if (newDay > monthDays) {
        if (newMonth != (s8) oldMonth) {
            newDay = monthDays;
        } else {
            newDay = 1;
        }
    }
    *month = newMonth;
    *day = newDay;
    if (arrow <= OPTION_BIRTH_ARROW_DAY_NEXT) {
        PlayCommonSound(COMMON_SOUND_VALUE_UP_OR_CHOICE);
        return;
    }
    PlayCommonSound(COMMON_SOUND_VALUE_DOWN);
}

void InitOptionBirthScene(struct OptionBirthScene *scene) {
    s32 field;
    s32 *savedChoice;
    s32 direction;
    NNSG2dBinaryFileHeader *buttonRects;
    s32 boxIndex;
    void *buttonLayout;
    void *buttonImages;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    s32 cellIndex;

    scene->mRepeatTimer = 0;
    scene->mState = 0;
    scene->mNextState = scene->mState;
    scene->mSlideY = 0x64000;
    scene->mBlendLevel = 0;
    scene->mArrowOffsetY = 0x1e000;
    savedChoice = &scene->mSavedChoice;
    for (field = 0; field < 2; field++) {
        for (direction = 0; direction < 2; direction++) {
            scene->mArrowPressed[field][direction] = FALSE;
        }
    }
    CopyOwnerProfile(&scene->mProfile);
    *savedChoice = -2;
    LoadConsoleArchive(CONSOLE_ARCHIVE_OP_BIRTH);
    buttonRects = FindConsoleFile(CONSOLE_ARCHIVE_OP_BIRTH, "/birth.bnbl");
    buttonLayout = FindConsoleFile(CONSOLE_ARCHIVE_OP_BIRTH, "/birth.bncl");
    buttonImages = FindConsoleFile(CONSOLE_ARCHIVE_OP_BIRTH, "/fs_optionBirth.nce.bncd");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_OP_BIRTH, "/birth.bnll");
    buttonPalette = FindConsoleFile(CONSOLE_ARCHIVE_OP_BIRTH, "/fs_optionBirth_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(CELL_LAYER_SUB, buttonLayout);
    SetLayerNceData(CELL_LAYER_SUB, buttonImages);
    SetLayerPalette(2, buttonPalette);
    ResetTextBoxes();
    for (boxIndex = 0; boxIndex < 2; boxIndex++) {
        FindOrCreateObjTextBox(0, buttonImages, buttonLayout, gOptionBirthBoxIds[boxIndex], 0);
        ClearTextBoxByKey(0, gOptionBirthBoxIds[boxIndex]);
        PrintTextBox(0, labelLayout, gOptionBirthBoxIds[boxIndex], gOptionBirthLabelIds[boxIndex],
                     GetMessageTextById(gMessageFiles->mMessages[11], 0xc9, boxIndex));
    }
    FindOrCreateObjTextBox(0, buttonImages, buttonLayout, 0x1e, 0);
    FindOrCreateObjTextBox(0, buttonImages, buttonLayout, 0x1f, 0);
    ClearTextBoxByKey(0, 0x1e);
    ClearTextBoxByKey(0, 0x1f);
    PrintTextBox(0, labelLayout, 0x1e, 2, GetMessageTextById(gMessageFiles->mMessages[11], 0x2f76, 0));
    PrintTextBox(0, labelLayout, 0x1f, 3, GetMessageTextById(gMessageFiles->mMessages[11], 0x2f77, 0));
    gConsole->mTextBoxPool.mSubBgSetupKind = 4;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_OP_BIRTH, "/fs_optionBirth_bg.NCLR", "/fs_optionBirth_bg.NCGR",
                     "/fs_optionBirth_bg.NSCR", "/fs_option_bg.NSCR");
    for (cellIndex = 0; cellIndex < 0x20; cellIndex++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) cellIndex, FALSE);
    }
    PlaceKeepBackSlideOut();
    DrawOptionBirthScene(scene);
    PlayCommonSound(COMMON_SOUND_OPTION_BIRTH_OPEN);
}
