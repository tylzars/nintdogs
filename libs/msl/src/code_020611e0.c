#include "code_020611e0.h"
#include "code_0205ee34.h"

const char *func_020611e0(const char *a0, u8 **a1, Unk0205ee34 *a2) {
    Unk0205ee34 v1;
    const char *v2;
    s32 v3;
    s32 v4;

    v2 = a0;
    v1.mUnk_00 = 1;
    v1.mUnk_01 = 0;
    v1.mUnk_02 = 0;
    v1.mUnk_03 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0;
    v1.mUnk_0C = 0;
    if ((v3 = *(u8 *) ++v2) == '%') {
        v1.mUnk_05 = v3;
        *a2 = v1;
        return v2 + 1;
    }
    for (;;) {
        v4 = 1;
        switch (v3) {
            case '-':
                v1.mUnk_00 = 0;
                break;
            case '+':
                v1.mUnk_01 = 1;
                break;
            case ' ':
                if (v1.mUnk_01 != 1) {
                    v1.mUnk_01 = 2;
                }
                break;
            case '#':
                v1.mUnk_03 = 1;
                break;
            case '0':
                if (v1.mUnk_00 != 0) {
                    v1.mUnk_00 = 2;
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
        v1.mUnk_08 = *(s32 *) ((*a1 += 4) - 4);
        if (v1.mUnk_08 < 0) {
            v1.mUnk_00 = 0;
            v1.mUnk_08 = -v1.mUnk_08;
        }
        v3 = *(u8 *) ++v2;
    } else {
        while ((v3 < 0 || v3 >= 128) ? 0 : data_02124d64[v3] & 8) {
            v1.mUnk_08 = v1.mUnk_08 * 10 + (v3 - '0');
            v3 = *(u8 *) ++v2;
        }
    }
    if (v1.mUnk_08 > 509) {
        v1.mUnk_05 = 255;
        *a2 = v1;
        return v2 + 1;
    }
    if (v3 == '.') {
        v1.mUnk_02 = 1;
        if ((v3 = *(u8 *) ++v2) == '*') {
            v1.mUnk_0C = *(s32 *) ((*a1 += 4) - 4);
            if (v1.mUnk_0C < 0) {
                v1.mUnk_02 = 0;
            }
            v3 = *(u8 *) ++v2;
        } else {
            while ((v3 < 0 || v3 >= 128) ? 0 : data_02124d64[v3] & 8) {
                v1.mUnk_0C = v1.mUnk_0C * 10 + (v3 - '0');
                v3 = *(u8 *) ++v2;
            }
        }
    }
    v4 = 1;
    switch (v3) {
        case 'h':
            v1.mUnk_04 = 2;
            if (*(u8 *) &v2[1] == 'h') {
                v1.mUnk_04 = 1;
                v3 = *(u8 *) ++v2;
            }
            break;
        case 'l':
            v1.mUnk_04 = 3;
            if (*(u8 *) &v2[1] == 'l') {
                v1.mUnk_04 = 7;
                v3 = *(u8 *) ++v2;
            }
            break;
        case 'L':
            v1.mUnk_04 = 8;
            break;
        case 'j':
            v1.mUnk_04 = 4;
            break;
        case 'z':
            v1.mUnk_04 = 5;
            break;
        case 't':
            v1.mUnk_04 = 6;
            break;
        default:
            v4 = 0;
            break;
    }
    if (v4) {
        v3 = *(u8 *) ++v2;
    }
    v1.mUnk_05 = v3;
    switch (v3) {
        case 'd':
        case 'i':
        case 'u':
        case 'o':
        case 'x':
        case 'X':
            if (v1.mUnk_04 == 8) {
                v1.mUnk_05 = 255;
                break;
            }
            if (v1.mUnk_02 == 0) {
                v1.mUnk_0C = 1;
            } else if (v1.mUnk_00 == 2) {
                v1.mUnk_00 = 1;
            }
            break;
        case 'f':
        case 'F':
            if (v1.mUnk_04 == 2 || v1.mUnk_04 == 4 || v1.mUnk_04 == 5 || v1.mUnk_04 == 6 || v1.mUnk_04 == 7) {
                v1.mUnk_05 = 255;
                break;
            }
            if (v1.mUnk_02 == 0) {
                v1.mUnk_0C = 6;
            }
            break;
        case 'a':
        case 'A':
            if (v1.mUnk_02 == 0) {
                v1.mUnk_0C = 13;
            }
            if (v1.mUnk_04 == 2 || v1.mUnk_04 == 4 || v1.mUnk_04 == 5 || v1.mUnk_04 == 6 || v1.mUnk_04 == 7 ||
                v1.mUnk_04 == 1) {
                v1.mUnk_05 = 255;
            }
            break;
        case 'g':
        case 'G':
            if (v1.mUnk_0C == 0) {
                v1.mUnk_0C = 1;
            }
        case 'e':
        case 'E':
            if (v1.mUnk_04 == 2 || v1.mUnk_04 == 4 || v1.mUnk_04 == 5 || v1.mUnk_04 == 6 || v1.mUnk_04 == 7 ||
                v1.mUnk_04 == 1) {
                v1.mUnk_05 = 255;
                break;
            }
            if (v1.mUnk_02 == 0) {
                v1.mUnk_0C = 6;
            }
            break;
        case 'p':
            v1.mUnk_05 = 'x';
            v1.mUnk_03 = 1;
            v1.mUnk_04 = 3;
            v1.mUnk_0C = 8;
            break;
        case 'c':
            if (v1.mUnk_04 == 3) {
                v1.mUnk_04 = 9;
            } else if (v1.mUnk_02 != 0 || v1.mUnk_04 != 0) {
                v1.mUnk_05 = 255;
            }
            break;
        case 's':
            if (v1.mUnk_04 == 3) {
                v1.mUnk_04 = 9;
            } else if (v1.mUnk_04 != 0) {
                v1.mUnk_05 = 255;
            }
            break;
        case 'n':
            if (v1.mUnk_04 == 8) {
                v1.mUnk_05 = 255;
            }
            break;
        default:
            v1.mUnk_05 = 255;
            break;
    }
    *a2 = v1;
    return v2 + 1;
}
