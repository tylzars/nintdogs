#include "main/code_020cd9f0.h"
#include "main/code_020ec1ec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206f6c4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "registers.h"

#pragma explicit_zero_data on
u16 gEmptyFieldTagText[2] = L"";
#pragma explicit_zero_data reset

void InitNumberDisplay(struct NumberDisplay *display, s32 layer, s32 glyphEntry, u16 firstEntry, u16 digitCount,
                       s32 value, s32 hideLeadingZeros, u16 hiddenDigitShift) {
    s32 entry;
    s32 i;

    display->mLayer = layer;
    display->mFirstEntry = firstEntry;
    display->mDigitCount = digitCount;
    display->mHiddenDigitShift = hiddenDigitShift;
    display->mUnk_20 = value;
    entry = glyphEntry;
    display->mHideLeadingZeros = hideLeadingZeros;
    for (i = 0; i < 0xa; i++) {
        display->mDigitCells[i] = GetCellImage(layer, (u16) entry);
        SetCellVisible(layer, (u16) (u32) entry, 0);
        entry++;
    }
    SetNumberDisplayValue(display, value);
}

void SetNumberDisplayValue(struct NumberDisplay *display, u32 value) {
    s32 position;
    s32 digitCount;
    u32 divisor;
    s16 shift;
    s32 unused;
    u32 quotient;
    s32 visible;
    u16 digit;
    s32 hideZeros;
    s32 j;
    s32 limit;

    digitCount = display->mDigitCount;
    shift = 0;
    position = 0;
    divisor = 1;
    if (digitCount > 0) {
        unused = 0;
        do {
            quotient = value / divisor;
            visible = 1;
            digit = quotient % 0xa;
            if (display->mHideLeadingZeros != 0 && position > 0 && quotient == 0) {
                visible = 0;
                shift -= display->mHiddenDigitShift;
            }
            SetCellImage(display->mLayer, (u16) (display->mFirstEntry + position), display->mDigitCells[digit]);
            SetCellVisible(display->mLayer, (u16) (display->mFirstEntry + position), visible);
            divisor *= 0xa;
            position++;
            digitCount = display->mDigitCount;
        } while (position < digitCount);
    }
    hideZeros = display->mHideLeadingZeros;
    if (hideZeros == 0) {
        return;
    }
    j = 0;
    if (digitCount <= 0) {
        return;
    }
    do {
        SetCellOffset(display->mLayer, (u16) (display->mFirstEntry + j), shift, 0);
        limit = display->mDigitCount;
        j++;
    } while (j < limit);
}

void InitSlidingCell(s32 layer, struct Unk020ecc60 *slide, s32 cell, s32 offsetX, s32 offsetY) {
    slide->mUnk_00 = layer;
    slide->mUnk_04 = cell;
    slide->mUnk_08 = offsetX;
    slide->mUnk_0c = offsetY;
}

void SetSubObjBlendLevel(s32 level) {
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 0x2f, level, 0x10 - level);
}

void SetSubBg2BlendLevel(s32 level) {
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 0x3b, level, 0x10 - level);
}

void NopFieldMode8005Work(void) {}

void UpdateFieldMode8005Work(struct Unk020ecb28 *work) {
    s32 state;
    s32 finished;

    state = work->mUnk_04;
    switch (state) {
        default:
            return;
        case 0:
            if (func_02003a00() == 0) {
                return;
            }
            work->mUnk_04 = 0x1200;
            work->mUnk_06 = 0;
            work->mUnk_1c = 0;
            return;
        case 0x1200:
            finished = 0;
            work->mUnk_1c++;
            if ((gTouchState.mFlags & 2) != 0) {
                finished = 1;
            } else if ((u16) (gKeyState.mPressed & 0xc03) != 0) {
                finished = 1;
            } else if (work->mUnk_1c >= 0x2a30) {
                finished = 1;
            }
            if (finished != 0) {
                work->mUnk_04 = 1;
                work->mUnk_0c = 1;
            }
            return;
    }
}

struct Unk020ecb28 *CreateFieldMode8005Work(struct Unk0207d42cB **heap) {
    struct Unk020ecb28 *work;

    work = func_020038a8(heap, 0x20);
    InitFieldModeWork(work);
    work->mUnk_00 = 0x11;
    work->mUnk_10 = UpdateFieldMode8005Work;
    work->mUnk_14 = NopFieldMode8005Work;
    work->mUnk_02 = 0;
    work->mUnk_1c = 0;
    return work;
}

s32 RunScanStopScreen(void) {
    s32 running;
    struct Unk0207d42cB **heap;
    struct Unk0200562c *object;
    struct Unk020068b4Z config;
    struct Unk02005e08 setup;

    running = 1;
    heap = func_02002e48(func_02002e50());
    config.mUnk_00 = 0xff;
    config.mUnk_02 = 0;
    func_020068b4(heap, &config);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(running, func_020067c8);
    func_020066f0(2, func_02006724);
    func_02005e08(&setup);
    setup.mUnk_02 = 1;
    setup.mUnk_06 = 1;
    setup.mUnk_08 = 0;
    setup.mUnk_0a = 0;
    setup.mUnk_0e = 0xf;
    setup.mUnk_10 = 0x70;
    object = func_0200562c(heap, &setup);
    func_020055fc(&object->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    func_020042d8(object);
    func_020058f0();
    func_020c0aec();
    do {
        func_0200412c();
        if (func_020c0ab8() != 0) {
            running = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (running != 0);
    func_02004270();
    func_02006894();
    return 0;
}

void UpdateDogInfoFieldState(struct Unk0203b934_108 *field) {
    s32 phase;

    phase = field->mUnk_2e;
    switch (phase) {
        case 0:
            if (gConsole->mScene != 0x1e) {
                return;
            }
            TryFinishFieldEnter(field);
            return;
        case 1:
            if (TryLeaveIdleField(field) != 0) {
                return;
            }
            if (gConsole->mUnk_1dc4 != -1) {
                return;
            }
            RequestFieldState(field, 2);
            StartFieldLeave(field, 0);
            return;
        case 4:
            if (func_02003a34() == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateFieldState30(struct Unk0203b934_108 *field) {
    s32 phase;

    phase = field->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 1:
        default:
            return;
    }
}

void UpdateFieldState32(struct Unk0203b934_108 *field) {
    s32 phase;

    phase = field->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateFieldState31(struct Unk0203b934_108 *field) {
    s32 phase;

    phase = field->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

void NopFieldMode11Work(void) {}

void UpdateFieldMode11Work(struct Unk020dc008 *work) {
    s32 state;

    state = work->mUnk_04;
    switch (state) {
        default:
            return;
        case 0:
            if (func_02003a00() != 0) {
                work->mUnk_04 = 0x1100;
                work->mUnk_06 = 0;
            }
            return;
        case 0x1100:
            if (data_02159e94->mUnk_100 == 2) {
                work->mUnk_04 = 1;
                work->mUnk_0c = 1;
            }
            return;
    }
}

struct Unk020dc008 *CreateFieldMode11Work(struct Unk0207d42cB **heap) {
    struct Unk020dc008 *work;

    work = func_020038a8(heap, 0x1c);
    InitFieldModeWork(work);
    work->mUnk_00 = 0x10;
    work->mUnk_10 = UpdateFieldMode11Work;
    work->mUnk_14 = NopFieldMode11Work;
    work->mUnk_02 = 0;
    return work;
}

u16 *GetFieldTagText(s32 tag, s32 which) {
    u16 *text;
    u32 v4;
    struct DogObject *dog;
    struct Unk020208f4K *entry;

    text = gEmptyFieldTagText;
    v4 = tag;
    switch (v4) {
        case 0x30000:
            text = GetOwnerName();
            break;
        case 0x30002:
            text = which != 0 ? GetKeyboardText() : func_0202816c(func_01ffdb08(data_02159e94->mUnk_11c))->mUnk_78;
            break;
        case 0x3000d:
            entry = &(func_0202816c(func_01ffdb08(data_02159e94->mUnk_11c)))->mUnk_90[data_02159e94->mUnk_11e];
            text = entry->mUnk_12;
            break;
        case 0x30005:
            dog = func_01ffdb08(data_02159e94->mUnk_11c);
            if (dog != NULL) {
                text = func_020cabcc(func_020280f0(dog), which);
            }
            break;
    }
    return text;
}

BOOL func_020ec38c(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    u32 v4;
    s32 v5;
    s32 v8;
    s16 v9;
    void *v10;
    s32 v11;
    s16 v12;
    void *v13;

    v1 = 0;
    v2 = GetTutorialStage();
    if (data_02159e7c->mUnk_00 != 0) {
        return v1;
    }
    if (v2 < 1) {
        v3 = func_01ffdb08(v1);
        v4 = func_02027dcc(v3);
        if (v4 == 0) {
            a0->mUnk_118 = 0;
            a0->mUnk_11a = 0;
            a0->mUnk_11c = 0;
            RequestFieldState(a0, 0x12);
            StartFieldLeave(a0, v1);
            v1 = 1;
        } else if (v4 == 2) {
            a0->mUnk_118 = 3;
            a0->mUnk_11a = 2;
            a0->mUnk_11c = 0;
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 0x13;
            v1 = 1;
        } else if (v4 >= 3 && v4 <= 4) {
            v5 = a0->mUnk_122;
            if (v5 > 0) {
                a0->mUnk_122 = v5 - 1;
            }
            if (a0->mUnk_122 <= 0) {
                a0->mUnk_118 = 3;
                a0->mUnk_11a = 2;
                a0->mUnk_11c = 0;
                a0->mUnk_2e = 2;
                a0->mUnk_30 = 0;
                a0->mUnk_100 = 0x13;
                v1 = 1;
                func_02027cbc(v3, 2);
                func_020240d0(v3, 0);
                func_02028174(v3);
            } else if (v4 == 4) {
                a0->mUnk_118 = 0x10;
                a0->mUnk_11a = 3;
                a0->mUnk_11c = 0;
                a0->mUnk_2e = 2;
                a0->mUnk_30 = 0;
                a0->mUnk_100 = 0x13;
                v1 = 1;
            }
        }
    } else {
        v8 = -1;
        for (v9 = 0; v9 < 3; v9++) {
            v10 = func_01ffdb08(v9);
            if (v10 != NULL) {
                func_0202816c(v10);
                if (func_02027dcc(v10) == 0) {
                    v8 = v9;
                    break;
                }
            }
        }
        if (v8 >= 0) {
            a0->mUnk_118 = 0;
            a0->mUnk_11a = 0;
            a0->mUnk_11c = v8;
            v1 = 1;
            RequestFieldState(a0, 0x12);
            StartFieldLeave(a0, 0);
        } else {
            v11 = -1;
            for (v12 = 0; v12 < 3; v12++) {
                v13 = func_01ffdb08(v12);
                if (v13 != NULL) {
                    func_0202816c(v13);
                    if (func_02027dcc(v13) == 2) {
                        v11 = v12;
                        break;
                    }
                }
            }
            if (v11 >= 0) {
                a0->mUnk_118 = 3;
                a0->mUnk_11a = 2;
                a0->mUnk_11c = v11;
                a0->mUnk_2e = 2;
                a0->mUnk_30 = 0;
                a0->mUnk_100 = 0x13;
                v1 = 1;
            }
        }
    }
    return v1;
}

void AddStarterItems(void) {
    struct Unk020cf098 *record;
    struct Unk02131554 entry;

    record = func_0202816c(func_01ffdb08(data_02159e94->mUnk_11c));
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x64;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x65;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x66;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x67;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x68;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x69;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x6a;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x38;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x35;
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0;
    AddItem(&entry, 1);
    switch (record->mUnk_03) {
        case 1:
            entry.mUnk_00 = 1;
            entry.mUnk_02 = 5;
            break;
        default:
            entry.mUnk_00 = 1;
            entry.mUnk_02 = 4;
            break;
    }
    AddItem(&entry, 1);
    entry.mUnk_00 = 0;
    entry.mUnk_02 = 0x45;
    AddItem(&entry, 1);
}
