#include "main/code_020f6cd8.h"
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
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e11cc.h"
#include "main/code_020f8f04.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f7694.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/data_02131330.h"

u16 data_02159ec0[12];
u16 gScriptTimeText[12];
u16 data_02159ed8[12];
u16 gScriptNumberText[128];

u16 *func_020f75b0(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = 0x3e7;
    v2 = 0x3e7;
    switch (a0) {
        case 0x20:
            v1 = 0x59b;
            v2 = 0;
            break;
        case 0x40:
            v1 = 0x59c;
            v2 = 0;
            break;
        case 1:
            v1 = 0x596;
            v2 = 0;
            break;
        case 2:
            v1 = 0x597;
            v2 = 0;
            break;
        case 4:
            v1 = 0x598;
            v2 = 0;
            break;
        case 8:
            v1 = 0x599;
            v2 = 0;
            break;
        case 0x10:
            v1 = 0x59a;
            v2 = 0;
            break;
    }
    return func_020cbbe8(data_02159e30->mUnk_04[0], v1, v2);
}

void *func_020f73ec(s32 a0) {
    s32 v1;
    struct CompeFieldArgs *v2;
    s32 v3;
    s32 v4;
    struct CompeFieldArgs *v5;
    s16 v6;
    s32 v7;
    struct Unk020e3708B *v8;
    s32 v9;
    s16 v10;
    s32 v11;
    struct CompeFieldArgs *v12;
    s32 v13;
    s32 v14;

    v1 = gFieldSetup->mUnk_06;
    switch (v1) {
        case 0:
            if (a0 == 0) {
                v2 = data_02159e74->mUnk_34;
                if (v2) {
                    v3 = v2->mUnk_08;
                } else {
                    v3 = 0;
                }
            } else {
                if (data_02159e74->mUnk_34->mUnk_06 != 0 && a0 == 1) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
                v3 = FindCompeEntrant(a0, v4)->mUnk_04;
            }
            FormatDecimal(v3, data_02159ec0);
            break;
        case 1:
            if (a0 == 0) {
                v5 = data_02159e74->mUnk_34;
                if (v5) {
                    v6 = v5->mUnk_0e;
                } else {
                    v6 = 0;
                }
            } else {
                if (data_02159e74->mUnk_34->mUnk_06 != 0 && a0 == 1) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
                v8 = FindCompeEntrant(a0, v7);
                v9 = (s16) v8->mUnk_08 * (s16) 0x64;
                v10 = v9 / 0x3c;
                v11 = v8->mUnk_04;
                if (v10 < 0) {
                    v10 = 0;
                }
                v6 = (s16) v11 * (s16) 0x64 - v10;
            }
            FormatDecimalWithPoint((s16) -v6, data_02159ec0, 2);
            break;
        case 2:
            if (a0 == 0) {
                v12 = data_02159e74->mUnk_34;
                if (v12) {
                    v13 = v12->mUnk_10;
                } else {
                    v13 = 0;
                }
            } else {
                if (data_02159e74->mUnk_34->mUnk_06 != 0 && a0 == 1) {
                    v14 = 1;
                } else {
                    v14 = 0;
                }
                v13 = FindCompeEntrant(a0, v14)->mUnk_04;
            }
            FormatDecimalWithPoint(v13, data_02159ec0, 2);
            break;
    }
    return data_02159ec0;
}

void *func_020f72ec(s32 a0) {
    struct Unk020f8f04B *v1;
    s32 v2;

    v1 = &gPanel->mUnk_160;
    v2 = GetDsRoundKind();
    switch (v2) {
        case 1:
            if (a0 == 0) {
                return func_020f75b0((&v1->mUnk_04)[GetDsListIndex()]);
            }
            if (a0 == 0xa) {
                return (void *) GetDsTrickText();
            }
            return func_020f75b0((&gPanel->mUnk_160.mUnk_04)[a0]);
        case 2:
            if (a0 == 0xa) {
                return (void *) GetDsTrickText();
            }
            return func_020f75b0(v1->mUnk_04);
        case 3:
            return (void *) GetDsTrickText();
        case 4:
            return (u8 *) L"[\x30a4\x30f3\x30bf\x30fc\x30d0\x30eb]";
        case 0:
        default:
            return (u8 *) L"[???]";
    }
}

u16 *func_020f71f8(s32 a0) {
    s32 v1;
    struct DogSaveData *v2;
    s32 v3;
    s32 v4;

    v1 = 1;
    if (a0 == 0) {
        a0 = (s32) &data_02159e74;
        v1 = *(s16 *) (*(s32 *) (a0));
    } else if (a0 == 1) {
        v2 = func_0202816c(func_01ffdb08(gFieldSetup->mUnk_0e));
        v3 = gFieldSetup->mUnk_06;
        switch (v3) {
            default:
                if (v3 == 2) {
                    v1 = v2->mDogShowClass;
                }
                break;
            case 0:
                v1 = v2->mDiscDogClass;
                break;
            case 1:
                v1 = v2->mAgilityClass;
                break;
        }
    }
    v4 = 0;
    switch (v1) {
        case 1:
            v4 = 0x57b;
            break;
        case 2:
            v4 = 0x57c;
            break;
        case 3:
            v4 = 0x57d;
            break;
        case 4:
            v4 = 0x57e;
            break;
        case 5:
            v4 = 0x57f;
            break;
    }
    return func_020cbbe8(data_02159e30->mUnk_04[0], v4, 0);
}

void *func_020f7178(s32 a0) {
    struct DogSaveData *v1;
    struct Unk020d0010 *v2;
    s32 v3;

    v1 = func_0202816c(func_01ffdb08(gFieldSetup->mUnk_0e));
    v2 = NULL;
    v3 = gFieldSetup->mUnk_06;
    switch (v3) {
        default:
            if (v3 == 2) {
                v2 = &v1->mDogShowRecord;
            }
            break;
        case 0:
            v2 = &v1->mDiscDogRecord;
            break;
        case 1:
            v2 = &v1->mAgilityRecord;
            break;
    }
    FormatDecimal(v2->mUnk_04, gScriptNumberText);
    return gScriptNumberText;
}

void *GetScriptTagText(s32 tag, s32 entry) {
    void *text;
    s32 isAlternate;
    s32 value;
    s16 hundredths;
    s32 messageId;
    struct CompeFieldArgs *record;

    text = (u8 *) L"[\x30ab\x30cd\x3061\x3083\x3093]";
    switch (tag) {
        case 0x30000:
            if (entry == 0) {
                return GetOwnerName();
            }
            if (data_02159e74->mUnk_34->mUnk_06 != 0 && entry == 1) {
                isAlternate = 1;
            } else {
                isAlternate = 0;
            }
            return func_020cbbe8(
                data_02159e30->mUnk_38,
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isAlternate)->mUnk_02].mNameMessageId, 1);
        case 0x30002:
            if (entry == 0) {
                return GetDogName(gFieldSetup->mUnk_0e);
            }
            if (data_02159e74->mUnk_34->mUnk_06 != 0 && entry == 1) {
                isAlternate = 1;
            } else {
                isAlternate = 0;
            }
            return func_020cbbe8(
                data_02159e30->mUnk_38,
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isAlternate)->mUnk_02].mNameMessageId, 0);
        case 0x30003:
            if (entry == 0) {
                return func_020cac38(func_020f9b30(gFieldSetup->mUnk_0e));
            }
            if (data_02159e74->mUnk_34->mUnk_06 != 0 && entry == 1) {
                isAlternate = 1;
            } else {
                isAlternate = 0;
            }
            return func_020cac38(
                ((struct NpcDogEntry *) gNpcDogs)[FindCompeEntrant(entry, isAlternate)->mUnk_02].mBreed);
        case 0x30005:
            return func_020cabcc(func_020f9b58(gFieldSetup->mUnk_0e), entry);
        case 0x30008:
            return func_020f73ec(entry);
        case 0x3000d:
            return func_020f72ec(entry);
        case 0x3000e:
            value = gFieldSetup->mUnk_06;
            messageId = 0;
            switch (value) {
                default:
                    if (value == 2) {
                        messageId = 0x578;
                    }
                    break;
                case 0:
                    messageId = 0x579;
                    break;
                case 1:
                    messageId = 0x57a;
                    break;
            }
            return func_020cbbe8(data_02159e30->mUnk_04[0], messageId, 0);
        case 0x3000f:
            return func_020f71f8(entry);
        case 0x30010:
            if (entry == 0) {
                record = data_02159e74->mUnk_34;
                if (record) {
                    value = record->mUnk_0c;
                } else {
                    value = 0;
                }
                hundredths = (s16) value * (s16) 0x64 / 0x3c;
                FormatDecimalWithPoint(hundredths, gScriptTimeText, 2);
            } else {
                if (data_02159e74->mUnk_34->mUnk_06 != 0 && entry == 1) {
                    isAlternate = 1;
                } else {
                    isAlternate = 0;
                }
                FormatDecimalWithPoint((s16) FindCompeEntrant(entry, isAlternate)->mUnk_06 * (s16) 0x64 / 0x3c,
                                       gScriptTimeText, 2);
            }
            return gScriptTimeText;
        case 0x30012:
            if (entry == 0) {
                entry = data_02159e74->mUnk_34->mUnk_04;
            }
            FormatDecimal(LookupCompePrizeMoney(gFieldSetup->mUnk_06, data_02159e74->mUnk_00, entry) / 100,
                          data_02159ed8);
            return data_02159ed8;
        case 0x30011:
            FormatDecimal(gPanel->mUnk_160.mUnk_18, gScriptNumberText);
            return gScriptNumberText;
        case 0x3000b:
            FormatDecimal(GetScriptSceneWork(gConsole)->mUnk_234, gScriptNumberText);
            return gScriptNumberText;
        case 0x30009:
            FormatDecimal(GetScriptSceneWork(gConsole)->mUnk_238, gScriptNumberText);
            return gScriptNumberText;
        case 0x30013:
            return func_020f7178(entry);
    }
    return text;
}

void InitScriptWindow(void) {
    func_020cce14(&gConsole->mMessageWindow);
    gConsole->mMessageWindow.mUnk_24 = GetScriptBranchIndex;
    gConsole->mMessageWindow.mUnk_28 = (u16 * (*) (u32, u32)) GetScriptTagText;
}
