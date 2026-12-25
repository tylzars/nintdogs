#pragma once

#include "layout_entry_getters.h"

struct CellLayout;
struct TextBox;
struct LabelLayout;
struct MessageFile;

struct ObjRecordArray {
    /* 0 */ struct ObjRecord mRecords[1];
};

s32 FindOrCreateObjTextBox(s32 layer, NceData *cells, struct CellLayout *cellLayout, s32 cellEntry, s32 vramBase);
void SetObjTextBoxPalette(s32 layer, s32 boxIndex, s32 palette);
s32 FindObjTextBox(s32 layer, s32 key);
void QueueObjTextBoxUploads();
s32 CountObjTextBoxTiles(void);
void PrintBgTextBoxChar(s32 layer, s32 boxIndex, s32 posX, s32 posY, u16 code, s32 color);
s32 CreateBgTextBox(s32 layer, s32 key, u16 *screenMap, u16 col, u16 row, u16 width, u16 height, u16 firstTile,
                    u16 palette, u16 charIndex);
void InitBgTextBoxMap(s32 layer, struct TextBox *box);
void FillBgTextBox(s32 layer, s32 boxIndex, s32 color);
void QueueBgTextBoxUploads(void);
void ClearTextBoxByKey(s32 layer, s32 key);
void PrintTextBox(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, void *text);
void PrintTextBoxFixedPitch(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, void *text,
                            s32 pitch);
void PrintTextBoxMessage(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex,
                         struct MessageFile *messages, s32 messageId, s32 args, u16 *(*insertFunc)(s32, s32));
