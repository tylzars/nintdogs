#include "code_0200658c.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "cell_data_unpack.h"
#include "code_020015c8.h"
#include "code_020016e8.h"
#include "code_02001830.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02068b0c.h"
#include "code_02068b6c.h"
#include "code_02068bb4.h"
#include "code_02068bfc.h"
#include "code_02068c14.h"
#include "code_02068c90.h"
#include "code_02068cc0.h"
#include "code_02068cf0.h"
#include "code_02068d00.h"
#include "code_02068d10.h"
#include "code_0206da94.h"
#include "code_02071e20.h"
#include "code_02073968.h"
#include "code_02073acc.h"
#include "code_0207c208.h"
#include "code_0206b374.h"
#include "fixed_divide_and_square_root.h"
#include "graphic_resource_unpack.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "heap_expanded_allocator.h"
#include "real_time_clock_requests.h"
#include "screen_data_unpack.h"
#include "texture_vram_key_and_range_save.h"
#include "touch_panel_calibration_and_sampling.h"
#include "touch_panel_init_and_replies.h"
#include "touch_panel_sampling.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_display_setup_4.h"
#include "main/code_020b89fc.h"
#include "code_02068744.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "code_0206cbc4.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "registers.h"
#include "sin_cos_table.h"

#define HEAP_GROUP_TAG_COUNT 8
u8 gNoneTagName[] = "NONE    ";
struct EaseFunctions gEaseFunctions = {EaseLinear, EaseSineIn,    EaseSineOut,        EaseSquare,   EaseSquareRoot,
                                       EaseCube,   EaseSineInOut, EaseSineInOutByCos, EaseCubeOutIn};
u8 gDefaultHeapTagName[] = "UNKNOWN ";
struct HeapGroupTag gHeapGroupTags[HEAP_GROUP_TAG_COUNT];
NNSFndHeapHandle gTaggedHeap;
struct Unk0214d670 gNoneTagTable[7];

struct TouchState gTouchState;

#define EASE_ONE 0x1000
#define EASE_HALF 0x800
// Ease curves: each maps a progress of 0..EASE_ONE to a clamped value of the same range.
s32 EaseLinear(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        progress = EASE_ONE;
    }
    return progress;
}

s32 EaseSineOut(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    return SIN_OF_ANGLE((u16) (progress << 2));
}

s32 EaseSineIn(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    return EASE_ONE - FX_SinCosTable_[((u16) (progress << 2) >> 4 << 1) + 1];
}

s32 EaseSineInOut(s32 progress) {
    s32 sine;

    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    sine = SIN_OF_ANGLE((u16) ((progress << 0xf >> 0xc) - 0x4000));
    return MUL_FIXED12_ROUNDED(sine, EASE_HALF) + EASE_HALF;
}

s32 EaseSineInOutByCos(s32 progress) {
    s32 cosine;

    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    cosine = FX_SinCosTable_[((u16) (progress << 3) >> 4 << 1) + 1];
    return EASE_HALF - MUL_FIXED12_ROUNDED(cosine, 0x800);
}

s32 EaseSquare(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    return MUL_FIXED12_ROUNDED(progress, progress);
}

s32 EaseSquareRoot(s32 progress) {
    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    return FX_Sqrt(progress);
}

s32 EaseCube(s32 progress) {
    s32 squared;

    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    squared = MUL_FIXED12_ROUNDED(progress, progress);
    return MUL_FIXED12_ROUNDED(progress, squared);
}

s32 EaseCubeOutIn(s32 progress) {
    s32 fromMiddle;
    s32 scaled;
    s32 squared;
    s32 cubed;

    if (progress <= 0) {
        return 0;
    }
    if (progress >= EASE_ONE) {
        return EASE_ONE;
    }
    fromMiddle = progress - EASE_HALF;
    scaled = MUL_FIXED12_ROUNDED(fromMiddle, 0x2000);
    squared = MUL_FIXED12_ROUNDED(scaled, scaled);
    cubed = MUL_FIXED12_ROUNDED(squared, scaled);
    return MUL_FIXED12_ROUNDED(cubed, EASE_HALF) + EASE_HALF;
}

#define OAM_BUFFER_CLEAR_VALUE 0xc0
// An OAM buffer: entries are collected here and copied to OAM later.
struct OamBuffer *CreateOamBuffer(NNSFndHeapHandle heap, s32 maxEntries) {
    struct OamBuffer *buffer;
    vu32 fill;

    buffer = HeapAlloc(heap, sizeof(struct OamBuffer));
    if (buffer) {
        buffer->mMaxEntries = maxEntries;
        buffer->mEntryCount = 0;
        buffer->mEntries = HeapAlloc(heap, (maxEntries << 3));
        buffer->mEntryCount = 0;
        fill = OAM_BUFFER_CLEAR_VALUE;
        MIi_CpuClear32(fill, buffer->mEntries, buffer->mMaxEntries << 3);
    }
    return buffer;
}

void AddOamBufferEntry(struct OamBuffer *buffer, struct OamEntry *source) {
    u32 used;
    struct OamEntry *entries;
    struct OamEntry *entry;

    used = buffer->mEntryCount;
    if (used >= buffer->mMaxEntries) {
        return;
    }
    entries = buffer->mEntries;
    entry = &entries[used];
    entry->mAttr01 = source->mAttr01;
    entry->mCharAttr = source->mCharAttr;
    buffer->mEntryCount++;
}

void AddOamBufferCell(struct OamBuffer *buffer, void *cell, s32 *mtx, void *trans, u16 affineIndex, s32 doubleAffine) {
    s32 used;

    used = buffer->mEntryCount;
    buffer->mEntryCount += NNS_G2dMakeCellToOams(buffer->mEntries + used, (u16) (buffer->mMaxEntries - used), cell, mtx,
                                                 trans, affineIndex, doubleAffine);
}

NNSG2dCellDataBank *LoadNcerData(NNSG2dBinaryFileHeader *file) {
    NNSG2dCellDataBank *bank;

    bank = (NNSG2dCellDataBank *) &((struct TaggedPart *) FindPartByTag(file, 0x4345424b))->mData;
    if ((bank->mPCellDataArrayHead & 0xf000000) == 0) {
        NNS_G2dUnpackNCE(bank);
    }
    return bank;
}

struct NNSG2dCharacterData *LoadNcgrData(NNSG2dBinaryFileHeader *file) {
    struct NNSG2dCharacterData *charData;

    charData = &((struct TaggedPart *) FindPartByTag(file, 0x43484152))->mData;
    if (((s32) charData->mRawData & 0xf000000) == 0) {
        NNS_G2dUnpackBGNCG(charData);
    }
    return charData;
}

NNSG2dPaletteData *LoadNclrData(NNSG2dBinaryFileHeader *file) {
    NNSG2dPaletteData *paletteData;

    paletteData = (NNSG2dPaletteData *) &((struct TaggedPart *) FindPartByTag(file, 0x504c5454))->mData;
    if (((s32) paletteData->mRawData & 0xf000000) == 0) {
        NNS_G2dUnpackNCL(paletteData);
    }
    return paletteData;
}

// Writes the unit vector of the source and returns the source length.
s32 NormalizeAndGetLength(void *src, void *dst) {
    const Vec3 *source = src;
    Vec3 *dest = dst;
    s64 t;
    s32 root;

    t = (s64) source->x * source->x;
    t += (s64) source->y * source->y;
    t += (s64) source->z * source->z;
    reg_CP_DIVCNT = 2;
    reg_CP_DIV_NUMER = (u64) 1 << 56;
    reg_CP_DIV_DENOM = t;
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = t << 2;
    while (reg_CP_SQRTCNT & 0x8000) {
    }
    root = reg_CP_SQRT_RESULT;
    while (reg_CP_DIVCNT & 0x8000) {
    }
    t = reg_CP_DIV_RESULT;
    t *= root;
    dest->x = (s32) ((t * source->x + ((s64) 1 << 44)) >> 45);
    dest->y = (s32) ((t * source->y + ((s64) 1 << 44)) >> 45);
    dest->z = (s32) ((t * source->z + ((s64) 1 << 44)) >> 45);
    return (root + 1) >> 1;
}

void InitHeapGroupTags(void *heap) {
    s32 index;

    gTaggedHeap = heap;
    for (index = 0; index < HEAP_GROUP_TAG_COUNT; index++) {
        gHeapGroupTags[index].mName = gDefaultHeapTagName;
        gHeapGroupTags[index].mGroupId = 0xff;
        gHeapGroupTags[index].mUnk_06 = 0;
    }
    for (index = 0; index < 7; index++) {
        gNoneTagTable[index].mName = gNoneTagName;
        gNoneTagTable[index].mUnk_04 = 0;
        gNoneTagTable[index].mUnk_08 = 0;
        gNoneTagTable[index].mUnk_0c = 0;
        gNoneTagTable[index].mUnk_10 = 0;
        gNoneTagTable[index].mUnk_14 = 0;
        gNoneTagTable[index].mUnk_18 = 0;
        gNoneTagTable[index].mUnk_1c = 0;
    }
}

struct DebugMonitor *CreateDebugMonitor(void *heap, struct DebugMonitorParams *params) {
    u16 prevGroupId;
    struct DebugMonitor *monitor;
    struct DebugMonitorParams defaultParams;

    if (!params) {
        params = &defaultParams;
        defaultParams.mGroupId = 0;
        defaultParams.mUnk_02 = 0;
    }
    prevGroupId = NNS_FndSetGroupIDForExpHeap(heap, params->mGroupId);
    monitor = HeapAlloc(heap, sizeof(struct DebugMonitor));
    monitor->mUnk_00 = 2;
    monitor->mUnk_04 = 0;
    monitor->mUnk_06 = 0;
    monitor->mCallbackCount = 0;
    monitor->mEntryCount = 0;
    monitor->mUnk_0e = 0;
    monitor->mGroupCount = 0;
    monitor->mUnk_12 = 0xff;
    monitor->mUnk_14 = 0;
    monitor->mUnk_16 = 0;
    monitor->mUnk_18 = 4;
    monitor->mUnk_1a = 0;
    monitor->mUnk_1c = 0;
    monitor->mUnk_1e = 0;
    monitor->mUnk_20 = 0;
    monitor->mUnk_24 = 0;
    monitor->mCallbacks = NULL;
    monitor->mEntries = 0;
    monitor->mGroups = NULL;
    monitor->mUnk_34 = 0;
    monitor->mUnk_38 = 0;
    ClearDebugText();
    gDebugMonitor = monitor;
    NNS_FndSetGroupIDForExpHeap(heap, prevGroupId);
    return monitor;
}

void NopInitDebugMonitorCallbacks(void) {}

void NopInitDebugMonitorEntries(void) {}

void NopInitDebugMonitorGroups(void) {}

struct DebugMonitor **ClearDebugMonitorPointer(void) {
    gDebugMonitor = NULL;
    return &gDebugMonitor;
}

void NopDebugMonitorCallback(void) {}

void NopFieldDebugMonitorCallback(void) {}

// Debug monitor callback: reads the heap sizes and keeps nothing.
void MeasureHeapUsage(void) {
    struct HeapCall *call;
    void *heap;
    u16 index;

    GetArenaHeap();
    call = GetCurrentHeapCall();
    heap = GetHeap(call);
    GetArena4Heap(call);
    GetHeapFreeSize(heap);
    for (index = 0; index < HEAP_GROUP_TAG_COUNT; index++) {
        GetHeapGroupSize(gTaggedHeap, gHeapGroupTags[index].mGroupId);
    }
    for (index = 0; index < gDebugMonitor->mGroupCount; index++) {
        GetHeapGroupSize(heap, gDebugMonitor->mGroups[index].mGroupId);
    }
}

// Debug monitor callback: reads the video memory assignments and keeps nothing.
void MeasureVramUsage(void) {
    u32 plttState[2];
    s32 texState[11];

    GetTexVramSize();
    GX_GetBankForTex();
    GX_GetSizeOfTexPltt();
    GetTexPlttVramBanks();
    GetClearImageVramSize();
    GetClearImageVramBanks();
    GetBgVramSize();
    GetBgVramBanks();
    GX_GetSizeOfOBJ();
    GetObjVramBanks();
    GetBgExtPlttVramSize();
    GetBgExtPlttVramBanks();
    GetObjExtPlttVramSize();
    GetObjExtPlttBank();
    GetSubBgVramSize();
    GX_GetBankForSubBG();
    GX_GetSizeOfSubOBJ();
    GX_GetBankForSubOBJ();
    GetSubBgExtPlttVramSize();
    GetSubBgExtPlttVramBanks();
    GetSubObjExtPlttVramSize();
    GetSubObjExtPlttBank();
    GetArm7VramSize();
    GetArm7VramBanks();
    if (GX_GetBankForTex() != 0) {
        GetTexVramRegions(texState);
    }
    if (GetTexPlttVramBanks() == 0) {
        return;
    }
    NNS_GfdGetFrmPlttVramState(plttState);
}

struct DebugMonitor *gDebugMonitor;

BOOL SetDebugMonitorCallback(u32 index, void (*callback)()) {
    BOOL stored;
    struct DebugMonitor *monitor;
    s32 *callbacks;

    stored = FALSE;
    monitor = gDebugMonitor;
    callbacks = monitor->mCallbacks;
    if (callbacks && index < monitor->mCallbackCount) {
        callbacks[index] = (s32) callback;
        stored = TRUE;
    }
    return stored;
}

s32 GetDebugMonitorEntry(u32 index) {
    s32 entry;
    struct DebugMonitor *monitor;
    s32 entries;

    entry = 0;
    monitor = gDebugMonitor;
    entries = monitor->mEntries;
    if (entries != 0 && index < monitor->mEntryCount) {
        entry = entries + (index << 5);
    }
    return entry;
}

void NopSetDebugMonitorGroup(void) {}

s32 NopSetHeapGroupTag(s32 index) {
    return index;
}

void ResetTouchState(struct TouchState *state) {
    state->mX = 0xff;
    state->mY = 0xff;
    state->mFlags = 0;
}

void InitTouchState(void) {
    gTouchState.mX = 0xff;
    gTouchState.mY = 0xff;
    gTouchState.mFlags = 0;
}

void UpdateTouchState(void) {
    struct Unk0200658cZ sample;

    GetTouchData((TPData *) (&sample), 1);
    if (sample.mUnk_04 == 0) {
        struct TouchState prevState = gTouchState;

        gTouchState.mX = sample.mUnk_00;
        gTouchState.mY = sample.mUnk_02;
        gTouchState.mFlags = 0;
        if ((prevState.mFlags & 1) != 0) {
            gTouchState.mFlags |= 4;
        }
        return;
    }
    if (sample.mUnk_06 != 0) {
        return;
    }
    {
        struct TouchState prevState = gTouchState;

        gTouchState.mX = sample.mUnk_00;
        gTouchState.mY = sample.mUnk_02;
        gTouchState.mFlags = 0x8000;
        if (sample.mUnk_04 == 1) {
            gTouchState.mFlags |= 1;
        }
        if ((prevState.mFlags & 1) == 0) {
            gTouchState.mFlags |= 2;
        }
    }
}
