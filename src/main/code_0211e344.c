#include "main/code_0211e344.h"
#include "main/code_020d6808.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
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
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"
#include "screen_data_unpack.h"
#include "main/code_0211e104.h"
#include "code_02067c84.h"
#include "code_02085c58.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "vram_transfer_queue.h"

void InitOwnerInfoScene(struct Unk0211fa88 *scene) {
    NNSG2dBinaryFileHeader *buttonRects;
    void *buttonLayout;
    void *buttonImages;
    struct OwnerInfoRequest *request;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    s32 dogIndex;
    s32 dogCount;
    s32 box;
    s32 newLine;
    s32 zero1;
    s32 zero2;
    s32 zero3;
    s32 zero4;
    s32 zero5;
    s32 zero6;
    s32 zero7;
    s32 zero8;
    s32 zero9;
    s32 zeroLayer;
    s32 boxId;
    s32 dog;
    s32 secondFirstChar;
    struct Unk020cb9f8 *messages;
    s32 markIndex;
    s32 zeroFlag;
    void *record;
    struct Unk020c7c48W *icon;
    s32 cellId;
    s32 row;
    s32 bottomY;
    s32 shiftY;
    s32 endX;
    s32 endY;
    s32 cellIndex;
    s32 hidden;
    s32 index;
    s32 startX;
    s32 startY;
    s32 rowIndex;
    s32 zeroValue;
    s32 shift;
    s32 rowNumber;
    s32 startOffset;
    u16 commentLine[14];
    u16 secondLine[15];

    scene->mUnk_08 = 0;
    request = &scene->mRequest;
    func_020cf170(&scene->mProfile);
    scene->mRequest.mSavedChoice = -2;
    func_020ff1b4(0x13);
    func_020c6c18(func_020ff0ac(), scene->mProfile.mUnk_58B, &scene->mUnk_17c);
    buttonRects = func_020ff0dc(0x13, "/ownerInfo.bnbl");
    buttonLayout = func_020ff0dc(0x13, "/ownerInfo.bncl");
    buttonImages = func_020ff0dc(0x13, "/fs_ownerInfo_obj.nce.bncd");
    labelLayout = func_020ff0dc(0x13, "/ownerInfo.bnll");
    buttonPalette = func_020ff0dc(0x13, "/fs_ownerInfo_obj.NCLR");
    func_0210350c(2, buttonRects);
    func_02103540(2, buttonLayout);
    func_0210334c(2, buttonImages);
    func_021032f0(2, buttonPalette);
    func_020f2774();
    dogCount = 0;
    {
        s8 dogSlots[3] = {-1, -1, -1};
        u8 boxIds[7] = {0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x3a};
        u8 labelIds[7] = {0, 1, 2, 3, 4, 5, 6};

        for (dogIndex = 0; dogIndex < 3; dogIndex++) {
            if (func_01ffdb08((s16) dogIndex) != NULL) {
                dogSlots[dogCount] = dogIndex;
                dogCount++;
            }
        }
        newLine = 0xa;
        zero1 = NULL;
        zero2 = 0;
        zero3 = NULL;
        zero4 = 0;
        zero5 = 0;
        zero6 = 0;
        zero7 = 0;
        zero8 = 0;
        zero9 = 0;
        for (box = 0; box < 7; box++) {
            zeroLayer = 0;
            func_020f2314(zeroLayer, buttonImages, buttonLayout, boxIds[box], zeroLayer);
            func_020f1d00(zero9, boxIds[box]);
            boxId = boxIds[box];
            switch (boxId) {
                case 0x10:
                case 0x11:
                case 0x12:
                    dog = dogSlots[box];
                    if (dog != -1) {
                        func_020f1ba4(zero7, labelLayout, boxIds[box], labelIds[box],
                                      func_020280e4(func_01ffdb08(dog)));
                    }
                    break;
                case 0x13:
                    func_020f1ba4(zero6, labelLayout, boxId, labelIds[box], scene->mProfile.mUnk_0c);
                    break;
                case 0x14:
                    MIi_CpuCopy16(scene->mProfile.mUnk_22, commentLine, 0x1a);
                    commentLine[13] = newLine;
                    MIi_CpuCopy16(scene->mProfile.mUnk_3c, secondLine, 0x1a);
                    secondFirstChar = secondLine[0];
                    secondLine[13] = 0;
                    if (secondFirstChar == 0) {
                        commentLine[13] = 0;
                    }
                    func_020f1ba4(zero5, labelLayout, boxIds[box], labelIds[box], commentLine);
                    break;
                case 0x15:
                    messages = data_02159e30->mUnk_30;
                    func_020f1ba4(zero4, labelLayout, boxIds[box], labelIds[box],
                                  func_020cbbe8(messages, func_020ce888(scene->mProfile.mUnk_08) + 0x2f45, zero3));
                    break;
                case 0x3a:
                    func_020f1ba4(zero2, labelLayout, boxIds[box], labelIds[box],
                                  func_020cbbe8(data_02159e30->mUnk_30, 0x2f78, zero1));
                    break;
            }
        }
    }
    func_020ff5e8(2, 7, 0xa, scene->mUnk_17c.mCellLayout, scene->mUnk_17c.mNceData, scene->mUnk_17c.mPalette, 0, 0);
    markIndex = 0;
    zeroFlag = 0;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        record = func_01ffdb08((s16) dogIndex);
        if (record != NULL) {
            icon = func_020449ac(func_020276f8(record));
            cellId = data_02131990[markIndex];
            func_020ff5e8(2, cellId, func_02102cd0(2, cellId), icon->mUnk_88, icon->mUnk_8c, icon->mUnk_90, zeroFlag,
                          zeroFlag);
            markIndex++;
        }
    }
    func_020ecdcc(&scene->mUnk_90, 2, 0x2d, 0x16, 2, scene->mProfile.mUnk_5a, 1, 0);
    func_020ecdcc(&scene->mUnk_b8, 2, 0x2d, 0x19, 2, scene->mProfile.mUnk_5b, 1, 0);
    func_020ecdcc(&scene->mUnk_e0, 2, 0x21, 0x1b, 5, scene->mProfile.mUnk_08, 1, 0);
    {
        u8 rectPairs[4][2] = {{0, 0}, {2, 0x3c}, {1, 0x3d}, {3, 0x3e}};

        row = 0;
        do {
            bottomY = func_0210303c(2, rectPairs[row][1]);
            shiftY = bottomY - func_0210303c(2, rectPairs[row][0]) << 0xc;
            scene->mButtonShiftY[row] = shiftY;
            row++;
        } while (row < 4);
    }
    endX = func_0210306c(2, 0x41);
    scene->mIconShiftX = endX - func_0210306c(2, 7) << 0xc;
    endY = func_0210303c(2, 0x41);
    scene->mIconShiftY = endY - func_0210303c(2, 7) << 0xc;
    cellIndex = 0;
    hidden = 0;
    do {
        func_02102c14(2, (u16) cellIndex, hidden);
        cellIndex++;
    } while (cellIndex < 0x43);
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x13, "/fs_ownerInfo_bg.NCLR", "/fs_ownerInfo_bg.NCGR", "/fs_ownerInfo_bg.NSCR",
                  "/fs_option_bg.NSCR");
    if (data_02159eb4->mPrevScene != 0xf) {
        if (request->mShowInfoPage != 0) {
            index = 0;
            scene->mUnk_00 = index;
            scene->mSlideY = index;
            scene->mUnk_10 = 0x10000;
            scene->mIconOffsetX = index;
            scene->mIconOffsetY = index;
            startX = 0;
            startY = 0;
            do {
                if (index == 0) {
                    scene->mUnk_1c[index].mX = -0x100000;
                } else {
                    scene->mUnk_1c[index].mX = startX;
                }
                scene->mUnk_1c[index].mY = startY;
                index++;
            } while (index < 4);
            scene->mPageSlideY = startY;
            scene->mEditButtonSlideX = startY;
            scene->mEditCellsSlideX = -0x100000;
            scene->mInfoBgLoaded = 1;
            func_02003d80(0x14);
        } else {
            scene->mUnk_00 = 6;
            rowIndex = 0;
            scene->mSlideY = rowIndex;
            scene->mUnk_10 = 0x10000;
            scene->mIconOffsetX = scene->mIconShiftX;
            scene->mIconOffsetY = scene->mIconShiftY;
            zeroValue = 0;
            do {
                scene->mUnk_1c[rowIndex].mX = zeroValue;
                shift = scene->mButtonShiftY[rowIndex];
                scene->mUnk_1c[rowIndex].mY = shift;
                rowIndex++;
            } while (rowIndex < 4);
            scene->mPageSlideY = 0x50000;
            scene->mEditButtonSlideX = 0x3c000;
            scene->mEditCellsSlideX = zeroValue;
            scene->mInfoBgLoaded = zeroValue;
            func_020ed2fc(0x13, "fs_ownerEdit_bg.NSCR", 1);
            func_02003d80(0x14);
        }
    } else {
        rowNumber = 0;
        scene->mUnk_00 = rowNumber;
        scene->mSlideY = 0xb4000;
        scene->mUnk_10 = rowNumber;
        scene->mIconOffsetX = rowNumber;
        scene->mIconOffsetY = 0xb4000;
        startOffset = 0;
        do {
            if (rowNumber == 0) {
                scene->mUnk_1c[rowNumber].mX = -0x100000;
            } else {
                scene->mUnk_1c[rowNumber].mX = startOffset;
            }
            scene->mUnk_1c[rowNumber].mY = 0xb4000;
            rowNumber++;
        } while (rowNumber < 4);
        scene->mPageSlideY = 0xb4000;
        scene->mEditButtonSlideX = 0x3c000;
        scene->mUnk_48 = 0;
        scene->mEditCellsSlideX = -0x100000;
        scene->mInfoBgLoaded = 1;
        func_020f97b8();
        SetKeepTouchEnabled(0);
        func_0208ff8c(0x2d);
    }
    scene->mUnk_04 = scene->mUnk_00;
    UpdateOwnerInfoSceneCells(scene);
}

struct SceneHandlers data_0214b6a8 = {0,
                                      'nfo@',
                                      'OpPI',
                                      InitOwnerInfoScene,
                                      NopUpdateOwnerInfoScene,
                                      NopSetupOwnerInfoSceneMain,
                                      UpdateOwnerInfoSceneMain,
                                      OwnerInfoSceneBeforeTransfer,
                                      (s32(*)()) NopOwnerInfoSceneAfterTransfer,
                                      NopSetupOwnerInfoSceneEnter,
                                      UpdateOwnerInfoSceneEnter,
                                      NopSetupOwnerInfoSceneLeave,
                                      UpdateOwnerInfoSceneLeave};

void NopUpdateOwnerInfoScene(void) {}

void NopSetupOwnerInfoSceneMain(void) {}

static inline s32 IsPointInOwnerInfoRect(RectTableEntry *rects, s32 rectIndex, u32 touchX, u32 touchY) {
    RectTableEntry *rect = &rects[rectIndex];
    u32 left = GetLayoutAxisStartX(rects[rectIndex].mAxisX, rect->mWidth);
    u32 top = GetLayoutAxisStartY(rect->mAxisY, rect->mHeight);
    u32 right = left + rect->mWidth;
    u32 bottom = top + rect->mHeight;

    if (left <= touchX && touchX <= right && top <= touchY && touchY <= bottom) {
        return 1;
    }
    return 0;
}

static inline s32 SubtractOwnerInfoFx32(s32 value, s32 amount) {
    enum { func_0211e344_enum } result = value;

    result -= amount;
    return result;
}

static inline s32 AddOwnerInfoFx32(s32 value, s32 amount) {
    enum { func_0211e344_enum2 } result = value;

    result += amount;
    return result;
}

void UpdateOwnerInfoSceneMain(struct Unk0211fa88 *scene) {
    s32 picked;
    s32 editPicked;
    struct OwnerInfoRequest *request;
    s32 firstTouchX;
    s32 editTouchX;
    s32 row;
    s32 firstTouchY;
    s32 editTouchY;
    s32 arrived;

    scene->mUnk_00 = scene->mUnk_04;
    request = &scene->mRequest;
    switch (scene->mUnk_00) {
        case 0:
            if (func_020039c8() == 0) {
                break;
            }
            arrived = 1;
            scene->mSlideY = SubtractOwnerInfoFx32(scene->mSlideY, 0x7800);
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mUnk_10 = AddOwnerInfoFx32(scene->mUnk_10, 0x71c);
            if (scene->mUnk_10 >= 0x10000) {
                scene->mUnk_10 = 0x10000;
            } else {
                arrived = 0;
            }
            for (row = 0; row < 4; row++) {
                scene->mUnk_1c[row].mY = SubtractOwnerInfoFx32(scene->mUnk_1c[row].mY, 0x7800);
                if (scene->mUnk_1c[row].mY <= 0) {
                    scene->mUnk_1c[row].mY = 0;
                } else {
                    arrived = 0;
                }
            }
            scene->mPageSlideY = SubtractOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY <= 0) {
                scene->mPageSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mIconOffsetY = SubtractOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY <= 0) {
                scene->mIconOffsetY = 0;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mUnk_04 = 1;
                func_020f9874();
                if (data_02159eb4->mPrevScene == 0xf) {
                    func_0208ff8c(0x2e);
                }
            }
            break;
        case 1:
            scene->mEditButtonSlideX = SubtractOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX <= 0) {
                scene->mEditButtonSlideX = 0;
                scene->mUnk_04 = 2;
            }
            break;
        case 2:
            SetKeepTouchEnabled(1);
            if (data_02159eb4->mKeepPress == 1) {
                scene->mUnk_04 = 3;
                return;
            }
            if (data_02159eb4->mSubTouchEnabled == 0) {
                break;
            }
            firstTouchX = gTouchState.mX;
            firstTouchY = gTouchState.mY;
            if (func_021027bc(2, firstTouchX, firstTouchY) == 0) {
                InitButton(&scene->mUnk_54, 2, 0x20, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
                PressButton(&scene->mUnk_54, (s16) firstTouchX, (s16) firstTouchY);
                scene->mUnk_50 = -2;
                scene->mUnk_04 = 7;
                SetKeepTouchEnabled(0);
                SetKeepTouchEnabled(0);
                func_0208ff8c(0x2f);
                return;
            }
            if ((gTouchState.mFlags & 2) == 0) {
                break;
            }
            picked = 1;
            if (IsPointInOwnerInfoRect(data_02159eb4->mLayers[2].mRects->mUnk_08, 5, firstTouchX, firstTouchY)) {
                scene->mUnk_50 = 0;
            } else if (IsPointInOwnerInfoRect(data_02159eb4->mLayers[2].mRects->mUnk_08, 6, firstTouchX, firstTouchY)) {
                scene->mUnk_50 = 1;
            } else if (IsPointInOwnerInfoRect(data_02159eb4->mLayers[2].mRects->mUnk_08, 7, firstTouchX, firstTouchY)) {
                scene->mUnk_50 = 2;
            } else if (IsPointInOwnerInfoRect(data_02159eb4->mLayers[2].mRects->mUnk_08, 8, firstTouchX, firstTouchY)) {
                scene->mUnk_50 = 3;
            } else {
                picked = 0;
            }
            if (picked == 0) {
                break;
            }
            if (scene->mUnk_50 == 0) {
                InitButton(&scene->mUnk_54, 2, 7, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
                func_02102c14(2, 0x42, 1);
            } else {
                InitButton(&scene->mUnk_54, 2, data_021319ac[scene->mUnk_50].mUnk_00[0], 1, 4, 5, 0, 0, 0, 0xa, 0xa);
            }
            PressButton(&scene->mUnk_54, (s16) firstTouchX, (s16) firstTouchY);
            request->mShowInfoPage = 1;
            scene->mUnk_04 = 7;
            SetKeepTouchEnabled(0);
            func_0208ff8c(2);
            break;
        case 3:
            if (data_02159eb4->mKeepPressDone == 1) {
                scene->mUnk_04 = 9;
                func_020f9800();
                func_0208ff8c(0x35);
            }
            break;
        case 4:
            arrived = 1;
            if (scene->mInfoBgLoaded != 0) {
                scene->mUnk_10 = SubtractOwnerInfoFx32(scene->mUnk_10, 0x2492);
                if (scene->mUnk_10 <= 0) {
                    struct Unkov006_02162ef8C *screenData;

                    scene->mUnk_10 = 0;
                    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc(0x13, "fs_ownerEdit_bg.NSCR"), &screenData) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, &screenData->mUnk_0c, 0x800);
                    }
                    scene->mInfoBgLoaded = 0;
                } else {
                    arrived = 0;
                }
            }
            for (row = 0; row < 4; row++) {
                scene->mUnk_1c[row].mY = AddOwnerInfoFx32(scene->mUnk_1c[row].mY, 0x7800);
                if (scene->mUnk_1c[row].mY >= scene->mButtonShiftY[row]) {
                    scene->mUnk_1c[row].mY = scene->mButtonShiftY[row];
                } else {
                    arrived = 0;
                }
            }
            scene->mIconOffsetY = AddOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY >= scene->mIconShiftY) {
                scene->mIconOffsetY = scene->mIconShiftY;
            } else {
                arrived = 0;
            }
            scene->mPageSlideY = AddOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY >= 0x50000) {
                scene->mPageSlideY = 0x50000;
            } else {
                arrived = 0;
            }
            scene->mEditButtonSlideX = AddOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX >= 0x3c000) {
                scene->mEditButtonSlideX = 0x3c000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mUnk_04 = 5;
            }
            break;
        case 5:
            arrived = 1;
            scene->mUnk_10 = AddOwnerInfoFx32(scene->mUnk_10, 0x2492);
            if (scene->mUnk_10 >= 0x10000) {
                scene->mUnk_10 = 0x10000;
            } else {
                arrived = 0;
            }
            scene->mEditCellsSlideX = AddOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX >= 0) {
                scene->mEditCellsSlideX = 0;
            } else {
                arrived = 0;
            }
            scene->mUnk_1c[0].mX = AddOwnerInfoFx32(scene->mUnk_1c[0].mX, 0x11111);
            if (scene->mUnk_1c[0].mX >= 0) {
                scene->mUnk_1c[0].mX = 0;
            } else {
                arrived = 0;
            }
            scene->mIconOffsetX = SubtractOwnerInfoFx32(scene->mIconOffsetX, FX_Div(-scene->mIconShiftX, 0xf000));
            if (scene->mIconOffsetX <= scene->mIconShiftX) {
                scene->mIconOffsetX = scene->mIconShiftX;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mUnk_04 = 6;
            }
            break;
        case 6:
            SetKeepTouchEnabled(1);
            if (data_02159eb4->mKeepPress == 1) {
                func_0208ff8c(0x41);
                scene->mUnk_04 = 8;
                return;
            }
            if (data_02159eb4->mSubTouchEnabled == 0) {
                break;
            }
            editTouchX = gTouchState.mX;
            editTouchY = gTouchState.mY;
            if ((gTouchState.mFlags & 2) == 0) {
                break;
            }
            editPicked = 1;
            if (IsPointInOwnerInfoRect(data_02159eb4->mLayers[2].mRects->mUnk_08, 1, editTouchX, editTouchY)) {
                scene->mUnk_50 = 0;
            } else if (IsPointInOwnerInfoRect(data_02159eb4->mLayers[2].mRects->mUnk_08, 2, editTouchX, editTouchY)) {
                scene->mUnk_50 = 1;
            } else if (IsPointInOwnerInfoRect(data_02159eb4->mLayers[2].mRects->mUnk_08, 3, editTouchX, editTouchY)) {
                scene->mUnk_50 = 2;
            } else if (IsPointInOwnerInfoRect(data_02159eb4->mLayers[2].mRects->mUnk_08, 4, editTouchX, editTouchY)) {
                scene->mUnk_50 = 3;
            } else {
                editPicked = 0;
            }
            if (editPicked == 0) {
                break;
            }
            InitButton(&scene->mUnk_54, 2, data_021319ac[scene->mUnk_50].mUnk_00[0], 1, 4, 5, 0, 0, 0, 0xa, 0xa);
            PressButton(&scene->mUnk_54, (s16) editTouchX, (s16) editTouchY);
            request->mShowInfoPage = 0;
            scene->mUnk_04 = 7;
            SetKeepTouchEnabled(0);
            func_0208ff8c(2);
            break;
        case 7:
            if (UpdateButton(&scene->mUnk_54) != NULL) {
                if (scene->mUnk_50 == -2) {
                    scene->mUnk_04 = 4;
                } else {
                    func_02003c00(0x14);
                    scene->mUnk_04 = 0xc;
                }
            }
            if (scene->mUnk_54.mState == BUTTON_STATE_RELEASED) {
                func_02102c14(2, 0x42, 0);
            }
            break;
        case 8:
            if (data_02159eb4->mKeepPressDone == 1) {
                scene->mUnk_04 = 0xb;
                SetKeepTouchEnabled(0);
            }
            break;
        case 9:
            arrived = 1;
            scene->mSlideY = AddOwnerInfoFx32(scene->mSlideY, 0x7800);
            if (scene->mSlideY >= 0xb4000) {
                scene->mSlideY = 0xb4000;
            } else {
                arrived = 0;
            }
            scene->mUnk_10 = SubtractOwnerInfoFx32(scene->mUnk_10, 0xaaa);
            if (scene->mUnk_10 <= 0) {
                scene->mUnk_10 = 0;
            }
            for (row = 0; row < 4; row++) {
                scene->mUnk_1c[row].mY = AddOwnerInfoFx32(scene->mUnk_1c[row].mY, 0x7800);
                if (scene->mUnk_1c[row].mY >= 0xb4000) {
                    scene->mUnk_1c[row].mY = 0xb4000;
                } else {
                    arrived = 0;
                }
            }
            scene->mPageSlideY = AddOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY >= 0xb4000) {
                scene->mPageSlideY = 0xb4000;
            } else {
                arrived = 0;
            }
            scene->mIconOffsetY = AddOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY >= 0xb4000) {
                scene->mIconOffsetY = 0xb4000;
            } else {
                arrived = 0;
            }
            scene->mEditCellsSlideX = SubtractOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX <= -0x100000) {
                scene->mEditCellsSlideX = -0x100000;
            } else {
                arrived = 0;
            }
            scene->mEditButtonSlideX = AddOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX >= 0x3c000) {
                scene->mEditButtonSlideX = 0x3c000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                request->mSavedChoice = -1;
                func_020eea98(0xf);
            }
            break;
        case 10:
            arrived = 1;
            if (scene->mInfoBgLoaded == 0) {
                scene->mUnk_10 = SubtractOwnerInfoFx32(scene->mUnk_10, 0x2492);
                if (scene->mUnk_10 <= 0) {
                    struct Unkov006_02162ef8C *screenData;

                    scene->mUnk_10 = 0;
                    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc(0x13, "fs_ownerInfo_bg.NSCR"), &screenData) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, &screenData->mUnk_0c, 0x800);
                    }
                    scene->mInfoBgLoaded = 1;
                } else {
                    arrived = 0;
                }
            } else {
                scene->mUnk_10 = AddOwnerInfoFx32(scene->mUnk_10, 0x2492);
                if (scene->mUnk_10 >= 0x10000) {
                    scene->mUnk_10 = 0x10000;
                } else {
                    arrived = 0;
                }
            }
            for (row = 0; row < 4; row++) {
                scene->mUnk_1c[row].mY = SubtractOwnerInfoFx32(scene->mUnk_1c[row].mY, 0x7800);
                if (scene->mUnk_1c[row].mY <= 0) {
                    scene->mUnk_1c[row].mY = 0;
                } else {
                    arrived = 0;
                }
            }
            scene->mIconOffsetY = SubtractOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY <= 0) {
                scene->mIconOffsetY = 0;
            } else {
                arrived = 0;
            }
            scene->mPageSlideY = SubtractOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY <= 0) {
                scene->mPageSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mEditButtonSlideX = SubtractOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX <= 0) {
                scene->mEditButtonSlideX = 0;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mUnk_04 = 2;
            }
            break;
        case 11:
            arrived = 1;
            scene->mEditCellsSlideX = SubtractOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX <= -0x100000) {
                scene->mEditCellsSlideX = -0x100000;
            } else {
                arrived = 0;
            }
            scene->mUnk_1c[0].mX = SubtractOwnerInfoFx32(scene->mUnk_1c[0].mX, 0x11111);
            if (scene->mUnk_1c[0].mX <= -0x100000) {
                scene->mUnk_1c[0].mX = -0x100000;
            } else {
                arrived = 0;
            }
            scene->mIconOffsetX = AddOwnerInfoFx32(scene->mIconOffsetX, FX_Div(-scene->mIconShiftX, 0xf000));
            if (scene->mIconOffsetX >= 0) {
                scene->mIconOffsetX = 0;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mUnk_04 = 10;
                func_0208ff8c(0x2e);
            }
            break;
        case 12:
            if (func_02003a34() == 0) {
                break;
            }
            request->mSavedChoice = scene->mUnk_50;
            switch (request->mSavedChoice) {
                case 0:
                    func_020eea98(0x12);
                    break;
                case 2:
                    func_020eea98(0x13);
                    break;
            }
            break;
    }
    UpdateOwnerInfoSceneCells(scene);
}
