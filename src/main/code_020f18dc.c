#include "main/code_020f18dc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "vram_transfer_queue.h"

static inline s32 FindObjTextBoxIndex(s32 key) {
    s32 found;
    s32 i;
    struct TextBox *box;
    struct BgTextBoxData *parts;

    found = -1;
    box = &gTextBoxPool->mBoxes;
    for (i = 0; i < 0x18; i++) {
        parts = &box->mData;
        if (box->mUsed != 0 && box->mIsObj != 0 && parts->mKey == key) {
            found = i;
            break;
        }
        box++;
    }
    return found;
}

static inline u16 *GetBgTextBoxChars(struct TextBoxPool *pool, struct BgTextBoxData *parts) {
    u16 *chars;

    chars = (u16 *) &pool->mCharBuffer;
    if (chars != 0) {
        chars += (parts->mCharIndex << 5) / 2;
    }
    return chars;
}

s32 FindOrCreateObjTextBox(s32 layer, Unk02085d14 *cells, struct CellLayout *cellLayout, s32 cellEntry, s32 vramBase) {
    s32 i;
    struct TextBox *freeBox;
    struct TextBox *box;
    s32 count;
    struct TextBox *boxes;
    struct TextBoxPool *pool;
    s32 found;

    found = -1;
    pool = gTextBoxPool;
    boxes = &pool->mBoxes;
    box = boxes;
    for (count = 0; count < 0x18; count++) {
        if (box->mLayer == layer && box->mIsObj != 0 && box->mData.mKey == cellEntry) {
            found = count;
            break;
        }
        box++;
    }
    if (found < 0) {
        freeBox = &pool->mBoxes;
        found = -1;
        for (count = 0; count < 0x18; count++) {
            if (freeBox->mUsed == 0) {
                found = count;
                break;
            }
            freeBox++;
        }
        InitObjTextBox(&boxes[found], cells, cellLayout, cellEntry, layer, vramBase);
        count = 0;
        freeBox = &gTextBoxPool->mBoxes;
        for (i = 0; i < 0x18; i++) {
            if (freeBox->mUsed != 0 && freeBox->mIsObj != 0) {
                count += freeBox->mUnk_18B.mTileCount;
            }
            freeBox++;
        }
    }
    return found;
}

void SetObjTextBoxPalette(s32 layer, s32 boxIndex, s32 palette) {
    struct TextBox *boxes;
    s32 i;
    struct ObjTextBoxData *parts;
    struct ObjRecord *record;

    boxes = &gTextBoxPool->mBoxes;
    if (palette < 0 || palette > 0xf) {
        return;
    }
    if (boxIndex < 0 || boxIndex > 0x18) {
        return;
    }
    parts = &boxes[boxIndex].mUnk_18B;
    i = 0;
    if (parts->mObjCount > 0) {
        do {
            record = &parts->mObjs->mRecords[i];
            boxIndex = (palette & 0xf) << 0xc;
            record->mAttr2 = (record->mAttr2 & ~0xf000) | boxIndex;
            i++;
        } while (i < parts->mObjCount);
    }
}

s32 FindObjTextBox(s32 layer, s32 key) {
    return FindObjTextBoxIndex(key);
}

void QueueObjTextBoxUploads(void) {
    s32 i;
    struct TextBox *box;
    struct BgTextBoxData *parts;
    s32 layer;

    box = &gTextBoxPool->mBoxes;
    for (i = 0; i < 0x18; i++) {
        parts = &box->mData;
        if (box->mUsed != 0 && box->mIsObj != 0 && parts->mUploadPending != 0) {
            layer = box->mLayer;
            if (layer != 0) {
                if (layer == 1 && gConsole->mLayers[0].mTransferPending == 0) {
                    NNS_GfdRegisterNewVramTransferTask(0x13, parts->mVramOffset, box->mChars, box->mCharSize);
                    parts->mUploadPending = 0;
                }
            } else if (gConsole->mLayers[2].mTransferPending == 0) {
                NNS_GfdRegisterNewVramTransferTask(0x23, parts->mVramOffset, box->mChars, box->mCharSize);
                parts->mUploadPending = 0;
            }
        }
        box++;
    }
}

s32 CountObjTextBoxTiles(void) {
    s32 tiles;
    s32 i;
    struct TextBox *box;

    tiles = 0;
    box = &gTextBoxPool->mBoxes;
    for (i = 0; i < 0x18; i++) {
        if (box->mUsed != 0 && box->mIsObj != 0) {
            tiles += box->mUnk_18B.mTileCount;
        }
        box++;
    }
    return tiles;
}

void PrintBgTextBoxChar(s32 layer, s32 boxIndex, s32 posX, s32 posY, u16 code, s32 color) {
    struct TextBox *box;
    struct Font *font;

    box = &(&gTextBoxPool->mBoxes)[boxIndex];
    font = gFont;
    SetFallbackChar(font, 0xe011);
    DrawChar(font, (struct TextCanvas *) &box->mData.mUnk_0c, posX, posY, code, color);
    box->mData.mBgUploadPending = 1;
}

s32 CreateBgTextBox(s32 layer, s32 key, u16 *screenMap, u16 col, u16 row, u16 width, u16 height, u16 firstTile,
                    u16 palette, u16 charIndex) {
    s32 found;
    s32 i;
    struct TextBox *box;
    struct BgTextBoxData *parts;

    found = -1;
    box = &gTextBoxPool->mBoxes;
    for (i = 0; i < 0x18; i++) {
        if (box->mUsed == 0) {
            box->mUsed = 1;
            found = i;
            box->mWidth = width;
            box->mHeight = height;
            box->mCharSize = (width * height) << 5;
            box->mData.mKey = key;
            parts = &box->mData;
            parts->mMapX = col;
            parts->mMapY = row;
            parts->mScreenMap = screenMap;
            parts->mPalette = palette;
            parts->mTileStart = firstTile;
            parts->mCharIndex = charIndex;
            InitBgTextBoxMap(layer, box);
            break;
        }
        box++;
    }
    return found;
}

static inline void FillMemory16(u16 value, void *dest, s32 size) {
    u16 fill;

    *(u16 *) &fill = value;
    MIi_CpuClear16(*(u16 *) &fill, dest, size);
}

void InitBgTextBoxMap(s32 layer, struct TextBox *box) {
    struct BgTextBoxData *parts;
    u16 paletteBits;
    s32 height;
    s32 row;
    s32 col;
    s32 width;
    u16 *screenMap;
    u16 mapCol;
    u16 mapRow;
    u16 firstTile;

    parts = &box->mData;
    paletteBits = parts->mPalette << 0xc;
    height = box->mHeight;
    width = box->mWidth;
    mapCol = parts->mMapX;
    mapRow = parts->mMapY;
    screenMap = parts->mScreenMap;
    firstTile = parts->mTileStart;
    for (row = 0; row < height; row++) {
        for (col = 0; col < width; col++) {
            screenMap[mapCol + col + (mapRow + row) * 32] = paletteBits | (firstTile + (col + row * width)) & 0x3ff;
        }
    }
    box->mChars = (u8 *) GetBgTextBoxChars(gTextBoxPool, parts);
    InitTextCanvas((struct TextCanvas *) &parts->mUnk_0c, box->mChars, (u16) (width << 3), (u16) (height << 3), 0, 0);
    parts->mBgUploadPending = 1;
}

void FillBgTextBox(s32 layer, s32 boxIndex, s32 color) {
    s32 nibble;
    s32 size;
    u16 pattern;
    s32 i;
    struct TextBox *box;
    struct BgTextBoxData *parts;
    struct TextBoxPool *pool;

    nibble = color & 0xf;
    pool = gTextBoxPool;
    box = &(&pool->mBoxes)[boxIndex];
    parts = &box->mData;
    size = box->mCharSize;
    pattern = 0;
    if (box->mUsed == 0) {
        return;
    }
    if (box->mIsObj != 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        pattern |= nibble << i * 4;
    }
    FillMemory16(pattern, GetBgTextBoxChars(pool, parts), size);
    parts->mBgUploadPending = 1;
}

void QueueBgTextBoxUploads(void) {
    s32 i;
    struct TextBox *box;
    struct BgTextBoxData *parts;

    box = &gTextBoxPool->mBoxes;
    for (i = 0; i < 0x18; i++) {
        if (box->mUsed != 0 && box->mIsObj == 0) {
            parts = &box->mData;
            if (parts->mBgUploadPending != 0) {
                parts->mBgUploadPending = 0;
                QueueSubBgCharTransfer(parts->mKey, box->mChars, parts->mTileStart << 5, box->mCharSize);
            }
        }
        box++;
    }
}

void ClearTextBoxByKey(s32 layer, s32 key) {
    s32 boxIndex;

    boxIndex = FindObjTextBox(layer, key);
    if (boxIndex < 0) {
        return;
    }
    FillObjTextBox(boxIndex, 0);
}

static inline void PrepareTextBoxPrint(s32 layer, s32 key, struct LayoutLabel *label, struct TextBox **outBoxes,
                                       struct TextAnchor *alignX, struct TextAnchor *alignY) {
    alignX->mPosition = 0;
    *outBoxes = &gTextBoxPool->mBoxes;
    alignX->mBlockAlign = label->mBlockAlignX;
    alignX->mLineAlign = label->mLineAlignX;
    alignY->mPosition = 0;
    alignY->mBlockAlign = label->mBlockAlignY;
    alignY->mLineAlign = label->mLineAlignY;
    SetObjTextBoxPalette(layer, FindObjTextBox(layer, key), label->mPalette);
}

void PrintTextBox(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, void *text) {
    struct LayoutLabel *label;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    struct TextBox *box;

    label = GetLayoutLabel(labelLayout, labelIndex);
    PrepareTextBoxPrint(layer, boxKey, label, &box, &alignX, &alignY);
    PrintObjTextBox(layer, box, boxKey, alignX, alignY, label->mCharSpacing, label->mLineSpacing, text, label->mColor,
                    -1, -1, 0);
}

void PrintTextBoxFixedPitch(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, void *text,
                            s32 pitch) {
    struct LayoutLabel *label;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    struct TextBox *box;

    label = GetLayoutLabel(labelLayout, labelIndex);
    PrepareTextBoxPrint(layer, boxKey, label, &box, &alignX, &alignY);
    PrintObjTextBox(layer, box, boxKey, alignX, alignY, label->mCharSpacing, label->mLineSpacing, text, label->mColor,
                    -1, pitch, 0);
}

void PrintTextBoxMessage(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex,
                         struct Unk020cb9f8 *messages, s32 messageId, s32 args, u16 *(*insertFunc)(s32, s32)) {
    struct LayoutLabel *label;
    struct TextAnchor alignX;
    struct TextAnchor alignY;
    struct TextBox *box;

    label = GetLayoutLabel(labelLayout, labelIndex);
    PrepareTextBoxPrint(layer, boxKey, label, &box, &alignX, &alignY);
    PrintObjTextBox(layer, box, boxKey, alignX, alignY, label->mCharSpacing, label->mLineSpacing,
                    GetMessageTextById(messages, messageId, args), label->mColor, -1, -1, insertFunc);
}
