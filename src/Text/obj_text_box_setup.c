#include "Text/obj_text_box_setup.h"
#include "Text/text_box_pool.h"
#include "Text/text_box_drawing.h"
#include "Contest/disc_end_panel.h"

struct ObjShapeSize gObjShapeSizes[16] = {
    {8, 8},    {0x10, 0x10}, {0x20, 0x20}, {0x40, 0x40}, {0x10, 8}, {0x20, 8}, {0x20, 0x10}, {0x40, 0x20},
    {8, 0x10}, {8, 0x20},    {0x10, 0x20}, {0x20, 0x40}, {0, 0},    {0, 0},    {0, 0},       {0, 0}};

void InitObjTextBox(struct TextBox *box, NceData *cells, struct CellLayout *cellLayout, s32 cellEntry, s32 layer,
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
    struct NceImage *image;
    s32 tiles;
    struct ObjTextBoxData *textParts;
    s32 firstChar;
    u32 attr;
    s32 shape;

    chars = gTextBoxPool->mNextChars;
    entryIndex = cellLayout->mCells[cellEntry].mImage;
    parts = &box->mObjData;
    objCount = GetLayoutEntryRecordCount(cells, entryIndex);
    image = GetLayoutEntry(cells, entryIndex);
    parts->mObjs = GetLayoutEntryFirstRecord(cells, entryIndex);
    firstChar = parts->mObjs->mRecords[0].mCharIndex;
    tiles = 0;
    objX = 0;
    objY = 0;
    box->mUsed = TRUE;
    box->mIsObj = TRUE;
    box->mChars = chars;
    box->mLayer = layer;
    parts->mCellEntry = entryIndex;
    box->mObjData.mKey = cellEntry;
    parts->mObjCount = objCount;
    parts->mVramOffset = vramBase + (firstChar << 7);
    i = 0;
    if (objCount > 0) {
        textParts = &box->mObjData;
        for (; i < objCount; i++) {
            attr = parts->mObjs->mRecords[i].mAttr01;
            // shape and size bits of the OBJ attributes index the pixel sizes
            shape = (attr >> 0x1e) + ((attr << 0x10) >> 0x1e << 2);
            objWidth = gObjShapeSizes[shape].mWidth;
            objHeight = gObjShapeSizes[shape].mHeight;
            parts->mObjX[i] = objX;
            parts->mObjY[i] = objY;
            objTiles = (objWidth >> 3) * (objHeight >> 3);
            if (objTiles != 0 && objTiles <= 0x40) {
                InitTextCanvas((struct TextCanvas *) ((u8 *) textParts->mCanvases + i * 0x10), gTextBoxPool->mNextChars,
                               objWidth, objHeight, 0, NULL);
                gTextBoxPool->mNextChars += (objTiles << 5);
            }
            objX += objWidth;
            tiles += objTiles;
            gTextBoxPool->mObjCount++;
            if (objX >= image->mWidth) {
                objY += objHeight;
                objX = 0;
            }
        }
    }
    parts->mTileCount = tiles;
    box->mWidth = image->mWidth;
    box->mHeight = image->mHeight;
    box->mCharSize = tiles << 5;
    parts->mVramBase = vramBase;
}
