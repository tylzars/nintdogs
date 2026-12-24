#include "code_020609e8.h"

// non-matching: size, frame: 153 words differ (first +0xc)
char *func_02060e2c(s32 a0, char *a1, Unk0205ee34 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;

    v1 = a0;
    v2 = (s32) a1;
    v3 = a3.mUnk_0C;
    v5 = a3.mUnk_03;
    v6 = a3.mUnk_05;
    v7 = a3.mUnk_08;
    v8 = (s32) a1 - 1;
    v9 = *(s32 *) ((u8 *) v8);
    v11 = 0;
    v12 = a3.mUnk_01;
    *(s32 *) ((u8 *) v8) = (u32) (0 | (v9 & ~0xff)) >> (4 - (v8 & 3) << 3) | (0 | (v9 & ~0xff))
                                                                                 << 0x20 - (4 - (v8 & 3) << 3);
    v13 = 0;
    if (v1 == 0 && v3 == 0 && (v5 == 0 || v6 != 0x6f)) {
        return (char *) v8;
    }
    switch (v6) {
        case 0x6f:
            v14 = 8;
            v12 = 0;
            break;
        case 0x64:
        case 0x69:
            v14 = 0xa;
            if (v1 < 0) {
                v1 = -v1;
                v11 = 1;
            }
            break;
        case 0x75:
            v14 = 0xa;
            v12 = 0;
            break;
        case 0x58:
        case 0x78:
            v14 = 0x10;
            v12 = 0;
            break;
    }
    do {
        v15 = (u32) v1 % v14;
        v1 = (u32) v1 / v14;
        v16 = v15 < 0xa ? v15 + 0x30 : v6 == 0x78 ? v15 + 0x57 : v15 + 0x37;
        v8--;
        v17 = *(s32 *) ((u8 *) v8);
        *(s32 *) ((u8 *) v8) = (u32) ((v16 & 0xff) | (v17 & ~0xff)) >> (4 - (v8 & 3) << 3) |
                               ((v16 & 0xff) | (v17 & ~0xff)) << 0x20 - (4 - (v8 & 3) << 3);
        v13++;
    } while (v1 != 0);
    if (v14 == 8 && v5 != 0 && (*(s32 *) ((u8 *) v8) & 0xff) != 0x30) {
        v8--;
        v18 = *(s32 *) ((u8 *) v8);
        *(s32 *) ((u8 *) v8) = (u32) (0x30 | (v18 & ~0xff)) >> (4 - (v8 & 3) << 3) | (0x30 | (v18 & ~0xff))
                                                                                         << 0x20 - (4 - (v8 & 3) << 3);
        v13++;
    }
    if (a3.mUnk_00 == 2) {
        v3 = v7;
        if (v11 != 0 || v12 != 0) {
            v3--;
        }
        if (v14 == 0x10 && v5 != 0) {
            v3 -= 2;
        }
    }
    if (v3 + (v2 - v8) > 0x1fd) {
        return 0;
    }
    while (v13 < v3) {
        v8--;
        v19 = *(s32 *) ((u8 *) v8);
        v13++;
        *(s32 *) ((u8 *) v8) = (u32) (0x30 | (v19 & ~0xff)) >> (4 - (v8 & 3) << 3) | (0x30 | (v19 & ~0xff))
                                                                                         << 0x20 - (4 - (v8 & 3) << 3);
    }
    if (v14 == 0x10 && v5 != 0) {
        v20 = v8 - 1;
        *(s32 *) ((u8 *) v20) = (u32) ((v6 & 0xff) | (*(s32 *) ((u8 *) v20) & ~0xff)) >> (4 - (v20 & 3) << 3) |
                                ((v6 & 0xff) | (*(s32 *) ((u8 *) v20) & ~0xff)) << 0x20 - (4 - (v20 & 3) << 3);
        v8 -= 2;
        v21 = *(s32 *) ((u8 *) v8);
        *(s32 *) ((u8 *) v8) = (u32) (0x30 | (v21 & ~0xff)) >> (4 - (v8 & 3) << 3) | (0x30 | (v21 & ~0xff))
                                                                                         << 0x20 - (4 - (v8 & 3) << 3);
    }
    if (v11 != 0) {
        v8--;
        v24 = *(s32 *) ((u8 *) v8);
        *(s32 *) ((u8 *) v8) = (u32) (0x2d | (v24 & ~0xff)) >> (4 - (v8 & 3) << 3) | (0x2d | (v24 & ~0xff))
                                                                                         << 0x20 - (4 - (v8 & 3) << 3);
    } else if (v12 == 1) {
        v8--;
        v23 = *(s32 *) ((u8 *) v8);
        *(s32 *) ((u8 *) v8) = (u32) (0x2b | (v23 & ~0xff)) >> (4 - (v8 & 3) << 3) | (0x2b | (v23 & ~0xff))
                                                                                         << 0x20 - (4 - (v8 & 3) << 3);
    } else if (v12 == 2) {
        v8--;
        v22 = *(s32 *) ((u8 *) v8);
        *(s32 *) ((u8 *) v8) = (u32) (0x20 | (v22 & ~0xff)) >> (4 - (v8 & 3) << 3) | (0x20 | (v22 & ~0xff))
                                                                                         << 0x20 - (4 - (v8 & 3) << 3);
    }
    return (char *) v8;
}

// non-matching: size, frame: strb vs ldr, and, bic, orr, and, rsb, lsl, ror, str; 348 bytes smaller (0x2e8 vs 0x444)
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
