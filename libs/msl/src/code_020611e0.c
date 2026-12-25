#include "microphone_result_store_callback.h"
#include "code_020611e0.h"
#include "code_0205ee34.h"

const char *ParseFormatSpec(const char *format, u8 **args, FmtSpec *spec) {
    FmtSpec v1;
    const char *v2;
    s32 v3;
    s32 v4;

    v2 = format;
    v1.mJustify = 1;
    v1.mSign = 0;
    v1.mHasPrecision = 0;
    v1.mAlt = 0;
    v1.mLen = 0;
    v1.mWidth = 0;
    v1.mPrec = 0;
    if ((v3 = *(u8 *) ++v2) == '%') {
        v1.mConv = v3;
        *spec = v1;
        return v2 + 1;
    }
    for (;;) {
        v4 = 1;
        switch (v3) {
            case '-':
                v1.mJustify = 0;
                break;
            case '+':
                v1.mSign = 1;
                break;
            case ' ':
                if (v1.mSign != 1) {
                    v1.mSign = 2;
                }
                break;
            case '#':
                v1.mAlt = 1;
                break;
            case '0':
                if (v1.mJustify != 0) {
                    v1.mJustify = 2;
                }
                break;
            default:
                v4 = 0;
                break;
        }
        if (v4) {
            v3 = *(u8 *) ++v2;
        } else {
            break;
        }
    }
    if (v3 == '*') {
        v1.mWidth = va_arg(*args, s32);
        if (v1.mWidth < 0) {
            v1.mJustify = 0;
            v1.mWidth = -v1.mWidth;
        }
        v3 = *(u8 *) ++v2;
    } else {
        while ((v3 < 0 || v3 >= 128) ? 0 : gCharClassFlags[v3] & 8) {
            v1.mWidth = v1.mWidth * 10 + (v3 - '0');
            v3 = *(u8 *) ++v2;
        }
    }
    if (v1.mWidth > 509) {
        v1.mConv = 255;
        *spec = v1;
        return v2 + 1;
    }
    if (v3 == '.') {
        v1.mHasPrecision = 1;
        if ((v3 = *(u8 *) ++v2) == '*') {
            v1.mPrec = va_arg(*args, s32);
            if (v1.mPrec < 0) {
                v1.mHasPrecision = 0;
            }
            v3 = *(u8 *) ++v2;
        } else {
            while ((v3 < 0 || v3 >= 128) ? 0 : gCharClassFlags[v3] & 8) {
                v1.mPrec = v1.mPrec * 10 + (v3 - '0');
                v3 = *(u8 *) ++v2;
            }
        }
    }
    v4 = 1;
    switch (v3) {
        case 'h':
            v1.mLen = 2;
            if (*(u8 *) &v2[1] == 'h') {
                v1.mLen = 1;
                v3 = *(u8 *) ++v2;
            }
            break;
        case 'l':
            v1.mLen = 3;
            if (*(u8 *) &v2[1] == 'l') {
                v1.mLen = 7;
                v3 = *(u8 *) ++v2;
            }
            break;
        case 'L':
            v1.mLen = 8;
            break;
        case 'j':
            v1.mLen = 4;
            break;
        case 'z':
            v1.mLen = 5;
            break;
        case 't':
            v1.mLen = 6;
            break;
        default:
            v4 = 0;
            break;
    }
    if (v4) {
        v3 = *(u8 *) ++v2;
    }
    v1.mConv = v3;
    switch (v3) {
        case 'd':
        case 'i':
        case 'u':
        case 'o':
        case 'x':
        case 'X':
            if (v1.mLen == 8) {
                v1.mConv = 255;
                break;
            }
            if (v1.mHasPrecision == 0) {
                v1.mPrec = 1;
            } else if (v1.mJustify == 2) {
                v1.mJustify = 1;
            }
            break;
        case 'f':
        case 'F':
            if (v1.mLen == 2 || v1.mLen == 4 || v1.mLen == 5 || v1.mLen == 6 || v1.mLen == 7) {
                v1.mConv = 255;
                break;
            }
            if (v1.mHasPrecision == 0) {
                v1.mPrec = 6;
            }
            break;
        case 'a':
        case 'A':
            if (v1.mHasPrecision == 0) {
                v1.mPrec = 13;
            }
            if (v1.mLen == 2 || v1.mLen == 4 || v1.mLen == 5 || v1.mLen == 6 || v1.mLen == 7 || v1.mLen == 1) {
                v1.mConv = 255;
            }
            break;
        case 'g':
        case 'G':
            if (v1.mPrec == 0) {
                v1.mPrec = 1;
            }
        case 'e':
        case 'E':
            if (v1.mLen == 2 || v1.mLen == 4 || v1.mLen == 5 || v1.mLen == 6 || v1.mLen == 7 || v1.mLen == 1) {
                v1.mConv = 255;
                break;
            }
            if (v1.mHasPrecision == 0) {
                v1.mPrec = 6;
            }
            break;
        case 'p':
            v1.mConv = 'x';
            v1.mAlt = 1;
            v1.mLen = 3;
            v1.mPrec = 8;
            break;
        case 'c':
            if (v1.mLen == 3) {
                v1.mLen = 9;
            } else if (v1.mHasPrecision != 0 || v1.mLen != 0) {
                v1.mConv = 255;
            }
            break;
        case 's':
            if (v1.mLen == 3) {
                v1.mLen = 9;
            } else if (v1.mLen != 0) {
                v1.mConv = 255;
            }
            break;
        case 'n':
            if (v1.mLen == 8) {
                v1.mConv = 255;
            }
            break;
        default:
            v1.mConv = 255;
            break;
    }
    *spec = v1;
    return v2 + 1;
}
