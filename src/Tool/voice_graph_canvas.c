#include "Tool/voice_graph_canvas.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/debug_monitor.h"
#include "background_screen_loading.h"
#include "palette_obj_oam_loading.h"
#include "dma_halfword_fill.h"
#include "dma_word_fill_copy.h"
#include "Trick/voice_recognizer.h"
#include "Trick/voice_recognize_thread.h"
#include "Save/trick_and_item_records.h"
#include "Save/save_block_loading.h"
#include "Tool/voice_graph_screen.h"
#include "registers.h"
#include "vram_bank_assign.h"
#include "background_character_loading.h"
#include "System/startup_and_heap_calls.h"

void NopSlotGraphCallback0(void) {}

struct SlotGraphView *CreateSlotGraphView(NNSFndHeapHandle heap) {
    struct SlotGraphView *view;
    s32 row;
    s32 col;
    s32 tile;
    s16 table;
    s16 entry;
    s32 slot;
    struct VoicePattern *records;

    view = HeapAlloc(heap, sizeof(struct SlotGraphView));
    MI_DmaFill32(3, view->mPixels, 0x11111111, sizeof(view->mPixels));
    RunDmaFill16(3, view->mPalette, 0xffff, sizeof(view->mPalette));
    view->mPalette[1] = 0xffff;
    view->mPalette[2] = 0;
    view->mPalette[3] = 0x1f;
    view->mPalette[4] = 0x3e0;
    view->mPalette[5] = 0x7c00;
    view->mPalette[6] = 0x7c1f;
    view->mPalette[7] = 0x3ff;
    view->mPalette[8] = 0x7fe0;
    view->mPalette[9] = 0x4220;
    view->mPalette[10] = 0x4410;
    view->mPalette[11] = 0x8210;
    view->mPalette[12] = 0x4420;
    view->mPalette[13] = 0x8220;
    view->mPalette[14] = 0x8410;
    view->mPalette[15] = 0x4210;
    RunDmaFill16(3, view->mScreenMap, 0, sizeof(view->mScreenMap));
    for (row = 0; row < 0x18; row++) {
        for (col = 0; col < 0x20; col++) {
            tile = col + row * 0x20;
            view->mScreenMap[tile] = tile;
        }
    }
    view->mMicRunning = FALSE;
    view->mMicMode = SLOT_GRAPH_MIC_IDLE;
    view->mPenX[0] = -1;
    view->mPenY = -1;
    view->mPenSize = 0;
    view->mColor = 2;
    view->mPenExtraWidth = 1;
    view->mPenExtraHeight = 1;
    records = view->mSlotRecords[0];
    for (table = 0; table < 3; table++) {
        for (entry = 0; entry < SLOT_GRAPH_SLOT_COUNT; entry++) {
            GetDogTrickVoice(&records[entry], table, entry);
        }
        AttachVoicePatterns(table, records);
        if (table == 0) {
            SetOrToggleVoiceEntryBits(table, 0xfffff, TRUE);
        } else {
            SetOrToggleVoiceEntryBits(table, -0xc0000001, FALSE);
        }
        records += SLOT_GRAPH_SLOT_COUNT;
    }
    for (slot = 0; slot < SLOT_GRAPH_SLOT_COUNT; slot++) {
        view->mSlotUpper[slot] = GetEntryUpperEnvelope(slot, 0);
        view->mSlotLower[slot] = GetEntryLowerEnvelope(slot, 0);
    }
    view->mShowSlotCurves = TRUE;
    view->mShowCurrentCurves = TRUE;
    view->mSelectedSlot = 0;
    view->mVariant = 0;
    view->mPointCount = GetEnvelopeSliceCount();
    view->mPointSpacing = 0x100 / view->mPointCount;
    view->mCurrentShift = 0;
    return view;
}

void InitSlotGraphScreen(void) {
    NNSFndHeapHandle heap;
    struct DisplaySettings *display;
    s16 i;
    s16 j;
    struct DebugMonitorParams monitorParams;
    struct DisplaySettingsDesc params;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(3, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(0, NopSlotGraphCallback0);
    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = DISPLAY_LAYER_BG2;
    params.mDispMode = 1;
    params.mBg0As = 1;
    params.mMainBgMode = 3;
    params.mBankForBG = VRAM_BANK_A | VRAM_BANK_B;
    params.mBankForOBJ = VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &params);
    SetG3xSwapBits(display, 0, 0);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 0, 0, 0);
    SetBg2RecordParams(&display->mMainBgRecords, 0, 0, 0, 0, 5, 1);
    for (i = 0; i < 3; i++) {
        LoadSaveBlock(heap, SAVE_BLOCK_DOG, (u16) i);
    }
    for (j = 0; j < 3; j++) {
        LoadSaveBlock(heap, SAVE_BLOCK_SOUND_COL, (u16) j);
    }
    gSlotGraphView = CreateSlotGraphView(heap);
    InitDisplayFromSettings(display);
    DC_StoreAll();
    GX_LoadBGPltt(gSlotGraphView->mPalette, 0, sizeof(gSlotGraphView->mPalette));
    GX_LoadBG2Char(gSlotGraphView->mPixels, 0, sizeof(gSlotGraphView->mPixels));
    GX_LoadBG2Scr(gSlotGraphView->mScreenMap, 0, sizeof(gSlotGraphView->mScreenMap));
    reg_GX_POWCNT &= ~0x8000;
    WaitIrqAndTurnOnDisplays();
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

void DrawSlotGraphPen(s32 x, s32 y, BOOL filled, BOOL drawLeft, BOOL drawTop) {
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
    width += extraWidth;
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
    if (filled) {
        for (i = left; i <= right; i++) {
            for (j = top; j <= bottom; j++) {
                SetSlotGraphPixel(i, j);
            }
        }
    } else {
        for (i = left; i <= right; i++) {
            edgeY = drawTop ? top : bottom;
            SetSlotGraphPixel(i, edgeY);
        }
        for (j = top; j <= bottom; j++) {
            edgeX = drawLeft ? left : right;
            SetSlotGraphPixel(edgeX, j);
        }
    }
}
