#include "microphone_result_store_callback.h"
#include "integer_text_format.h"
#include "stream_write_and_wide_string_conversion.h"
#include "memory_copy_fill_and_search.h"
#include "print_format_specifier_parsing.h"
#include "narrow_string_functions.h"
#include "string_length_count.h"
#include "double_digits_math_functions.h"
#include "double_to_decimal_digits.h"

#pragma dont_reuse_strings off

char *FormatDoubleHex(double value, char *end, FmtSpec spec) {
    s32 signMode;
    s32 alternate;
    s32 conversion;
    s32 precision;
    struct DigitFormat digitOptions;
    FmtSpec exponentSpec;
    struct DecimalDigits record;
    s32 i;
    u8 swapTemp;
    u8 *mantissaBytes;
    u32 biasedExponent;
    u8 *swapBytes;
    char *cursor;
    u8 nibble;
    s32 remaining;
    s32 bitOffset;

    precision = spec.mPrec;
    conversion = spec.mConv;
    alternate = spec.mAlt;
    signMode = spec.mSign;
    if (precision > 509) {
        return NULL;
    }
    digitOptions.mUnk_00 = 0;
    digitOptions.mDigitCount = 32;
    ComputeDoubleDigits(&digitOptions, value, &record);
    if (fabs(value) == 0.0) {
        cursor = end - 6;
        strcpy(cursor, "0x0p0");
        return cursor;
    }
    if (record.mDigits[0] == 'I') {
        if (record.mSign != 0) {
            cursor = end - 5;
            if (conversion == 'A') {
                strcpy(cursor, "-INF");
            } else {
                strcpy(cursor, "-inf");
            }
        } else {
            cursor = end - 4;
            if (conversion == 'A') {
                strcpy(cursor, "INF");
            } else {
                strcpy(cursor, "inf");
            }
        }
        return cursor;
    }
    if (record.mDigits[0] == 'N') {
        if (record.mSign != 0) {
            cursor = end - 5;
            if (conversion == 'A') {
                strcpy(cursor, "-NAN");
            } else {
                strcpy(cursor, "-nan");
            }
        } else {
            cursor = end - 4;
            if (conversion == 'A') {
                strcpy(cursor, "NAN");
            } else {
                strcpy(cursor, "nan");
            }
        }
        return cursor;
    }
    exponentSpec.mJustify = 1;
    exponentSpec.mSign = 1;
    exponentSpec.mHasPrecision = 0;
    exponentSpec.mAlt = 0;
    exponentSpec.mLen = 0;
    exponentSpec.mWidth = 0;
    exponentSpec.mPrec = 1;
    exponentSpec.mConv = 'd';
    swapBytes = (u8 *) &value;
    for (i = 0; i < 4; i++) {
        swapTemp = swapBytes[i];
        swapBytes[i] = swapBytes[7 - i];
        swapBytes[7 - i] = swapTemp;
    }
    biasedExponent = (((u8 *) &value)[0] << 25) | (((u8 *) &value)[1] << 17);
    biasedExponent = (biasedExponent >> 21) & 0x7ff;
    cursor = FormatInt32(biasedExponent - 1023, end, exponentSpec);
    if (conversion == 'a') {
        *--cursor = 'p';
    } else {
        *--cursor = 'P';
    }
    remaining = precision;
    bitOffset = precision * 4 + 11;
    mantissaBytes = (u8 *) &value;
    for (; remaining >= 1; remaining--) {
        if (bitOffset < 64) {
            nibble = mantissaBytes[bitOffset >> 3] >> (7 - (bitOffset & 7));
            if ((bitOffset & ~7) != ((bitOffset - 4) & ~7)) {
                nibble |= (mantissaBytes[(bitOffset >> 3) - 1] << 8) >> (7 - (bitOffset & 7));
            }
            nibble &= 15;
            if (nibble < 10) {
                nibble += '0';
            } else if (conversion == 'a') {
                nibble += 'a' - 10;
            } else {
                nibble += 'A' - 10;
            }
        } else {
            nibble = '0';
        }
        *--cursor = nibble;
        bitOffset -= 4;
    }
    if (precision != 0 || alternate != 0) {
        *--cursor = '.';
    }
    *--cursor = '1';
    if (conversion == 'a') {
        *--cursor = 'x';
    } else {
        *--cursor = 'X';
    }
    *--cursor = '0';
    if (record.mSign != 0) {
        *--cursor = '-';
    } else if (signMode == 1) {
        *--cursor = '+';
    } else if (signMode == 2) {
        *--cursor = ' ';
    }
    return cursor;
}

void FormatRoundDigitChars(struct DecimalDigits *record, s32 keepCount) {
    u8 *digitStart;
    u8 *cursor;
    u8 *tail;
    s32 digitCount;
    u8 digit;
    s32 roundUp;

    if (keepCount < 0) {
    zero:
        record->mExponent = 0;
        record->mDigitCount = 1;
        record->mDigits[0] = '0';
        return;
    }
    digitCount = record->mDigitCount;
    if (keepCount >= digitCount) {
        return;
    }
    digitStart = record->mDigits;
    cursor = digitStart + keepCount + 1;
    digit = *--cursor - '0';
    if (digit == 5) {
        tail = digitStart + digitCount;
        while (--tail > cursor && *tail == '0') {
        }
        if (tail == cursor) {
            roundUp = cursor[-1] & 1;
        } else {
            roundUp = 1;
        }
    } else {
        roundUp = digit > 5;
    }
    while (keepCount != 0) {
        digit = *--cursor - '0' + roundUp;
        roundUp = digit > 9;
        if (roundUp != 0 || digit == 0) {
            keepCount--;
        } else {
            *cursor = digit + '0';
            break;
        }
    }
    if (roundUp != 0) {
        record->mExponent = record->mExponent + 1;
        record->mDigitCount = 1;
        record->mDigits[0] = '1';
        return;
    }
    if (keepCount == 0) {
        goto zero;
    }
    record->mDigitCount = keepCount;
}

const u16 gCharClassFlags[128] = {
    4,     4,     4,     4,     4,     4,     4,     4,     4,     0x106, 0x104, 0x104, 0x104, 0x104, 4,     4,
    4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,
    0x142, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x651, 0x651, 0x651, 0x651, 0x651, 0x651, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251,
    0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x471, 0x471, 0x471, 0x471, 0x471, 0x471, 0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,
    0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0xd0,  0xd0,  0xd0,  0xd0,  4};
char *FormatDouble(double value, char *end, FmtSpec spec) {
    struct DigitFormat digitOptions;
    struct DecimalDigits record;
    char *cursor;
    u8 specConversion;
    s32 conversion;
    s32 precision;
    s32 signMode;
    s32 alternate;
    s32 exponent;
    s32 exponentSign;
    s32 integerDigitCount;
    u8 *tail;
    s32 i;
    u8 *source;
    s32 fractionDigitCount;
    s32 exponentDigitCount;

    specConversion = spec.mConv;
    precision = spec.mPrec;
    conversion = specConversion;
    alternate = spec.mAlt;
    signMode = spec.mSign;
    digitOptions.mUnk_00 = 0;
    digitOptions.mDigitCount = 32;
    ComputeDoubleDigits(&digitOptions, value, &record);
    tail = record.mDigits + record.mDigitCount;
    while (record.mDigitCount > 1 && *--tail == '0') {
        record.mDigitCount--;
        record.mExponent++;
    }
    switch (record.mDigits[0]) {
        case '0':
            record.mExponent = 0;
            break;
        case 'I':
            if (value < 0.0) {
                cursor = end - 5;
                if ((conversion < 0 || conversion >= 128) ? 0 : gCharClassFlags[conversion] & CHAR_CLASS_UPPER) {
                    strcpy(cursor, "-INF");
                } else {
                    strcpy(cursor, "-inf");
                }
            } else {
                cursor = end - 4;
                if ((conversion < 0 || conversion >= 128) ? 0 : gCharClassFlags[conversion] & CHAR_CLASS_UPPER) {
                    strcpy(cursor, "INF");
                } else {
                    strcpy(cursor, "inf");
                }
            }
            return cursor;
        case 'N':
            if (record.mSign != 0) {
                cursor = end - 5;
                if ((conversion < 0 || conversion >= 128) ? 0 : gCharClassFlags[conversion] & CHAR_CLASS_UPPER) {
                    strcpy(cursor, "-NAN");
                } else {
                    strcpy(cursor, "-nan");
                }
            } else {
                cursor = end - 4;
                if ((conversion < 0 || conversion >= 128) ? 0 : gCharClassFlags[conversion] & CHAR_CLASS_UPPER) {
                    strcpy(cursor, "NAN");
                } else {
                    strcpy(cursor, "nan");
                }
            }
            return cursor;
    }
    cursor = end;
    record.mExponent += (record.mDigitCount - 1);
    *--cursor = 0;
    switch (conversion) {
        case 'g':
        case 'G':
            if (record.mDigitCount > precision) {
                FormatRoundDigitChars(&record, precision);
            }
            if (record.mExponent < -4 || record.mExponent >= precision) {
                if (alternate != 0) {
                    precision--;
                } else {
                    precision = record.mDigitCount - 1;
                }
                conversion = conversion == 'g' ? 'e' : 'E';
            } else {
                if (alternate != 0) {
                    precision -= record.mExponent + 1;
                } else {
                    precision = record.mDigitCount - (record.mExponent + 1);
                    if (precision < 0) {
                        precision = 0;
                    }
                }
                goto L_fixed;
            }
        case 'e':
        case 'E':
            if (record.mDigitCount > precision + 1) {
                FormatRoundDigitChars(&record, precision + 1);
            }
            exponent = record.mExponent;
            exponentSign = '+';
            if (exponent < 0) {
                exponent = -exponent;
                exponentSign = '-';
            }
            for (exponentDigitCount = 0; exponent != 0 || exponentDigitCount < 2; exponentDigitCount++) {
                *--cursor = exponent % 10 + '0';
                exponent /= 10;
            }
            *--cursor = exponentSign;
            *--cursor = conversion;
            if (precision + (end - cursor) > 509) {
                return NULL;
            }
            if (record.mDigitCount < precision + 1) {
                for (i = precision + 2 - record.mDigitCount; --i != 0;) {
                    *--cursor = '0';
                }
            }
            source = record.mDigits + record.mDigitCount;
            for (i = record.mDigitCount - 1; i != 0; i--) {
                *--cursor = *--source;
            }
            if (precision != 0 || alternate != 0) {
                *--cursor = '.';
            }
            *--cursor = record.mDigits[0];
            if (record.mSign != 0) {
                *--cursor = '-';
            } else if (signMode == 1) {
                *--cursor = '+';
            } else if (signMode == 2) {
                *--cursor = ' ';
            }
            break;
        case 'f':
        case 'F':
        L_fixed:
            fractionDigitCount = record.mDigitCount - record.mExponent - 1;
            if (fractionDigitCount < 0) {
                fractionDigitCount = 0;
            }
            if (fractionDigitCount > precision) {
                FormatRoundDigitChars(&record, record.mDigitCount - (fractionDigitCount - precision));
                fractionDigitCount = record.mDigitCount - record.mExponent - 1;
                if (fractionDigitCount < 0) {
                    fractionDigitCount = 0;
                }
            }
            integerDigitCount = record.mExponent + 1;
            if (integerDigitCount < 0) {
                integerDigitCount = 0;
            }
            if (integerDigitCount + fractionDigitCount > 509) {
                return NULL;
            }
            source = record.mDigits + record.mDigitCount;
            for (i = 0; i < precision - fractionDigitCount; i++) {
                *--cursor = '0';
            }
            for (i = 0; i < fractionDigitCount && i < record.mDigitCount; i++) {
                *--cursor = *--source;
            }
            for (; i < fractionDigitCount; i++) {
                *--cursor = '0';
            }
            if (precision != 0 || alternate != 0) {
                *--cursor = '.';
            }
            if (integerDigitCount != 0) {
                for (i = 0; i < integerDigitCount - record.mDigitCount; i++) {
                    *--cursor = '0';
                }
                for (; i < integerDigitCount; i++) {
                    *--cursor = *--source;
                }
            } else {
                *--cursor = '0';
            }
            if (record.mSign != 0) {
                *--cursor = '-';
            } else if (signMode == 1) {
                *--cursor = '+';
            } else if (signMode == 2) {
                *--cursor = ' ';
            }
            break;
    }
    return cursor;
}

s32 FormatWithPutFunc(void *(*putFunc)(void *, const char *, u32), void *putArg, const char *format, u8 *argList) {
    u32 textLength;
    s32 totalLength;
    s32 printedLength;
    const char *percentPos;
    FmtSpec spec;
    s32 wordValue;
    s64 longLongValue;
    double doubleValue;
    char buf[512];
    char *text;
    char *nulPos;
    char padChar = ' ';

    totalLength = 0;
    while (*(u8 *) format) {
        if (!(percentPos = strchr(format, '%'))) {
            textLength = strlen(format);
            totalLength += textLength;
            if (textLength && !putFunc(putArg, format, textLength)) {
                return -1;
            }
            break;
        }
        textLength = percentPos - format;
        totalLength += textLength;
        if (textLength && !putFunc(putArg, format, textLength)) {
            return -1;
        }
        format = ParseFormatSpec(percentPos, &argList, &spec);

        switch (spec.mConv) {
            case 'd':
            case 'i':
                if (spec.mLen == 3) {
                    wordValue = va_arg(argList, s32);
                } else if (spec.mLen == 7) {
                    longLongValue = va_arg(argList, s64);
                } else if (spec.mLen == 4) {
                    wordValue = va_arg(argList, s64);
                } else if (spec.mLen == 5) {
                    wordValue = va_arg(argList, u32);
                } else if (spec.mLen == 6) {
                    wordValue = va_arg(argList, long);
                } else {
                    wordValue = va_arg(argList, int);
                }
                if (spec.mLen == 2) {
                    wordValue = (s16) wordValue;
                }
                if (spec.mLen == 1) {
                    wordValue = (s8) wordValue;
                }
                if (spec.mLen == 7) {
                    if (!(text = FormatInt64(longLongValue, buf + 512, spec))) {
                        goto error;
                    }
                } else {
                    if (!(text = FormatInt32(wordValue, buf + 512, spec))) {
                        goto error;
                    }
                }
                textLength = buf + 512 - 1 - text;
                break;

            case 'o':
            case 'u':
            case 'x':
            case 'X':
                if (spec.mLen == 3) {
                    wordValue = va_arg(argList, s32);
                } else if (spec.mLen == 7) {
                    longLongValue = va_arg(argList, s64);
                } else if (spec.mLen == 4) {
                    wordValue = va_arg(argList, s64);
                } else if (spec.mLen == 5) {
                    wordValue = va_arg(argList, u32);
                } else if (spec.mLen == 6) {
                    wordValue = va_arg(argList, long);
                } else {
                    wordValue = va_arg(argList, int);
                }
                if (spec.mLen == 2) {
                    wordValue = (u16) wordValue;
                }
                if (spec.mLen == 1) {
                    wordValue = (u8) wordValue;
                }
                if (spec.mLen == 7) {
                    if (!(text = FormatInt64(longLongValue, buf + 512, spec))) {
                        goto error;
                    }
                } else {
                    if (!(text = FormatInt32(wordValue, buf + 512, spec))) {
                        goto error;
                    }
                }
                textLength = buf + 512 - 1 - text;
                break;

            case 'f':
            case 'F':
            case 'e':
            case 'E':
            case 'g':
            case 'G':
                if (spec.mLen == 8) {
                    doubleValue = va_arg(argList, long double);
                } else {
                    doubleValue = va_arg(argList, double);
                }
                if (!(text = FormatDouble(doubleValue, buf + 512, spec))) {
                    goto error;
                }
                textLength = buf + 512 - 1 - text;
                break;

            case 'a':
            case 'A':
                if (spec.mLen == 8) {
                    doubleValue = va_arg(argList, long double);
                } else {
                    doubleValue = va_arg(argList, double);
                }
                if (!(text = FormatDoubleHex(doubleValue, buf + 512, spec))) {
                    goto error;
                }
                textLength = buf + 512 - 1 - text;
                break;

            case 's':
                if (spec.mLen == 9) {
                    u16 *wideText = va_arg(argList, u16 *);

                    if (wideText == NULL) {
                        wideText = L"";
                    }
                    if (wcstombs(buf, wideText, sizeof(buf)) < 0) {
                        goto error;
                    }
                    text = buf;
                } else {
                    text = va_arg(argList, char *);
                }
                if (text == NULL) {
                    text = "";
                }
                if (spec.mAlt) {
                    textLength = (u8) *text++;
                    if (spec.mHasPrecision && (s32) textLength > spec.mPrec) {
                        textLength = spec.mPrec;
                    }
                } else if (spec.mHasPrecision) {
                    textLength = spec.mPrec;
                    nulPos = memchr(text, 0, textLength);
                    if (nulPos) {
                        textLength = nulPos - text;
                    }
                } else {
                    textLength = strlen(text);
                }
                break;

            case 'n':
                text = va_arg(argList, char *);
                switch (spec.mLen) {
                    case 0:
                        *(s32 *) text = totalLength;
                        break;
                    case 2:
                        *(s16 *) text = totalLength;
                        break;
                    case 3:
                        *(s32 *) text = totalLength;
                        break;
                    case 7:
                        *(s64 *) text = totalLength;
                        break;
                }
                continue;

            case 'c':
                text = buf;
                *text = va_arg(argList, s32);
                textLength = 1;
                break;

            case '%':
                text = buf;
                *text = '%';
                textLength = 1;
                break;

            case 0xff:
            default:
            error:
                textLength = strlen(percentPos);
                totalLength += textLength;
                if (textLength && !putFunc(putArg, percentPos, textLength)) {
                    return -1;
                }
                return totalLength;
        }

        printedLength = textLength;
        if (spec.mJustify) {
            padChar = spec.mJustify == 2 ? '0' : ' ';
            if ((*(u8 *) text == '+' || *(u8 *) text == '-' || *(u8 *) text == ' ') && *(u8 *) &padChar == '0') {
                if (!putFunc(putArg, text, 1)) {
                    return -1;
                }
                text++;
                textLength--;
            }
            while (printedLength < spec.mWidth) {
                if (!putFunc(putArg, &padChar, 1)) {
                    return -1;
                }
                printedLength++;
            }
        }
        if (textLength && !putFunc(putArg, text, textLength)) {
            return -1;
        }
        if (!spec.mJustify) {
            while (printedLength < spec.mWidth) {
                char spaceChar = ' ';

                if (!putFunc(putArg, &spaceChar, 1)) {
                    return -1;
                }
                printedLength++;
            }
        }
        totalLength += printedLength;
    }
    return totalLength;
}
