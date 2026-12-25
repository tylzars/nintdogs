#include "main/code_020f240c.h"
#include "main/code_020fbab8.h"
#include "main/code_020f2664.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f30a4.h"
#include "wide_string_functions.h"

struct ObjShapeSize gObjShapeSizes[16] = {
    {8, 8},    {0x10, 0x10}, {0x20, 0x20}, {0x40, 0x40}, {0x10, 8}, {0x20, 8}, {0x20, 0x10}, {0x40, 0x20},
    {8, 0x10}, {8, 0x20},    {0x10, 0x20}, {0x20, 0x40}, {0, 0},    {0, 0},    {0, 0},       {0, 0}};

void InitObjTextBox(struct TextBox *box, Unk02085d14 *cells, struct Unk020fbde0 *cellLayout, s32 cellEntry, s32 layer,
                    s32 vramBase) {
    s32 i;
    s32 objX;
    s32 objY;
    u16 objTiles;
    u32 objWidth;
    u32 objHeight;
    u8 *chars;
    s32 entryIndex;
    s32 objCount;
    struct ObjTextBoxData *parts;
    struct LayoutEntrySize *size;
    s32 tiles;
    struct ObjTextBoxData *partsAlias;
    s32 firstChar;
    u32 attr;
    s32 shape;

    chars = gTextBoxPool->mUnk_6b18.mUnk_830;
    entryIndex = cellLayout->mUnk_08[cellEntry].mUnk_04;
    parts = &box->mUnk_18B;
    objCount = GetLayoutEntryRecordCount(cells, entryIndex);
    size = GetLayoutEntry(cells, entryIndex);
    parts->mObjs = GetLayoutEntryFirstRecord(cells, entryIndex);
    firstChar = parts->mObjs->mRecords[0].mCharIndex;
    tiles = 0;
    objX = 0;
    objY = 0;
    box->mUsed = 1;
    box->mIsObj = 1;
    box->mChars = chars;
    box->mLayer = layer;
    parts->mCellEntry = entryIndex;
    box->mUnk_18B.mKey = cellEntry;
    parts->mObjCount = objCount;
    parts->mVramOffset = vramBase + (firstChar << 7);
    i = 0;
    if (objCount > 0) {
        partsAlias = &box->mUnk_18B;
        for (; i < objCount; i++) {
            attr = parts->mObjs->mRecords[i].mAttr01;
            shape = (attr >> 0x1e) + ((u32) (attr << 0x10) >> 0x1e << 2);
            objWidth = gObjShapeSizes[shape].mWidth;
            objHeight = gObjShapeSizes[shape].mHeight;
            parts->mObjX[i] = objX;
            parts->mObjY[i] = objY;
            objTiles = (objWidth >> 3) * (objHeight >> 3);
            if (objTiles != 0 && objTiles <= 0x40) {
                func_02086528((struct Unk02086528 *) ((u8 *) partsAlias->mCanvases + i * 0x10),
                              gTextBoxPool->mUnk_6b18.mUnk_830, objWidth, objHeight, 0, 0);
                gTextBoxPool->mUnk_6b18.mUnk_830 = gTextBoxPool->mUnk_6b18.mUnk_830 + (objTiles << 5);
            }
            objX += objWidth;
            tiles += objTiles;
            gTextBoxPool->mObjCount = gTextBoxPool->mObjCount + 1;
            if (objX >= size->mWidth) {
                objY += objHeight;
                objX = 0;
            }
        }
    }
    parts->mTileCount = tiles;
    box->mWidth = size->mWidth;
    box->mHeight = size->mHeight;
    box->mCharSize = tiles << 5;
    parts->mVramBase = vramBase;
}
