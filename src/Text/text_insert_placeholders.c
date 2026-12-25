#include "Text/text_insert_placeholders.h"

#define TEXT_TAG_OWNER_NAME 0x30000
#define TEXT_TAG_DOG_NAME 0x30002
#define TEXT_TAG_BREED_NAME 0x30003
#define TEXT_TAG_DOG_SEX_WORD 0x30005
#define TEXT_TAG_ITEM_NAME 0x30006
#define TEXT_TAG_COMPE_SCORE 0x30008
#define TEXT_TAG_DC_POINTS 0x30009
#define TEXT_TAG_DC_THROW_COUNT 0x3000b
#define TEXT_TAG_TRICK_NAME 0x3000d
#define TEXT_TAG_COMPE_NAME 0x3000e
#define TEXT_TAG_COMPE_CLASS 0x3000f
#define TEXT_TAG_COMPE_TIME 0x30010
#define TEXT_TAG_HOLD_SECONDS 0x30011
#define TEXT_TAG_PRIZE_MONEY 0x30012
#define TEXT_TAG_WIN_STREAK 0x30013
#define TEXT_TAG_ITEM_NAME_ALTERNATE 0x30014
#define TEXT_TAG_ITEM_CATEGORY_WORD 0x30015

// Stand-in text of a typical width for each message tag.
u16 *GetTextInsertPlaceholder(s32 code, s32 variant) {
    void *text;

    text = L"mmmmmmmmmm";
    switch (code) {
        default:
        case 0x30001:
        case 0x30007:
        case 0x3000a:
        case 0x3000c:
        case TEXT_TAG_ITEM_NAME_ALTERNATE:
            break;
        case TEXT_TAG_OWNER_NAME:
            text = L"mmmmmmmmmm";
            break;
        case TEXT_TAG_DOG_NAME:
            text = L"mmmmmmm";
            break;
        case TEXT_TAG_BREED_NAME:
            text = L"mmmmmm";
            break;
        case 0x30004:
            text = L"mmmmmmmmmmmmmmm";
            break;
        case TEXT_TAG_DOG_SEX_WORD:
            text = L"mmmm";
            break;
        case TEXT_TAG_ITEM_NAME:
            text = L"mmmmmmmmmm";
            break;
        case TEXT_TAG_COMPE_SCORE:
            text = L"444";
            break;
        case TEXT_TAG_DC_POINTS:
            text = L"44";
            break;
        case TEXT_TAG_DC_THROW_COUNT:
            text = L"44";
            break;
        case TEXT_TAG_TRICK_NAME:
            text = L"mmmmmmmmmm";
            break;
        case TEXT_TAG_COMPE_NAME:
            text = L"mmmmmmmm";
            break;
        case TEXT_TAG_COMPE_CLASS:
            text = L"mmmmmmmmm";
            break;
        case TEXT_TAG_COMPE_TIME:
            text = L"44:44";
            break;
        case TEXT_TAG_HOLD_SECONDS:
            text = L"mm";
            break;
        case TEXT_TAG_PRIZE_MONEY:
            text = L"444444444";
            break;
        case TEXT_TAG_WIN_STREAK:
            text = L"44";
            break;
        case TEXT_TAG_ITEM_CATEGORY_WORD:
            text = L"mmmmmm";
            break;
    }
    return text;
}
