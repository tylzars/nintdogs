#include "Graphics/vram_upload_queue.h"
#include "System/clock_and_touch.h"
#include "System/game_heap_helpers.h"
#include "vram_transfer_queue.h"
#include "background_character_loading.h"

NNSGfdVramTransferTask *gVramTransferQueue;

NNSGfdVramTransferTask **CreateVramTransferQueue(NNSFndHeapHandle heap) {
    NNSGfdVramTransferTask *tasks;

    tasks = HeapAlloc(heap, VRAM_TRANSFER_TASK_COUNT * sizeof(NNSGfdVramTransferTask));
    NNS_GfdInitVramTransferManager(tasks, VRAM_TRANSFER_TASK_COUNT);
    gVramTransferQueue = tasks;
    return &gVramTransferQueue;
}

NNSGfdVramTransferTask **ClearVramTransferQueuePointer(void) {
    gVramTransferQueue = NULL;
    return &gVramTransferQueue;
}

BOOL QueueResTexTransfer(NNSG3dResTex *tex) {
    s32 size;
    u32 tex4x4Size;
    s32 key;
    s32 address;
    void *plttIdx;

    size = tex->mTexInfo.mSizeTex << 3;
    if (size != 0) {
        NNS_GfdRegisterNewVramTransferTask(0, (tex->mTexInfo.mVramKey & 0xffff) << 3,
                                           (u8 *) tex + tex->mTexInfo.mOfsTex, size);
        tex->mTexInfo.mFlag |= 1;
    }
    tex4x4Size = tex->mTex4x4Info.mSizeTex << 3;
    if (tex4x4Size != 0) {
        key = tex->mTex4x4Info.mVramKey & 0xffff;
        address = key << 3;
        plttIdx = (u8 *) tex + tex->mTex4x4Info.mOfsTexPlttIdx;
        NNS_GfdRegisterNewVramTransferTask(0, address, (u8 *) tex + tex->mTex4x4Info.mOfsTex, tex4x4Size);
        NNS_GfdRegisterNewVramTransferTask(
            0, ((u32) (0x1ffff & (key << 3)) >> 1) + 0x20000 + ((u32) (address & 0x40000) >> 2), plttIdx,
            tex4x4Size >> 1);
        tex->mTex4x4Info.mFlag |= 1;
    }
    return TRUE;
}

BOOL QueueResPlttTransfer(NNSG3dResTex *tex) {
    NNS_GfdRegisterNewVramTransferTask(1, (tex->mPlttInfo.mVramKey & 0xffff) << 3,
                                       (u8 *) tex + tex->mPlttInfo.mOfsPlttData, tex->mPlttInfo.mSizePltt << 3);
    tex->mPlttInfo.mFlag |= 1;
    return TRUE;
}

struct SizedTextCanvas *CreateTextCanvas(NNSFndHeapHandle heap, s32 widthTiles, s32 heightTiles, s32 colorMode) {
    u16 width;
    u16 height;
    u32 size;
    u8 *chars;
    struct SizedTextCanvas *canvas;
    vu16 fill;

    width = widthTiles << 3;
    height = heightTiles << 3;
    size = 0;
    if (colorMode != 0) {
        if (colorMode == 1) {
            size = (u32) (width * height >> 1) << 1;
        }
    } else {
        size = (width * height >> 2 << 1);
    }
    chars = HeapAlloc(heap, size);
    fill = 0;
    MIi_CpuClear16(fill, chars, size);
    canvas = HeapAlloc(heap, sizeof(struct SizedTextCanvas));
    InitTextCanvas(&canvas->mCanvas, chars, width, height, colorMode, NULL);
    canvas->mCharSize = size;
    return canvas;
}

const s64 gMinNormalizeLengthSquared = 0x10;

void (*const gLoadBgCharFunctions[4])(void *, s32, u32) = {GX_LoadBG0Char, GX_LoadBG1Char, GX_LoadBG2Char,
                                                           GX_LoadBG3Char};

const s16 gDogEffectFrames11[12] = {6, 0x12, 0x1e, 0x35, 0x40, 0x4d, 0x5a, 0x68, 0x75, 0x83, 0x91, -1};

const s16 gDogEffectFrames7[8] = {0xf, 0x21, 0x33, 0x43, 0x53, 0x7b, 0x8d, -1};

s32 UploadTextCanvas(struct SizedTextCanvas *canvas, s32 tileX, s32 tileY) {
    s32 row;
    s32 tile;
    s32 offset;
    u8 *src;
    s32 tileBytes;
    s32 height;
    s32 rowBytes;
    s32 rowCount;
    void (*load)(void *, s32, u32);

    tile = tileX + (tileY << 5);
    src = canvas->mCanvas.mCharBase;
    tileBytes = canvas->mCanvas.mColorMode == 0 ? 0x20 : 0x40;
    offset = tileBytes * tile;
    rowCount = canvas->mCanvas.mHeight >> 3;
    rowBytes = canvas->mCharSize / rowCount;
    row = 0;
    if (rowCount <= 0) {
        return rowBytes;
    }
    load = gLoadBgCharFunctions[2];
    do {
        load(src, offset, rowBytes);
        height = canvas->mCanvas.mHeight;
        row++;
        src += (canvas->mCanvas.mWidth >> 3) * tileBytes;
        offset += tileBytes << 5;
    } while (row < height >> 3);
    return height;
}
