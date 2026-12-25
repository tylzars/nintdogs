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

const u8 data_02131a38[16] = {4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0, 0};
const u8 data_02131a48[16] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0, 0};
struct Unk02121e38_108 gDogInfoStat3TextVariants = {{1, 2, 3, 4}};
struct Unk02121e38_108 gDogInfoStat4TextVariants = {{1, 2, 3, 4}};
struct Unk02121e38_109 gDogInfoStat7TextVariants = {{5, 4, 3, 2, 1}};
struct Unk02121e38_110 gDogInfoStat3Limits = {{0x12c, 0x708, 0x270f, 0x2710}};
struct Unk02121e38_110 gDogInfoStat4Limits = {{0x96, 0x384, 0x270f, 0x2710}};
struct Unk02121e38_112 gDogInfoStat7Limits = {{0, 0xbb8, 0x1770, 0x2328, 0x2710}};

struct SceneHandlers data_0214bad4 = {0,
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

void InitDogInfoScene(struct Unk02121e38Z *scene) {
    s32 i;
    void *dog;
    struct Unk020cf098 *record;
    NNSG2dBinaryFileHeader *buttonRects;
    void *buttonLayout;
    void *buttonImages;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    struct Unk02121e38X *request;

    request = &scene->mUnk_1d00;
    dog = func_01ffdb08((s16) request->mUnk_04);
    record = func_0202816c(dog);
    scene->mUnk_08 = 0;
    scene->mState = 0;
    scene->mNextState = scene->mState;
    request->mSavedChoice = -2;
    func_020ff1b4(0x40);
    buttonRects = func_020ff0dc(0x40, "/dogInfo.bnbl");
    buttonLayout = func_020ff0dc(0x40, "/dogInfo.bncl");
    buttonImages = func_020ff0dc(0x40, "/fs_dogInfo_obj.nce.bncd");
    labelLayout = func_020ff0dc(0x40, "/dogInfo.bnll");
    buttonPalette = func_020ff0dc(0x40, "/fs_dogInfo_obj.NCLR");
    func_0210350c(2, buttonRects);
    func_02103540(2, buttonLayout);
    func_0210334c(2, buttonImages);
    func_021032f0(2, buttonPalette);
    func_020f2774();
    for (i = 0; i < 0xe; i++) {
        func_020f2314(0, buttonImages, buttonLayout, data_02131a38[i], 0);
        func_020f1d00(0, data_02131a38[i]);
        switch (i) {
            case 0:
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i], record->mUnk_78);
                break;
            case 1:
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_24, record->mUnk_00 + 0x2396, NULL));
                break;
            case 2:
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf5b, 0));
                break;
            case 3:
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf5c, 0));
                break;
            case 4:
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf3e, 0));
                break;
            case 5:
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf3d, 0));
                break;
            case 6:
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf46, 0));
                break;
            case 7:
                if (func_020d0298(record) != 0) {
                    struct Unk020d21e4 profile;

                    func_020cf170(&profile);
                    func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i], profile.mUnk_0c);
                } else {
                    struct Unk020cf000 *owner = func_020cf098(record);

                    if (owner != NULL) {
                        func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i], owner->mUnk_00.mUnk_0c);
                    }
                }
                break;
            case 8: {
                u16 digits[3][4];
                u16 timeText[10];
                s32 length = 0;
                s32 k;
                s32 quotient = record->mUnk_64c / 60;
                s32 remainder = record->mUnk_64c % 60;
                s32 tens = remainder / 10;
                s32 ones = remainder % 10;

                if (quotient > 0x3e8) {
                    quotient = 0x3e7;
                    tens = 5;
                    ones = 9;
                }
                func_020ecffc(quotient, digits[0]);
                func_020ecffc(tens, digits[1]);
                func_020ecffc(ones, digits[2]);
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
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i], timeText);
                break;
            }
            case 9: {
                struct Unk02121e38_112 limits7 = gDogInfoStat7Limits;
                struct Unk02121e38_109 variants7 = gDogInfoStat7TextVariants;
                u16 text[102];
                s32 j;
                s32 k;
                s32 length;
                u16 *message;
                s32 stat = func_02027f68(dog, 7);

                for (j = 0; j < 5; j++) {
                    if (stat <= limits7.mUnk_00[j]) {
                        message = func_020cbbe8(data_02159e30->mUnk_0c, 0xf3e, variants7.mUnk_00[j]);
                        k = 0;
                        length = 0;
                        while (message[k] != 0) {
                            text[length] = message[k];
                            k++;
                            length++;
                        }
                        if (func_020273e0(dog) == 0) {
                            message = func_020cbbe8(data_02159e30->mUnk_0c, 0xf3f, 0);
                        } else {
                            message = func_020cbbe8(data_02159e30->mUnk_0c, 0xf3f, 1);
                        }
                        k = 0;
                        while (message[k] != 0) {
                            text[length] = message[k];
                            k++;
                            length++;
                        }
                        text[length] = 0;
                        func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i], text);
                        j = 5;
                    }
                }
                break;
            }
            case 10: {
                struct Unk02121e38_110 limits3 = gDogInfoStat3Limits;
                struct Unk02121e38_108 variants3 = gDogInfoStat3TextVariants;
                s32 j;
                s32 stat = func_02027f68(dog, 3);

                for (j = 0; j < 4; j++) {
                    if (stat <= limits3.mUnk_00[j]) {
                        func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                                      func_020cbbe8(data_02159e30->mUnk_0c, 0xf3d, variants3.mUnk_00[j]));
                        j = 4;
                    }
                }
                break;
            }
            case 11:
                if (record->mUnk_70 != -1) {
                    struct Unk020cb9f8 *messages = data_02159e30->mUnk_10;
                    struct ItemEntry *item = func_020ff59c(0, record->mUnk_70);

                    func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                                  func_020cbbe8(messages, item->mUnk_06, NULL));
                }
                break;
            case 12:
                func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf40, 0));
                break;
            case 13: {
                struct Unk02121e38_110 limits4 = gDogInfoStat4Limits;
                struct Unk02121e38_108 variants4 = gDogInfoStat4TextVariants;
                s32 j;
                s32 stat = func_02027f68(dog, 4);

                for (j = 0; j < 4; j++) {
                    if (stat <= limits4.mUnk_00[j]) {
                        func_020f1ba4(0, labelLayout, data_02131a38[i], data_02131a48[i],
                                      func_020cbbe8(data_02159e30->mUnk_0c, 0xf40, variants4.mUnk_00[j]));
                        j = 4;
                    }
                }
                break;
            }
        }
    }
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 3;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x40, "/fs_dogInfo_bg.NCLR", "/fs_dogInfo_bg.NCGR", "", "/fs_dogInfo_bg.NSCR");
    if (func_020280f0(dog) == 0) {
        func_02102c14(2, 2, 0);
    } else {
        func_02102c14(2, 3, 0);
    }
    SetKeepTouchEnabled(0);
}
