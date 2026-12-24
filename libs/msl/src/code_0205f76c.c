#include "code_0205f76c.h"

const u16 data_02124d64[128] = {
    4,     4,     4,     4,     4,     4,     4,     4,     4,     0x106, 0x104, 0x104, 0x104, 0x104, 4,     4,
    4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,
    0x142, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x651, 0x651, 0x651, 0x651, 0x651, 0x651, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251,
    0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x471, 0x471, 0x471, 0x471, 0x471, 0x471, 0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,
    0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0xd0,  0xd0,  0xd0,  0xd0,  4};
char data_0213c9c8[] = "-INF";

char data_0213c9d0[] = "-inf";

char data_0213c9d8[] = "INF";

char data_0213c9dc[] = "inf";

char data_0213c9e0[] = "-NAN";

char data_0213c9e8[] = "-nan";

char data_0213c9f0[] = "NAN";

char data_0213c9f4[] = "nan";

char *func_0205f76c(double a0, char *a1, Unk0205ee34 a2) {
    struct Unk020622f4A b13;
    struct Unk02063494Z b14;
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

    v12 = a2.mUnk_05;
    v2 = a2.mUnk_0C;
    v1 = v12;
    v4 = a2.mUnk_03;
    v3 = a2.mUnk_01;
    b13.mUnk_00 = 0;
    b13.mUnk_02 = 32;
    func_020626bc(&b13, a0, &b14);
    v17 = b14.mUnk_05 + b14.mUnk_04;
    while (b14.mUnk_04 > 1 && *--v17 == '0') {
        b14.mUnk_04--;
        b14.mUnk_02++;
    }
    switch (b14.mUnk_05[0]) {
        case '0':
            b14.mUnk_02 = 0;
            break;
        case 'I':
            if (a0 < 0.0) {
                v15 = a1 - 5;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(v15, data_0213c9c8);
                } else {
                    func_02062130(v15, data_0213c9d0);
                }
            } else {
                v15 = a1 - 4;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(v15, data_0213c9d8);
                } else {
                    func_02062130(v15, data_0213c9dc);
                }
            }
            return v15;
        case 'N':
            if (b14.mUnk_00 != 0) {
                v15 = a1 - 5;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(v15, data_0213c9e0);
                } else {
                    func_02062130(v15, data_0213c9e8);
                }
            } else {
                v15 = a1 - 4;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(v15, data_0213c9f0);
                } else {
                    func_02062130(v15, data_0213c9f4);
                }
            }
            return v15;
    }
    v15 = a1;
    b14.mUnk_02 = b14.mUnk_02 + (b14.mUnk_04 - 1);
    *--v15 = 0;
    switch (v1) {
        case 'g':
        case 'G':
            if (b14.mUnk_04 > v2) {
                func_02060124(&b14, v2);
            }
            if (b14.mUnk_02 < -4 || b14.mUnk_02 >= v2) {
                if (v4 != 0) {
                    v2--;
                } else {
                    v2 = b14.mUnk_04 - 1;
                }
                v1 = v1 == 'g' ? 'e' : 'E';
            } else {
                if (v4 != 0) {
                    v2 -= b14.mUnk_02 + 1;
                } else {
                    v2 = b14.mUnk_04 - (b14.mUnk_02 + 1);
                    if (v2 < 0) {
                        v2 = 0;
                    }
                }
                goto L_fixed;
            }
        case 'e':
        case 'E':
            if (b14.mUnk_04 > v2 + 1) {
                func_02060124(&b14, v2 + 1);
            }
            v5 = b14.mUnk_02;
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
            if (v2 + (a1 - v15) > 509) {
                return 0;
            }
            if (b14.mUnk_04 < v2 + 1) {
                for (i = v2 + 2 - b14.mUnk_04; --i != 0;) {
                    *--v15 = '0';
                }
            }
            v18 = b14.mUnk_05 + b14.mUnk_04;
            for (i = b14.mUnk_04 - 1; i != 0; i--) {
                *--v15 = *--v18;
            }
            if (v2 != 0 || v4 != 0) {
                *--v15 = '.';
            }
            *--v15 = b14.mUnk_05[0];
            if (b14.mUnk_00 != 0) {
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
            v7 = b14.mUnk_04 - b14.mUnk_02 - 1;
            if (v7 < 0) {
                v7 = 0;
            }
            if (v7 > v2) {
                func_02060124(&b14, b14.mUnk_04 - (v7 - v2));
                v7 = b14.mUnk_04 - b14.mUnk_02 - 1;
                if (v7 < 0) {
                    v7 = 0;
                }
            }
            v6 = b14.mUnk_02 + 1;
            if (v6 < 0) {
                v6 = 0;
            }
            if (v6 + v7 > 509) {
                return 0;
            }
            v18 = b14.mUnk_05 + b14.mUnk_04;
            for (i = 0; i < v2 - v7; i++) {
                *--v15 = '0';
            }
            for (i = 0; i < v7 && i < b14.mUnk_04; i++) {
                *--v15 = *--v18;
            }
            for (; i < v7; i++) {
                *--v15 = '0';
            }
            if (v2 != 0 || v4 != 0) {
                *--v15 = '.';
            }
            if (v6 != 0) {
                for (i = 0; i < v6 - b14.mUnk_04; i++) {
                    *--v15 = '0';
                }
                for (; i < v6; i++) {
                    *--v15 = *--v18;
                }
            } else {
                *--v15 = '0';
            }
            if (b14.mUnk_00 != 0) {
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
