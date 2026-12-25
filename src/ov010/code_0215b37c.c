#include "ov010/code_0215b37c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "main/code_020208f4.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206c6d8.h"
#include "code_0206c768.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "ov010/code_0215a0a0_ov010.h"
#include "registers.h"

void NopSlotGraphCallback0(void) {}

struct SlotGraphView *CreateSlotGraphView(struct Unk0207d42cB **heap) {
    struct SlotGraphView *view;
    s32 row;
    s32 col;
    s32 tile;
    s16 table;
    s32 zero;
    s16 entry;
    s32 slot;
    s32 upperVariant;
    s32 lowerVariant;
    struct Unk02093bc4 *records;

    view = func_020038a8(heap, 0xb164);
    MI_DmaFill32(3, view->mPixels, 0x11111111, 0x6000);
    func_0206c6d8(3, view->mUnk_6018, 0xffff, 0x20);
    view->mUnk_6018[1] = 0xffff;
    view->mUnk_6018[2] = 0;
    view->mUnk_6018[3] = 0x1f;
    view->mUnk_6018[4] = 0x3e0;
    view->mUnk_6018[5] = 0x7c00;
    view->mUnk_6018[6] = 0x7c1f;
    view->mUnk_6018[7] = 0x3ff;
    view->mUnk_6018[8] = 0x7fe0;
    view->mUnk_6018[9] = 0x4220;
    view->mUnk_6018[10] = 0x4410;
    view->mUnk_6018[11] = 0x8210;
    view->mUnk_6018[12] = 0x4420;
    view->mUnk_6018[13] = 0x8220;
    view->mUnk_6018[14] = 0x8410;
    view->mUnk_6018[15] = 0x4210;
    func_0206c6d8(3, view->mScreenMap, 0, 0x600);
    for (row = 0; row < 0x18; row++) {
        col = 0;
        do {
            tile = col + row * 0x20;
            view->mScreenMap[tile] = tile;
            col++;
        } while (col < 0x20);
    }
    table = 0;
    view->mUnk_6638 = table;
    view->mUnk_663c = table;
    view->mUnk_00[0] = -1;
    view->mUnk_04 = -1;
    view->mPenSize = table;
    view->mColor = 2;
    view->mPenExtraWidth = 1;
    view->mPenExtraHeight = 1;
    records = view->mSlotRecords[0];
    zero = 0;
    do {
        entry = 0;
        do {
            func_020cf9d8(&records[entry], table, entry);
            entry++;
        } while (entry < 0x14);
        func_02094e54(table, records);
        if (table == 0) {
            func_02095800(table, 0xfffff, 1);
        } else {
            func_02095800(table, -0xc0000001, zero);
        }
        table++;
        records += 0x14;
    } while (table < 3);
    slot = 0;
    upperVariant = 0;
    lowerVariant = 0;
    do {
        view->mSlotUpper[slot] = func_020998c8(slot, upperVariant);
        view->mSlotLower[slot] = func_020998a8(slot, lowerVariant);
        slot++;
    } while (slot < 0x14);
    view->mShowSlotCurves = TRUE;
    view->mShowCurrentCurves = TRUE;
    view->mSelectedSlot = 0;
    view->mVariant = 0;
    view->mPointCount = func_02099870();
    view->mPointSpacing = 0x100 / view->mPointCount;
    view->mCurrentShift = 0;
    return view;
}

void InitSlotGraphScreen(void) {
    struct Unk0207d42cB **heap;
    struct Unk0200562c *display;
    s16 i;
    s16 j;
    struct Unk020068b4Z heapGroup;
    struct Unk02005e08 params;

    heap = func_02002e48(func_02002e50());
    heapGroup.mUnk_00 = 0xff;
    heapGroup.mUnk_02 = 0;
    func_020068b4(heap, &heapGroup);
    func_020068b0(heap, 4);
    func_020066f0(3, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(0, NopSlotGraphCallback0);
    func_02005e08(&params);
    params.mUnk_02 = 4;
    params.mUnk_06 = 1;
    params.mUnk_0a = 1;
    params.mUnk_08 = 3;
    params.mUnk_0e = 3;
    params.mUnk_10 = 0x40;
    display = func_0200562c(heap, &params);
    func_020054dc(display, 0, 0);
    func_020055fc(&display->mUnk_2c, 1, 0, 0, 1, 0, 0, 0);
    func_020055a4(&display->mUnk_2c, 0, 0, 0, 0, 5, 1);
    for (i = 0; i < 3; i++) {
        func_020d1164(heap, 1, (u16) i);
    }
    for (j = 0; j < 3; j++) {
        func_020d1164(heap, 2, (u16) j);
    }
    gSlotGraphView = CreateSlotGraphView(heap);
    func_020042d8(display);
    DC_StoreAll();
    GX_LoadBGPltt(gSlotGraphView->mUnk_6018, 0, 0x20);
    GX_LoadBG2Char(gSlotGraphView->mPixels, 0, 0x6000);
    GX_LoadBG2Scr(gSlotGraphView->mScreenMap, 0, 0x600);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020058f0();
}

static inline u32 GetSlotGraphNibbleMask(s32 shift) {
    return ~(0xf << shift);
}

static inline u32 GetSlotGraphWord(s32 index) {
    return gSlotGraphView->mPixels[index];
}

static inline void SetSlotGraphPixel(s32 x, s32 y) {
    u32 tileX;
    u32 pixelX;

    tileX = x >> 3;
    pixelX = x & 7;
    gSlotGraphView->mPixels[((y >> 3) << 8) + (tileX << 3) + (y & 7)] =
        (GetSlotGraphWord(((y >> 3) << 8) + (tileX << 3) + (y & 7)) & GetSlotGraphNibbleMask(pixelX << 2)) |
        (gSlotGraphView->mColor << (pixelX << 2));
}

void DrawSlotGraphPen(s32 x, s32 y, s32 filled, s32 drawLeft, s32 drawTop) {
    s32 extraHeight;
    s32 width;
    s32 extraWidth;
    s32 height;
    s32 left;
    s32 right;
    s32 top;
    s32 bottom;
    s32 edgeY;
    s32 edgeX;
    s32 i;
    s32 j;

    extraHeight = gSlotGraphView->mPenExtraHeight;
    width = gSlotGraphView->mPenSize;
    extraWidth = gSlotGraphView->mPenExtraWidth;
    height = width + extraHeight;
    width = width + extraWidth;
    left = x - (width >> 1);
    right = x + (width >> 1);
    top = y - (height >> 1);
    bottom = y + (height >> 1);
    if ((extraHeight & 1) == 0 && right > left) {
        right--;
    } else if (right < left) {
        left = x;
        right = x;
    }
    if ((extraWidth & 1) == 0 && top < bottom) {
        bottom--;
    } else if (top > bottom) {
        bottom = y;
        top = y;
    }
    if (left < 0) {
        left = 0;
    }
    if (right > 0xff) {
        right = 0xff;
    }
    if (top < 0) {
        top = 0;
    }
    if (bottom > 0xbf) {
        bottom = 0xbf;
    }
    if (filled != 0) {
        for (i = left; i <= right; i++) {
            for (j = top; j <= bottom; j++) {
                SetSlotGraphPixel(i, j);
            }
        }
    } else {
        for (i = left; i <= right; i++) {
            edgeY = drawTop != 0 ? top : bottom;
            SetSlotGraphPixel(i, edgeY);
        }
        for (j = top; j <= bottom; j++) {
            edgeX = drawLeft != 0 ? left : right;
            SetSlotGraphPixel(edgeX, j);
        }
    }
}
