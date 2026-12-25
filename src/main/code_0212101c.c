#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"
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
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_02121014.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"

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
        func_02102c14(2, gOptionBirthSlideCellIds[index], 1);
        func_02102ecc(2, gOptionBirthSlideCellIds[index], 0, scene->mSlideY << 4 >> 0x10);
    }
    for (field = 0; field < 2; field++) {
        for (direction = 0; direction < 2; direction++) {
            for (image = 0; image < 2; image++) {
                if (image == 0 && scene->mArrowPressed[field][direction] != 0) {
                    func_02102c14(2, gOptionBirthArrowCellIds[field][direction][image], 0);
                } else {
                    func_02102c14(2, gOptionBirthArrowCellIds[field][direction][image], 1);
                }
                if (direction == 0) {
                    func_02102ecc(2, gOptionBirthArrowCellIds[field][direction][image], 0,
                                  scene->mSlideY + scene->mArrowOffsetY << 4 >> 0x10);
                } else {
                    func_02102ecc(2, gOptionBirthArrowCellIds[field][direction][image], 0,
                                  scene->mSlideY - scene->mArrowOffsetY << 4 >> 0x10);
                }
            }
        }
    }
    func_020ecdcc(&scene->mMonthText, 2, 0xa, 0x16, 2, scene->mProfile.mBirthMonth, 1, 0);
    func_020ecdcc(&scene->mDayText, 2, 0xa, 0x18, 2, scene->mProfile.mBirthDay, 1, 0);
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
    if (arrow <= 1) {
        func_0208ff8c(0x19);
        return;
    }
    func_0208ff8c(0x1a);
}

void InitOptionBirthScene(struct OptionBirthScene *sceneArg) {
    struct OptionBirthScene *scene;
    struct OptionBirthScene *sceneCopy;
    s32 field;
    s32 *savedChoice;
    s32 zero;
    s32 direction;
    NNSG2dBinaryFileHeader *buttonRects;
    s32 boxIndex;
    void *buttonLayout;
    void *buttonImages;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    const u8 *boxId;
    const u8 *labelId;
    s32 zero1;
    s32 zero2;
    s32 zero3;
    s32 cellIndex;
    s32 hidden;

    scene = sceneArg;
    sceneCopy = scene;
    field = 0;
    sceneCopy->mRepeatTimer = field;
    sceneCopy->mState = field;
    sceneCopy->mNextState = sceneCopy->mState;
    sceneCopy->mSlideY = 0x64000;
    sceneCopy->mBlendLevel = field;
    sceneCopy->mArrowOffsetY = 0x1e000;
    savedChoice = &sceneCopy->mSavedChoice;
    zero = 0;
    do {
        direction = 0;
        do {
            scene->mArrowPressed[field][direction] = zero;
            direction++;
        } while (direction < 2);
        field++;
    } while (field < 2);
    func_020cf170(&scene->mProfile);
    *savedChoice = -2;
    func_020ff1b4(0x15);
    buttonRects = func_020ff0dc(0x15, "/birth.bnbl");
    buttonLayout = func_020ff0dc(0x15, "/birth.bncl");
    buttonImages = func_020ff0dc(0x15, "/fs_optionBirth.nce.bncd");
    labelLayout = func_020ff0dc(0x15, "/birth.bnll");
    buttonPalette = func_020ff0dc(0x15, "/fs_optionBirth_obj.NCLR");
    func_0210350c(2, buttonRects);
    func_02103540(2, buttonLayout);
    func_0210334c(2, buttonImages);
    func_021032f0(2, buttonPalette);
    ResetTextBoxes();
    boxIndex = 0;
    boxId = gOptionBirthBoxIds;
    labelId = gOptionBirthLabelIds;
    zero1 = 0;
    zero2 = 0;
    zero3 = 0;
    do {
        FindOrCreateObjTextBox(zero1, buttonImages, buttonLayout, *boxId, zero1);
        ClearTextBoxByKey(zero2, *boxId);
        PrintTextBox(zero3, labelLayout, *boxId, *labelId, func_020cbbe8(data_02159e30->mUnk_30, 0xc9, boxIndex));
        boxId++;
        labelId++;
        boxIndex++;
    } while (boxIndex < 2);
    FindOrCreateObjTextBox(0, buttonImages, buttonLayout, 0x1e, 0);
    FindOrCreateObjTextBox(0, buttonImages, buttonLayout, 0x1f, 0);
    ClearTextBoxByKey(0, 0x1e);
    ClearTextBoxByKey(0, 0x1f);
    PrintTextBox(0, labelLayout, 0x1e, 2, func_020cbbe8(data_02159e30->mUnk_30, 0x2f76, 0));
    PrintTextBox(0, labelLayout, 0x1f, 3, func_020cbbe8(data_02159e30->mUnk_30, 0x2f77, 0));
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    LoadConsoleSubBg(0x15, "/fs_optionBirth_bg.NCLR", "/fs_optionBirth_bg.NCGR", "/fs_optionBirth_bg.NSCR",
                     "/fs_option_bg.NSCR");
    cellIndex = 0;
    hidden = 0;
    do {
        func_02102c14(2, (u16) cellIndex, hidden);
        cellIndex++;
    } while (cellIndex < 0x20);
    func_020f97b8();
    DrawOptionBirthScene(scene);
    func_0208ff8c(0x33);
}
