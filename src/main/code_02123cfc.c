#include "main/code_02123cfc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02071e20.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"

const u8 gBestRecordsScoreLabelIds[4] = {4, 5, 6, 7};

const u8 gBestRecordsNameLabelIds[4] = {0, 1, 2, 3};
const u8 gBestRecordsScoreCellIds[4] = {16, 17, 18, 19};
const u8 gBestRecordsIconCellIds[4] = {20, 21, 22, 23};

const u8 gBestRecordsRecordNumbers[4] = {2, 3, 4, 5};
const u8 gBestRecordsNameCellIds[4] = {12, 13, 14, 15};

// Picks the message form for a count below, at or above the limit.
static inline u16 *GetBestRecordsCountText(s32 count, s32 limit, s32 messageId) {
    return count < limit    ? GetMessageTextById(gMessageFiles->mMessages[0], messageId, NULL)
           : count == limit ? GetMessageTextById(gMessageFiles->mMessages[0], messageId, 1)
                            : GetMessageTextById(gMessageFiles->mMessages[0], messageId, 2);
}

static inline void CopyBestRecordsText(u16 *out, u16 *text) {
    s32 pos = 0;

    while (text[pos] != 0) {
        out[pos] = text[pos];
        pos++;
    }
    out[pos] = text[pos];
}

// Writes value (at most 99) as two characters at pos, padded with padChar.
static inline void WriteBestRecordsDigits(u16 *text, s32 pos, s32 value, s32 padChar) {
    u16 digits[3];

    if (value > 0x63) {
        value = 0x63;
    }
    FormatDecimal(value, digits);
    text[pos] = digits[0];
    *(text + pos + 1) = digits[1];
    if (value < 0xa) {
        *(text + pos + 1) = text[pos];
        text[pos] = padChar;
    }
}

void PrintBestRecords(struct BestRecordsScene *scene) {
    s32 row;
    struct ContestRecord *record;
    s32 pos;
    s32 hundredths;
    struct DogIconImages icon;
    u16 text[66];

    NNS_FndFreeByStateToFrmHeap(GetConsoleArchiveHeap(), 0x4e464948);
    NNS_FndRecordStateForFrmHeap(GetConsoleArchiveHeap(), 0x4e464948);
    for (row = 0; row < 4; row++) {
        record = GetContestRecord(scene->mKind, gBestRecordsRecordNumbers[row]);
        ClearTextBoxByKey(0, gBestRecordsNameCellIds[row]);
        ClearTextBoxByKey(0, gBestRecordsScoreCellIds[row]);
        if (record->mDogBreed == 0xffff) {
            PrintTextBox(0, scene->mLabelLayout, gBestRecordsNameCellIds[row], gBestRecordsNameLabelIds[row],
                         GetMessageTextById(gMessageFiles->mMessages[0], 0x586, NULL));
            PrintTextBox(0, scene->mLabelLayout, gBestRecordsScoreCellIds[row], gBestRecordsScoreLabelIds[row],
                         GetMessageTextById(gMessageFiles->mMessages[0], 0x587, NULL));
            scene->mRowHasRecord[row] = FALSE;
        } else {
            pos = 0;
            PrintTextBox(0, scene->mLabelLayout, gBestRecordsNameCellIds[row], gBestRecordsNameLabelIds[row],
                         record->mDogName);
            scene->mRowHasRecord[row] = TRUE;
            LoadDogIconImage(GetConsoleArchiveHeap(), record->mDogBreed, record->mDogVariant, &icon);
            QueueCellImageUpload(2, gBestRecordsIconCellIds[row], row + 9, icon.mCellLayout, icon.mNceData,
                                 icon.mPalette, 0, 0);
            switch (scene->mKind) {
                case 0:
                    CopyBestRecordsText(text, GetBestRecordsCountText(record->mScore, 1, 0x588));
                    while (text[pos] != 0x30) {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, record->mScore, 0x20);
                    break;
                case 1:
                    CopyBestRecordsText(text, GetMessageTextById(gMessageFiles->mMessages[0], 0x589, NULL));
                    hundredths = record->mTime * 0x64 / 0x3c;
                    while (text[pos] != 0x30) {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, hundredths / 0x64, 0x20);
                    pos += 2;
                    while (text[pos] != 0x30) {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, hundredths % 0x64, 0x30);
                    pos += 2;
                    while (text[pos] != 0x30) {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, -record->mScore / 0x64, 0x20);
                    pos += 2;
                    while (text[pos] != 0x30) {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, -record->mScore % 0x64, 0x30);
                    break;
                case 2:
                    CopyBestRecordsText(text, GetBestRecordsCountText(record->mScore, 0x64, 0x58a));
                    while (text[pos] != 0x30) {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, record->mScore / 0x64, 0x20);
                    pos += 2;
                    while (text[pos] != 0x30) {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, record->mScore % 0x64, 0x30);
                    break;
            }
            PrintTextBox(0, scene->mLabelLayout, gBestRecordsScoreCellIds[row], gBestRecordsScoreLabelIds[row], text);
        }
    }
}
