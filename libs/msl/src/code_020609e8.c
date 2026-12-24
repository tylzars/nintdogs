#include "code_020609e8.h"

char *func_02060e2c(s32 a0, char *a1, Unk0205ee34 a2) {
    s32 v1;
    u8 v3;
    s32 v4;
    u8 v5;
    u32 v6;
    s32 d;
    char *p;
    s32 v7;
    s32 v2;
    u8 v8;

    v2 = a2.mUnk_0C;
    v5 = a2.mUnk_03;
    v8 = a2.mUnk_05;
    v4 = a2.mUnk_08;
    v3 = a2.mUnk_01;
    p = a1;
    v1 = 0;
    *--p = v1;
    v7 = 0;
    if (a0 == 0 && v2 == 0 && (v5 == 0 || v8 != 'o')) {
        return p;
    }
    switch (v8) {
        case 'd':
        case 'i':
            v6 = 10;
            if (a0 < 0) {
                a0 = -a0;
                v1 = 1;
            }
            break;
        case 'o':
            v6 = 8;
            v3 = 0;
            break;
        case 'u':
            v6 = 10;
            v3 = 0;
            break;
        case 'X':
        case 'x':
            v6 = 16;
            v3 = 0;
            break;
    }
    do {
        d = (u32) a0 % v6;
        a0 = (u32) a0 / v6;
        if (d < 10) {
            d += '0';
        } else if (v8 == 'x') {
            d += 'a' - 10;
        } else {
            d += 'A' - 10;
        }
        *--p = d;
        v7++;
    } while (a0 != 0);
    if (v6 == 8 && v5 != 0 && *(u8 *) p != '0') {
        *--p = '0';
        v7++;
    }
    if (a2.mUnk_00 == 2) {
        v2 = v4;
        if (v1 != 0 || v3 != 0) {
            v2--;
        }
        if (v6 == 16 && v5 != 0) {
            v2 -= 2;
        }
    }
    if (v2 + (a1 - p) > 0x1fd) {
        return 0;
    }
    while (v7 < v2) {
        *--p = '0';
        v7++;
    }
    if (v6 == 16 && v5 != 0) {
        *--p = v8;
        *--p = '0';
    }
    if (v1 != 0) {
        *--p = '-';
    } else if (v3 == 1) {
        *--p = '+';
    } else if (v3 == 2) {
        *--p = ' ';
    }
    return p;
}

char *func_020609e8(s64 a0, char *a1, Unk0205ee34 a2) {
    s32 v1;
    s32 v2;
    u8 v3;
    s32 v4;
    u8 v5;
    u64 v6;
    s32 d;
    char *p;
    s32 v7;
    u8 v8;

    v2 = a2.mUnk_0C;
    v5 = a2.mUnk_03;
    v8 = a2.mUnk_05;
    v4 = a2.mUnk_08;
    v3 = a2.mUnk_01;
    p = a1;
    v1 = 0;
    *--p = v1;
    v7 = 0;
    if (a0 == 0 && v2 == 0 && (v5 == 0 || v8 != 'o')) {
        return p;
    }
    switch (v8) {
        case 'd':
        case 'i':
            v6 = 10;
            if (a0 < 0) {
                a0 = -a0;
                v1 = 1;
            }
            break;
        case 'o':
            v6 = 8;
            v3 = 0;
            break;
        case 'u':
            v6 = 10;
            v3 = 0;
            break;
        case 'X':
        case 'x':
            v6 = 16;
            v3 = 0;
            break;
    }
    do {
        d = (u64) a0 % v6;
        a0 = (u64) a0 / v6;
        if (d < 10) {
            d += '0';
        } else if (v8 == 'x') {
            d += 'a' - 10;
        } else {
            d += 'A' - 10;
        }
        *--p = d;
        v7++;
    } while (a0 != 0);
    if (v6 == 8 && v5 != 0 && *(u8 *) p != '0') {
        *--p = '0';
        v7++;
    }
    if (a2.mUnk_00 == 2) {
        v2 = v4;
        if (v1 != 0 || v3 != 0) {
            v2--;
        }
        if (v6 == 16 && v5 != 0) {
            v2 -= 2;
        }
    }
    if (v2 + (a1 - p) > 0x1fd) {
        return 0;
    }
    while (v7 < v2) {
        *--p = '0';
        v7++;
    }
    if (v6 == 16 && v5 != 0) {
        *--p = v8;
        *--p = '0';
    }
    if (v1 != 0) {
        *--p = '-';
    } else if (v3 == 1) {
        *--p = '+';
    } else if (v3 == 2) {
        *--p = ' ';
    }
    return p;
}
