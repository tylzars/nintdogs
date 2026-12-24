#include "code_0205ee34.h"
#include "code_020609e8.h"
#include "code_0205e954.h"
#include "code_0205eb60.h"
#include "code_020611e0.h"
#include "code_02061db0.h"
#include "code_02062294.h"

#pragma dont_reuse_strings off

char *FormatDoubleHex(double value, char *end, FmtSpec spec) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct DigitFormat b7;
    FmtSpec b8;
    struct DecimalDigits b9;
    s32 i;
    u8 v10;
    u8 *b2;
    u32 v6;
    u8 *v11;
    char *v12;
    u8 v13;
    s32 v14;
    s32 v5;

    v1 = spec.mPrec;
    v2 = spec.mConv;
    v3 = spec.mAlt;
    v4 = spec.mSign;
    if (v1 > 509) {
        return 0;
    }
    b7.mUnk_00 = 0;
    b7.mDigitCount = 32;
    ComputeDoubleDigits(&b7, value, &b9);
    if (0.0 == fabs(value)) {
        v12 = end - 6;
        strcpy(v12, "0x0p0");
        return v12;
    }
    if (b9.mDigits[0] == 'I') {
        if (b9.mSign != 0) {
            v12 = end - 5;
            if (v2 == 'A') {
                strcpy(v12, "-INF");
            } else {
                strcpy(v12, "-inf");
            }
        } else {
            v12 = end - 4;
            if (v2 == 'A') {
                strcpy(v12, "INF");
            } else {
                strcpy(v12, "inf");
            }
        }
        return v12;
    }
    if (b9.mDigits[0] == 'N') {
        if (b9.mSign != 0) {
            v12 = end - 5;
            if (v2 == 'A') {
                strcpy(v12, "-NAN");
            } else {
                strcpy(v12, "-nan");
            }
        } else {
            v12 = end - 4;
            if (v2 == 'A') {
                strcpy(v12, "NAN");
            } else {
                strcpy(v12, "nan");
            }
        }
        return v12;
    }
    b8.mJustify = 1;
    b8.mSign = 1;
    b8.mHasPrecision = 0;
    b8.mAlt = 0;
    b8.mLen = 0;
    b8.mWidth = 0;
    b8.mPrec = 1;
    b8.mConv = 'd';
    v11 = (u8 *) &value;
    for (i = 0; i < 4; i++) {
        v10 = v11[i];
        v11[i] = v11[7 - i];
        v11[7 - i] = v10;
    }
    v6 = (((u8 *) &value)[0] << 25) | (((u8 *) &value)[1] << 17);
    v6 = (v6 >> 21) & 0x7ff;
    v12 = FormatInt32(v6 - 1023, end, b8);
    if (v2 == 'a') {
        *--v12 = 'p';
    } else {
        *--v12 = 'P';
    }
    v14 = v1;
    v5 = v1 * 4 + 11;
    b2 = (u8 *) &value;
    for (; v14 >= 1; v14--) {
        if (v5 < 64) {
            v13 = b2[v5 >> 3] >> (7 - (v5 & 7));
            if ((v5 & ~7) != ((v5 - 4) & ~7)) {
                v13 = v13 | (b2[(v5 >> 3) - 1] << 8) >> (7 - (v5 & 7));
            }
            v13 &= 15;
            if (v13 < 10) {
                v13 += '0';
            } else if (v2 == 'a') {
                v13 += 'a' - 10;
            } else {
                v13 += 'A' - 10;
            }
        } else {
            v13 = '0';
        }
        *--v12 = v13;
        v5 -= 4;
    }
    if (v1 != 0 || v3 != 0) {
        *--v12 = '.';
    }
    *--v12 = '1';
    if (v2 == 'a') {
        *--v12 = 'x';
    } else {
        *--v12 = 'X';
    }
    *--v12 = '0';
    if (b9.mSign != 0) {
        *--v12 = '-';
    } else if (v4 == 1) {
        *--v12 = '+';
    } else if (v4 == 2) {
        *--v12 = ' ';
    }
    return v12;
}

void FormatRoundDigitChars(struct DecimalDigits *record, s32 keepCount) {
    u8 *v6;
    u8 *v3;
    u8 *v4;
    s32 v2;
    u8 v1;
    s32 v5;

    if (keepCount < 0) {
    zero:
        record->mExponent = 0;
        record->mDigitCount = 1;
        record->mDigits[0] = '0';
        return;
    }
    v2 = record->mDigitCount;
    if (keepCount >= v2) {
        return;
    }
    v6 = record->mDigits;
    v3 = v6 + keepCount + 1;
    v1 = *--v3 - '0';
    if (v1 == 5) {
        v4 = v6 + v2;
        while (--v4 > v3 && *v4 == '0') {
        }
        if (v4 == v3) {
            v5 = v3[-1] & 1;
        } else {
            v5 = 1;
        }
    } else {
        v5 = v1 > 5;
    }
    while (keepCount != 0) {
        v1 = *--v3 - '0' + v5;
        v5 = v1 > 9;
        if (v5 != 0 || v1 == 0) {
            keepCount--;
        } else {
            *v3 = v1 + '0';
            break;
        }
    }
    if (v5 != 0) {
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

const u16 data_02124d64[128] = {
    4,     4,     4,     4,     4,     4,     4,     4,     4,     0x106, 0x104, 0x104, 0x104, 0x104, 4,     4,
    4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,
    0x142, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x651, 0x651, 0x651, 0x651, 0x651, 0x651, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251,
    0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x471, 0x471, 0x471, 0x471, 0x471, 0x471, 0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,
    0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0xd0,  0xd0,  0xd0,  0xd0,  4};
char *FormatDouble(double value, char *end, FmtSpec spec) {
    struct DigitFormat b13;
    struct DecimalDigits b14;
    char *v15;
    u8 v12;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v16;
    s32 v6;
    u8 *v17;
    s32 i;
    u8 *v18;
    s32 v7;
    s32 v19;

    v12 = spec.mConv;
    v2 = spec.mPrec;
    v1 = v12;
    v4 = spec.mAlt;
    v3 = spec.mSign;
    b13.mUnk_00 = 0;
    b13.mDigitCount = 32;
    ComputeDoubleDigits(&b13, value, &b14);
    v17 = b14.mDigits + b14.mDigitCount;
    while (b14.mDigitCount > 1 && *--v17 == '0') {
        b14.mDigitCount--;
        b14.mExponent++;
    }
    switch (b14.mDigits[0]) {
        case '0':
            b14.mExponent = 0;
            break;
        case 'I':
            if (value < 0.0) {
                v15 = end - 5;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    strcpy(v15, "-INF");
                } else {
                    strcpy(v15, "-inf");
                }
            } else {
                v15 = end - 4;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    strcpy(v15, "INF");
                } else {
                    strcpy(v15, "inf");
                }
            }
            return v15;
        case 'N':
            if (b14.mSign != 0) {
                v15 = end - 5;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    strcpy(v15, "-NAN");
                } else {
                    strcpy(v15, "-nan");
                }
            } else {
                v15 = end - 4;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    strcpy(v15, "NAN");
                } else {
                    strcpy(v15, "nan");
                }
            }
            return v15;
    }
    v15 = end;
    b14.mExponent = b14.mExponent + (b14.mDigitCount - 1);
    *--v15 = 0;
    switch (v1) {
        case 'g':
        case 'G':
            if (b14.mDigitCount > v2) {
                FormatRoundDigitChars(&b14, v2);
            }
            if (b14.mExponent < -4 || b14.mExponent >= v2) {
                if (v4 != 0) {
                    v2--;
                } else {
                    v2 = b14.mDigitCount - 1;
                }
                v1 = v1 == 'g' ? 'e' : 'E';
            } else {
                if (v4 != 0) {
                    v2 -= b14.mExponent + 1;
                } else {
                    v2 = b14.mDigitCount - (b14.mExponent + 1);
                    if (v2 < 0) {
                        v2 = 0;
                    }
                }
                goto L_fixed;
            }
        case 'e':
        case 'E':
            if (b14.mDigitCount > v2 + 1) {
                FormatRoundDigitChars(&b14, v2 + 1);
            }
            v5 = b14.mExponent;
            v16 = '+';
            if (v5 < 0) {
                v5 = -v5;
                v16 = '-';
            }
            for (v19 = 0; v5 != 0 || v19 < 2; v19++) {
                *--v15 = v5 % 10 + '0';
                v5 /= 10;
            }
            *--v15 = v16;
            *--v15 = v1;
            if (v2 + (end - v15) > 509) {
                return 0;
            }
            if (b14.mDigitCount < v2 + 1) {
                for (i = v2 + 2 - b14.mDigitCount; --i != 0;) {
                    *--v15 = '0';
                }
            }
            v18 = b14.mDigits + b14.mDigitCount;
            for (i = b14.mDigitCount - 1; i != 0; i--) {
                *--v15 = *--v18;
            }
            if (v2 != 0 || v4 != 0) {
                *--v15 = '.';
            }
            *--v15 = b14.mDigits[0];
            if (b14.mSign != 0) {
                *--v15 = '-';
            } else if (v3 == 1) {
                *--v15 = '+';
            } else if (v3 == 2) {
                *--v15 = ' ';
            }
            break;
        case 'f':
        case 'F':
        L_fixed:
            v7 = b14.mDigitCount - b14.mExponent - 1;
            if (v7 < 0) {
                v7 = 0;
            }
            if (v7 > v2) {
                FormatRoundDigitChars(&b14, b14.mDigitCount - (v7 - v2));
                v7 = b14.mDigitCount - b14.mExponent - 1;
                if (v7 < 0) {
                    v7 = 0;
                }
            }
            v6 = b14.mExponent + 1;
            if (v6 < 0) {
                v6 = 0;
            }
            if (v6 + v7 > 509) {
                return 0;
            }
            v18 = b14.mDigits + b14.mDigitCount;
            for (i = 0; i < v2 - v7; i++) {
                *--v15 = '0';
            }
            for (i = 0; i < v7 && i < b14.mDigitCount; i++) {
                *--v15 = *--v18;
            }
            for (; i < v7; i++) {
                *--v15 = '0';
            }
            if (v2 != 0 || v4 != 0) {
                *--v15 = '.';
            }
            if (v6 != 0) {
                for (i = 0; i < v6 - b14.mDigitCount; i++) {
                    *--v15 = '0';
                }
                for (; i < v6; i++) {
                    *--v15 = *--v18;
                }
            } else {
                *--v15 = '0';
            }
            if (b14.mSign != 0) {
                *--v15 = '-';
            } else if (v3 == 1) {
                *--v15 = '+';
            } else if (v3 == 2) {
                *--v15 = ' ';
            }
            break;
    }
    return v15;
}

s32 func_0205ee34(void *(*a0)(void *, const char *, u32), void *a1, const char *a2, u8 *a3) {
    u32 v1;
    s32 v2;
    s32 v3;
    const char *v4;
    FmtSpec v5;
    s32 v6;
    s64 v7;
    double v8;
    char v9[512];
    char *v10;
    char *v11;
    char v12 = ' ';

    v2 = 0;
    while (*(u8 *) a2) {
        if (!(v4 = strchr(a2, '%'))) {
            v1 = strlen(a2);
            v2 += v1;
            if (v1 && !a0(a1, a2, v1)) {
                return -1;
            }
            break;
        }
        v1 = v4 - a2;
        v2 += v1;
        if (v1 && !a0(a1, a2, v1)) {
            return -1;
        }
        a2 = ParseFormatSpec(v4, &a3, &v5);

        switch (v5.mConv) {
            case 'd':
            case 'i':
                if (v5.mLen == 3) {
                    v6 = *(s32 *) ((a3 += 4) - 4);
                } else if (v5.mLen == 7) {
                    v7 = *(s64 *) ((a3 += 8) - 8);
                } else if (v5.mLen == 4) {
                    v6 = *(s64 *) ((a3 += 8) - 8);
                } else if (v5.mLen == 5) {
                    v6 = *(u32 *) ((a3 += 4) - 4);
                } else if (v5.mLen == 6) {
                    v6 = *(long *) ((a3 += 4) - 4);
                } else {
                    v6 = *(int *) ((a3 += 4) - 4);
                }
                if (v5.mLen == 2) {
                    v6 = (s16) v6;
                }
                if (v5.mLen == 1) {
                    v6 = (s8) v6;
                }
                if (v5.mLen == 7) {
                    if (!(v10 = FormatInt64(v7, v9 + 512, v5))) {
                        goto error;
                    }
                } else {
                    if (!(v10 = FormatInt32(v6, v9 + 512, v5))) {
                        goto error;
                    }
                }
                v1 = v9 + 512 - 1 - v10;
                break;

            case 'o':
            case 'u':
            case 'x':
            case 'X':
                if (v5.mLen == 3) {
                    v6 = *(s32 *) ((a3 += 4) - 4);
                } else if (v5.mLen == 7) {
                    v7 = *(s64 *) ((a3 += 8) - 8);
                } else if (v5.mLen == 4) {
                    v6 = *(s64 *) ((a3 += 8) - 8);
                } else if (v5.mLen == 5) {
                    v6 = *(u32 *) ((a3 += 4) - 4);
                } else if (v5.mLen == 6) {
                    v6 = *(long *) ((a3 += 4) - 4);
                } else {
                    v6 = *(int *) ((a3 += 4) - 4);
                }
                if (v5.mLen == 2) {
                    v6 = (u16) v6;
                }
                if (v5.mLen == 1) {
                    v6 = (u8) v6;
                }
                if (v5.mLen == 7) {
                    if (!(v10 = FormatInt64(v7, v9 + 512, v5))) {
                        goto error;
                    }
                } else {
                    if (!(v10 = FormatInt32(v6, v9 + 512, v5))) {
                        goto error;
                    }
                }
                v1 = v9 + 512 - 1 - v10;
                break;

            case 'f':
            case 'F':
            case 'e':
            case 'E':
            case 'g':
            case 'G':
                if (v5.mLen == 8) {
                    v8 = *(long double *) ((a3 += 8) - 8);
                } else {
                    v8 = *(double *) ((a3 += 8) - 8);
                }
                if (!(v10 = FormatDouble(v8, v9 + 512, v5))) {
                    goto error;
                }
                v1 = v9 + 512 - 1 - v10;
                break;

            case 'a':
            case 'A':
                if (v5.mLen == 8) {
                    v8 = *(long double *) ((a3 += 8) - 8);
                } else {
                    v8 = *(double *) ((a3 += 8) - 8);
                }
                if (!(v10 = FormatDoubleHex(v8, v9 + 512, v5))) {
                    goto error;
                }
                v1 = v9 + 512 - 1 - v10;
                break;

            case 's':
                if (v5.mLen == 9) {
                    u16 *v13 = *(u16 **) ((a3 += 4) - 4);

                    if (v13 == NULL) {
                        v13 = (u16 *) L"";
                    }
                    if (wcstombs(v9, v13, sizeof(v9)) < 0) {
                        goto error;
                    }
                    v10 = v9;
                } else {
                    v10 = *(char **) ((a3 += 4) - 4);
                }
                if (v10 == NULL) {
                    v10 = "";
                }
                if (v5.mAlt) {
                    v1 = (u8) *v10++;
                    if (v5.mHasPrecision && (s32) v1 > v5.mPrec) {
                        v1 = v5.mPrec;
                    }
                } else if (v5.mHasPrecision) {
                    v1 = v5.mPrec;
                    v11 = memchr(v10, 0, v1);
                    if (v11) {
                        v1 = v11 - v10;
                    }
                } else {
                    v1 = strlen(v10);
                }
                break;

            case 'n':
                v10 = *(char **) ((a3 += 4) - 4);
                switch (v5.mLen) {
                    case 0:
                        *(s32 *) v10 = v2;
                        break;
                    case 2:
                        *(s16 *) v10 = v2;
                        break;
                    case 3:
                        *(s32 *) v10 = v2;
                        break;
                    case 7:
                        *(s64 *) v10 = v2;
                        break;
                }
                continue;

            case 'c':
                v10 = v9;
                *v10 = *(s32 *) ((a3 += 4) - 4);
                v1 = 1;
                break;

            case '%':
                v10 = v9;
                *v10 = '%';
                v1 = 1;
                break;

            case 0xff:
            default:
            error:
                v1 = strlen(v4);
                v2 += v1;
                if (v1 && !a0(a1, v4, v1)) {
                    return -1;
                }
                return v2;
        }

        v3 = v1;
        if (v5.mJustify) {
            v12 = v5.mJustify == 2 ? '0' : ' ';
            if ((*(u8 *) v10 == '+' || *(u8 *) v10 == '-' || *(u8 *) v10 == ' ') && *(u8 *) &v12 == '0') {
                if (!a0(a1, v10, 1)) {
                    return -1;
                }
                v10++;
                v1--;
            }
            while (v3 < v5.mWidth) {
                if (!a0(a1, &v12, 1)) {
                    return -1;
                }
                v3++;
            }
        }
        if (v1 && !a0(a1, v10, v1)) {
            return -1;
        }
        if (!v5.mJustify) {
            while (v3 < v5.mWidth) {
                char v14 = ' ';

                if (!a0(a1, &v14, 1)) {
                    return -1;
                }
                v3++;
            }
        }
        v2 += v3;
    }
    return v2;
}
