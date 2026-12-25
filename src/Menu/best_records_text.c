#include "Menu/best_records_text.h"
#include "frame_heap_state_record.h"
#include "System/game_file_loading.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Save/save_time_stamps.h"
#include "Save/friend_contest_records.h"
#include "Text/decimal_number_text.h"
#include "Text/text_box_drawing.h"
#include "Menu/item_group_scene.h"
#include "Item/item_icons_and_counts.h"
#include "Menu/best_records_setup.h"
#include "Trick/training_book_pages.h"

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
    s32 pos;

    for (pos = 0; text[pos] != 0; pos++) {
        out[pos] = text[pos];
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
                case TRAINING_CATEGORY_DISC:
                    CopyBestRecordsText(text, GetBestRecordsCountText(record->mScore, 1, 0x588));
                    while (text[pos] != '0') {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, record->mScore, ' ');
                    break;
                case TRAINING_CATEGORY_AGILITY:
                    CopyBestRecordsText(text, GetMessageTextById(gMessageFiles->mMessages[0], 0x589, NULL));
                    hundredths = record->mTime * 0x64 / 0x3c;
                    while (text[pos] != '0') {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, hundredths / 0x64, ' ');
                    pos += 2;
                    while (text[pos] != '0') {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, hundredths % 0x64, '0');
                    pos += 2;
                    while (text[pos] != '0') {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, -record->mScore / 0x64, ' ');
                    pos += 2;
                    while (text[pos] != '0') {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, -record->mScore % 0x64, '0');
                    break;
                case TRAINING_CATEGORY_CONTEST:
                    CopyBestRecordsText(text, GetBestRecordsCountText(record->mScore, 0x64, 0x58a));
                    while (text[pos] != '0') {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, record->mScore / 0x64, ' ');
                    pos += 2;
                    while (text[pos] != '0') {
                        pos++;
                    }
                    WriteBestRecordsDigits(text, pos, record->mScore % 0x64, '0');
                    break;
            }
            PrintTextBox(0, scene->mLabelLayout, gBestRecordsScoreCellIds[row], gBestRecordsScoreLabelIds[row], text);
        }
    }
}
