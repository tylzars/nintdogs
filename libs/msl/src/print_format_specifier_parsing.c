#include "microphone_result_store_callback.h"
#include "print_format_specifier_parsing.h"

const char *ParseFormatSpec(const char *format, u8 **args, FmtSpec *spec) {
    FmtSpec parsed;
    const char *cursor;
    s32 character;
    s32 matched;

    cursor = format;
    parsed.mJustify = 1;
    parsed.mSign = 0;
    parsed.mHasPrecision = 0;
    parsed.mAlt = 0;
    parsed.mLen = 0;
    parsed.mWidth = 0;
    parsed.mPrec = 0;
    if ((character = *(u8 *) ++cursor) == '%') {
        parsed.mConv = character;
        *spec = parsed;
        return cursor + 1;
    }
    for (;;) {
        matched = 1;
        switch (character) {
            case '-':
                parsed.mJustify = 0;
                break;
            case '+':
                parsed.mSign = 1;
                break;
            case ' ':
                if (parsed.mSign != 1) {
                    parsed.mSign = 2;
                }
                break;
            case '#':
                parsed.mAlt = 1;
                break;
            case '0':
                if (parsed.mJustify != 0) {
                    parsed.mJustify = 2;
                }
                break;
            default:
                matched = 0;
                break;
        }
        if (matched) {
            character = *(u8 *) ++cursor;
        } else {
            break;
        }
    }
    if (character == '*') {
        parsed.mWidth = va_arg(*args, s32);
        if (parsed.mWidth < 0) {
            parsed.mJustify = 0;
            parsed.mWidth = -parsed.mWidth;
        }
        character = *(u8 *) ++cursor;
    } else {
        while ((character < 0 || character >= 128) ? 0 : gCharClassFlags[character] & CHAR_CLASS_DIGIT) {
            parsed.mWidth = parsed.mWidth * 10 + (character - '0');
            character = *(u8 *) ++cursor;
        }
    }
    if (parsed.mWidth > 509) {
        parsed.mConv = 255;
        *spec = parsed;
        return cursor + 1;
    }
    if (character == '.') {
        parsed.mHasPrecision = 1;
        if ((character = *(u8 *) ++cursor) == '*') {
            parsed.mPrec = va_arg(*args, s32);
            if (parsed.mPrec < 0) {
                parsed.mHasPrecision = 0;
            }
            character = *(u8 *) ++cursor;
        } else {
            while ((character < 0 || character >= 128) ? 0 : gCharClassFlags[character] & CHAR_CLASS_DIGIT) {
                parsed.mPrec = parsed.mPrec * 10 + (character - '0');
                character = *(u8 *) ++cursor;
            }
        }
    }
    matched = 1;
    switch (character) {
        case 'h':
            parsed.mLen = 2;
            if (*(u8 *) &cursor[1] == 'h') {
                parsed.mLen = 1;
                character = *(u8 *) ++cursor;
            }
            break;
        case 'l':
            parsed.mLen = 3;
            if (*(u8 *) &cursor[1] == 'l') {
                parsed.mLen = 7;
                character = *(u8 *) ++cursor;
            }
            break;
        case 'L':
            parsed.mLen = 8;
            break;
        case 'j':
            parsed.mLen = 4;
            break;
        case 'z':
            parsed.mLen = 5;
            break;
        case 't':
            parsed.mLen = 6;
            break;
        default:
            matched = 0;
            break;
    }
    if (matched) {
        character = *(u8 *) ++cursor;
    }
    parsed.mConv = character;
    switch (character) {
        case 'd':
        case 'i':
        case 'u':
        case 'o':
        case 'x':
        case 'X':
            if (parsed.mLen == 8) {
                parsed.mConv = 255;
                break;
            }
            if (parsed.mHasPrecision == 0) {
                parsed.mPrec = 1;
            } else if (parsed.mJustify == 2) {
                parsed.mJustify = 1;
            }
            break;
        case 'f':
        case 'F':
            if (parsed.mLen == 2 || parsed.mLen == 4 || parsed.mLen == 5 || parsed.mLen == 6 || parsed.mLen == 7) {
                parsed.mConv = 255;
                break;
            }
            if (parsed.mHasPrecision == 0) {
                parsed.mPrec = 6;
            }
            break;
        case 'a':
        case 'A':
            if (parsed.mHasPrecision == 0) {
                parsed.mPrec = 13;
            }
            if (parsed.mLen == 2 || parsed.mLen == 4 || parsed.mLen == 5 || parsed.mLen == 6 || parsed.mLen == 7 ||
                parsed.mLen == 1) {
                parsed.mConv = 255;
            }
            break;
        case 'g':
        case 'G':
            if (parsed.mPrec == 0) {
                parsed.mPrec = 1;
            }
        case 'e':
        case 'E':
            if (parsed.mLen == 2 || parsed.mLen == 4 || parsed.mLen == 5 || parsed.mLen == 6 || parsed.mLen == 7 ||
                parsed.mLen == 1) {
                parsed.mConv = 255;
                break;
            }
            if (parsed.mHasPrecision == 0) {
                parsed.mPrec = 6;
            }
            break;
        case 'p':
            parsed.mConv = 'x';
            parsed.mAlt = 1;
            parsed.mLen = 3;
            parsed.mPrec = 8;
            break;
        case 'c':
            if (parsed.mLen == 3) {
                parsed.mLen = 9;
            } else if (parsed.mHasPrecision != 0 || parsed.mLen != 0) {
                parsed.mConv = 255;
            }
            break;
        case 's':
            if (parsed.mLen == 3) {
                parsed.mLen = 9;
            } else if (parsed.mLen != 0) {
                parsed.mConv = 255;
            }
            break;
        case 'n':
            if (parsed.mLen == 8) {
                parsed.mConv = 255;
            }
            break;
        default:
            parsed.mConv = 255;
            break;
    }
    *spec = parsed;
    return cursor + 1;
}
