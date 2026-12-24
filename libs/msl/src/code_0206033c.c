#include "code_0206033c.h"

#include "code_020609e8.h"

char data_0213c9f8[8] = "0x0p0";

// non-matching: size, frame: mov fp, sp vs no mov; sub sp #76 vs #72; 24 bytes larger
char *func_0206033c(double a0, char *a1, Unk0205ee34 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020622f4A f;
    Unk0205ee34 e;
    struct Unk02063494Z d;
    char *p;
    u8 *b;
    u8 t;
    u8 v;
    s32 i;
    s32 n;
    s32 v5;
    u32 v6;

    v1 = a2.mUnk_0C;
    v2 = a2.mUnk_05;
    v3 = a2.mUnk_03;
    v4 = a2.mUnk_01;
    if (v1 > 509) {
        return 0;
    }
    f.mUnk_00 = 0;
    f.mUnk_02 = 32;
    func_020626bc(&f, a0, &d);
    if (0.0 == func_020622f4(a0)) {
        p = a1 - 6;
        func_02062130(p, data_0213c9f8);
        return p;
    }
    if (d.mUnk_05[0] == 'I') {
        if (d.mUnk_00 != 0) {
            p = a1 - 5;
            if (v2 == 'A') {
                func_02062130(p, data_0213c9c8);
            } else {
                func_02062130(p, data_0213c9d0);
            }
        } else {
            p = a1 - 4;
            if (v2 == 'A') {
                func_02062130(p, data_0213c9d8);
            } else {
                func_02062130(p, data_0213c9dc);
            }
        }
        return p;
    }
    if (d.mUnk_05[0] == 'N') {
        if (d.mUnk_00 != 0) {
            p = a1 - 5;
            if (v2 == 'A') {
                func_02062130(p, data_0213c9e0);
            } else {
                func_02062130(p, data_0213c9e8);
            }
        } else {
            p = a1 - 4;
            if (v2 == 'A') {
                func_02062130(p, data_0213c9f0);
            } else {
                func_02062130(p, data_0213c9f4);
            }
        }
        return p;
    }
    e.mUnk_00 = 1;
    e.mUnk_01 = 1;
    e.mUnk_02 = 0;
    e.mUnk_03 = 0;
    e.mUnk_04 = 0;
    e.mUnk_08 = 0;
    e.mUnk_0C = 1;
    e.mUnk_05 = 'd';
    b = (u8 *) &a0;
    for (i = 0; i < 4; i++) {
        t = b[i];
        b[i] = b[7 - i];
        b[7 - i] = t;
    }
    v6 = (((u8 *) &a0)[0] << 25) | (((u8 *) &a0)[1] << 17);
    v6 = (v6 >> 21) & 0x7ff;
    p = func_02060e2c(v6 - 1023, a1, e);
    if (v2 == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }
    n = v1;
    v5 = v1 * 4 + 11;
    b = (u8 *) &a0;
    for (; n >= 1; n--) {
        if (v5 < 64) {
            v = b[v5 >> 3] >> (7 - (v5 & 7));
            if ((v5 & ~7) != ((v5 - 4) & ~7)) {
                v = v | (b[(v5 >> 3) - 1] << 8) >> (7 - (v5 & 7));
            }
            v &= 15;
            if (v < 10) {
                v += '0';
            } else if (v2 == 'a') {
                v += 'a' - 10;
            } else {
                v += 'A' - 10;
            }
        } else {
            v = '0';
        }
        *--p = v;
        v5 -= 4;
    }
    if (v1 != 0 || v3 != 0) {
        *--p = '.';
    }
    *--p = '1';
    if (v2 == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';
    if (d.mUnk_00 != 0) {
        *--p = '-';
    } else if (v4 == 1) {
        *--p = '+';
    } else if (v4 == 2) {
        *--p = ' ';
    }
    return p;
}
