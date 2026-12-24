#include "code_0205f76c.h"

// non-matching: frame, regs: ldr r7 at +0x18 and ldr r8 at +0x1c vs ldr r8 and ldr r7; 75 words differ (first +0x18)
char *func_0205f76c(double a0, char *a1, Unk0205ee34 a2) {
    struct Unk020622f4A f;
    struct Unk02063494Z d;
    char *p;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 c;
    s32 v6;
    s32 i;
    u8 *q;
    s32 v7;
    s32 n;

    v2 = a2.mUnk_0C;
    v1 = a2.mUnk_05;
    v4 = a2.mUnk_03;
    v3 = a2.mUnk_01;
    f.mUnk_00 = 0;
    f.mUnk_02 = 32;
    func_020626bc(&f, a0, &d);
    q = d.mUnk_05 + d.mUnk_04;
    while (d.mUnk_04 > 1 && *--q == '0') {
        d.mUnk_04--;
        d.mUnk_02++;
    }
    switch (d.mUnk_05[0]) {
        case '0':
            d.mUnk_02 = 0;
            break;
        case 'I':
            if (a0 < 0.0) {
                p = a1 - 5;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(p, data_0213c9c8);
                } else {
                    func_02062130(p, data_0213c9d0);
                }
            } else {
                p = a1 - 4;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(p, data_0213c9d8);
                } else {
                    func_02062130(p, data_0213c9dc);
                }
            }
            return p;
        case 'N':
            if (d.mUnk_00 != 0) {
                p = a1 - 5;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(p, data_0213c9e0);
                } else {
                    func_02062130(p, data_0213c9e8);
                }
            } else {
                p = a1 - 4;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(p, data_0213c9f0);
                } else {
                    func_02062130(p, data_0213c9f4);
                }
            }
            return p;
    }
    p = a1;
    d.mUnk_02 = d.mUnk_02 + (d.mUnk_04 - 1);
    *--p = 0;
    switch (v1) {
        case 'g':
        case 'G':
            if (d.mUnk_04 > v2) {
                func_02060124(&d, v2);
            }
            if (d.mUnk_02 < -4 || d.mUnk_02 >= v2) {
                if (v4 != 0) {
                    v2--;
                } else {
                    v2 = d.mUnk_04 - 1;
                }
                v1 = v1 == 'g' ? 'e' : 'E';
            } else {
                if (v4 != 0) {
                    v2 -= d.mUnk_02 + 1;
                } else {
                    v2 = d.mUnk_04 - (d.mUnk_02 + 1);
                    if (v2 < 0) {
                        v2 = 0;
                    }
                }
                goto L_fixed;
            }
        case 'e':
        case 'E':
            if (d.mUnk_04 > v2 + 1) {
                func_02060124(&d, v2 + 1);
            }
            v5 = d.mUnk_02;
            c = '+';
            if (v5 < 0) {
                v5 = -v5;
                c = '-';
            }
            for (n = 0; v5 != 0 || n < 2; n++) {
                *--p = v5 % 10 + '0';
                v5 /= 10;
            }
            *--p = c;
            *--p = v1;
            if (v2 + (a1 - p) > 509) {
                return 0;
            }
            if (d.mUnk_04 < v2 + 1) {
                for (i = v2 + 2 - d.mUnk_04; --i != 0;) {
                    *--p = '0';
                }
            }
            q = d.mUnk_05 + d.mUnk_04;
            for (i = d.mUnk_04 - 1; i != 0; i--) {
                *--p = *--q;
            }
            if (v2 != 0 || v4 != 0) {
                *--p = '.';
            }
            *--p = d.mUnk_05[0];
            if (d.mUnk_00 != 0) {
                *--p = '-';
            } else if (v3 == 1) {
                *--p = '+';
            } else if (v3 == 2) {
                *--p = ' ';
            }
            break;
        case 'f':
        case 'F':
        L_fixed:
            v7 = d.mUnk_04 - d.mUnk_02 - 1;
            if (v7 < 0) {
                v7 = 0;
            }
            if (v7 > v2) {
                func_02060124(&d, d.mUnk_04 - (v7 - v2));
                v7 = d.mUnk_04 - d.mUnk_02 - 1;
                if (v7 < 0) {
                    v7 = 0;
                }
            }
            v6 = d.mUnk_02 + 1;
            if (v6 < 0) {
                v6 = 0;
            }
            if (v6 + v7 > 509) {
                return 0;
            }
            q = d.mUnk_05 + d.mUnk_04;
            for (i = 0; i < v2 - v7; i++) {
                *--p = '0';
            }
            for (i = 0; i < v7 && i < d.mUnk_04; i++) {
                *--p = *--q;
            }
            for (; i < v7; i++) {
                *--p = '0';
            }
            if (v2 != 0 || v4 != 0) {
                *--p = '.';
            }
            if (v6 != 0) {
                for (i = 0; i < v6 - d.mUnk_04; i++) {
                    *--p = '0';
                }
                for (; i < v6; i++) {
                    *--p = *--q;
                }
            } else {
                *--p = '0';
            }
            if (d.mUnk_00 != 0) {
                *--p = '-';
            } else if (v3 == 1) {
                *--p = '+';
            } else if (v3 == 2) {
                *--p = ' ';
            }
            break;
    }
    return p;
}
