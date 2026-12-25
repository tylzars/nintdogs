#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02085d14.h"
#include "code_0209d0ac.h"

struct SizedTextCanvas;
struct LabelLayout;
struct TextCanvas;
struct MessageFile;
struct TextBox;
struct CellLayout;
struct ObjTextBoxData;
struct ObjRecordArray;

struct ObjRecordArray {
    /* 0 */ struct ObjRecord mRecords[1];
};

void PrintTextBoxMessage(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex,
                         struct MessageFile *messages, s32 messageId, s32 args, u16 *(*insertFunc)(s32, s32));
void PrintTextBoxFixedPitch(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, void *text,
                            s32 pitch);
void PrintTextBox(s32 layer, struct LabelLayout *labelLayout, s32 boxKey, s32 labelIndex, void *text);
void ClearTextBoxByKey(s32 layer, s32 key);
void QueueBgTextBoxUploads(void);
void FillBgTextBox(s32 layer, s32 boxIndex, s32 color);
void InitBgTextBoxMap(s32 layer, struct TextBox *box);
s32 CreateBgTextBox(s32 layer, s32 key, u16 *screenMap, u16 col, u16 row, u16 width, u16 height, u16 firstTile,
                    u16 palette, u16 charIndex);
void PrintBgTextBoxChar(s32 layer, s32 boxIndex, s32 posX, s32 posY, u16 code, s32 color);
s32 CountObjTextBoxTiles(void);
void QueueObjTextBoxUploads();
s32 FindObjTextBox(s32 layer, s32 key);
void SetObjTextBoxPalette(s32 layer, s32 boxIndex, s32 palette);
s32 FindOrCreateObjTextBox(s32 layer, Unk02085d14 *cells, struct CellLayout *cellLayout, s32 cellEntry, s32 vramBase);
