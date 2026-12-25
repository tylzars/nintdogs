#include "Graphics/oam_cell_loading.h"
#include "System/debug_monitor.h"
#include "System/game_heap_helpers.h"
#include "character_data_unpack.h"
#include "cell_to_oam_conversion.h"
#include "registers.h"

// An OAM buffer: entries are collected here and copied to OAM later.
struct OamBuffer *CreateOamBuffer(NNSFndHeapHandle heap, s32 maxEntries) {
    struct OamBuffer *buffer;
    vu32 fill;

    buffer = HeapAlloc(heap, sizeof(struct OamBuffer));
    if (buffer != NULL) {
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

// Writes the unit vector of the source and returns the source length. The divider gives 2^56 / length^2 and
// the square root twice the length, so their product times a component, over 2^45, is that component of the unit.
s32 NormalizeAndGetLength(void *src, void *dst) {
    const Vec3 *source = src;
    Vec3 *dest = dst;
    s64 wide;
    s32 root;

    wide = (s64) source->x * source->x;
    wide += (s64) source->y * source->y;
    wide += (s64) source->z * source->z;
    reg_CP_DIVCNT = 2;
    reg_CP_DIV_NUMER = (u64) 1 << 56;
    reg_CP_DIV_DENOM = wide;
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = wide << 2;
    while (reg_CP_SQRTCNT & 0x8000) {
    }
    root = reg_CP_SQRT_RESULT;
    while (reg_CP_DIVCNT & 0x8000) {
    }
    wide = reg_CP_DIV_RESULT;
    wide *= root;
    dest->x = (s32) ((wide * source->x + ((s64) 1 << 44)) >> 45);
    dest->y = (s32) ((wide * source->y + ((s64) 1 << 44)) >> 45);
    dest->z = (s32) ((wide * source->z + ((s64) 1 << 44)) >> 45);
    return (root + 1) >> 1;
}
