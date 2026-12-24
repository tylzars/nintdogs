#include "code_0205ee34.h"
#include "code_020609e8.h"
#include "code_0205e954.h"
#include "code_0205eb60.h"
#include "code_020611e0.h"
#include "code_02061db0.h"
#include "code_02062294.h"

#pragma dont_reuse_strings off

char *func_0206033c(double a0, char *a1, Unk0205ee34 a2) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    struct Unk020622f4A b7;
    Unk0205ee34 b8;
    struct Unk02063494Z b9;
    s32 i;
    u8 v10;
    u8 *b2;
    u32 v6;
    u8 *v11;
    char *v12;
    u8 v13;
    s32 v14;
    s32 v5;

    v1 = a2.mUnk_0C;
    v2 = a2.mUnk_05;
    v3 = a2.mUnk_03;
    v4 = a2.mUnk_01;
    if (v1 > 509) {
        return 0;
    }
    b7.mUnk_00 = 0;
    b7.mUnk_02 = 32;
    func_020626bc(&b7, a0, &b9);
    if (0.0 == func_020622f4(a0)) {
        v12 = a1 - 6;
        func_02062130(v12, "0x0p0");
        return v12;
    }
    if (b9.mUnk_05[0] == 'I') {
        if (b9.mUnk_00 != 0) {
            v12 = a1 - 5;
            if (v2 == 'A') {
                func_02062130(v12, "-INF");
            } else {
                func_02062130(v12, "-inf");
            }
        } else {
            v12 = a1 - 4;
            if (v2 == 'A') {
                func_02062130(v12, "INF");
            } else {
                func_02062130(v12, "inf");
            }
        }
        return v12;
    }
    if (b9.mUnk_05[0] == 'N') {
        if (b9.mUnk_00 != 0) {
            v12 = a1 - 5;
            if (v2 == 'A') {
                func_02062130(v12, "-NAN");
            } else {
                func_02062130(v12, "-nan");
            }
        } else {
            v12 = a1 - 4;
            if (v2 == 'A') {
                func_02062130(v12, "NAN");
            } else {
                func_02062130(v12, "nan");
            }
        }
        return v12;
    }
    b8.mUnk_00 = 1;
    b8.mUnk_01 = 1;
    b8.mUnk_02 = 0;
    b8.mUnk_03 = 0;
    b8.mUnk_04 = 0;
    b8.mUnk_08 = 0;
    b8.mUnk_0C = 1;
    b8.mUnk_05 = 'd';
    v11 = (u8 *) &a0;
    for (i = 0; i < 4; i++) {
        v10 = v11[i];
        v11[i] = v11[7 - i];
        v11[7 - i] = v10;
    }
    v6 = (((u8 *) &a0)[0] << 25) | (((u8 *) &a0)[1] << 17);
    v6 = (v6 >> 21) & 0x7ff;
    v12 = func_02060e2c(v6 - 1023, a1, b8);
    if (v2 == 'a') {
        *--v12 = 'p';
    } else {
        *--v12 = 'P';
    }
    v14 = v1;
    v5 = v1 * 4 + 11;
    b2 = (u8 *) &a0;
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
    if (b9.mUnk_00 != 0) {
        *--v12 = '-';
    } else if (v4 == 1) {
        *--v12 = '+';
    } else if (v4 == 2) {
        *--v12 = ' ';
    }
    return v12;
}

void func_02060124(struct Unk02063494Z *a0, s32 a1) {
    u8 *v6;
    u8 *v3;
    u8 *v4;
    s32 v2;
    u8 v1;
    s32 v5;

    if (a1 < 0) {
    zero:
        a0->mUnk_02 = 0;
        a0->mUnk_04 = 1;
        a0->mUnk_05[0] = '0';
        return;
    }
    v2 = a0->mUnk_04;
    if (a1 >= v2) {
        return;
    }
    v6 = a0->mUnk_05;
    v3 = v6 + a1 + 1;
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
    while (a1 != 0) {
        v1 = *--v3 - '0' + v5;
        v5 = v1 > 9;
        if (v5 != 0 || v1 == 0) {
            a1--;
        } else {
            *v3 = v1 + '0';
            break;
        }
    }
    if (v5 != 0) {
        a0->mUnk_02 = a0->mUnk_02 + 1;
        a0->mUnk_04 = 1;
        a0->mUnk_05[0] = '1';
        return;
    }
    if (a1 == 0) {
        goto zero;
    }
    a0->mUnk_04 = a1;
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
                    func_02062130(v15, "-INF");
                } else {
                    func_02062130(v15, "-inf");
                }
            } else {
                v15 = a1 - 4;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(v15, "INF");
                } else {
                    func_02062130(v15, "inf");
                }
            }
            return v15;
        case 'N':
            if (b14.mUnk_00 != 0) {
                v15 = a1 - 5;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(v15, "-NAN");
                } else {
                    func_02062130(v15, "-nan");
                }
            } else {
                v15 = a1 - 4;
                if ((v1 < 0 || v1 >= 128) ? 0 : data_02124d64[v1] & 0x200) {
                    func_02062130(v15, "NAN");
                } else {
                    func_02062130(v15, "nan");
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

s32 func_0205ee34(void *(*a0)(void *, const char *, u32), void *a1, const char *a2, u8 *a3) {
    u32 v1;
    s32 v2;
    s32 v3;
    const char *v4;
    Unk0205ee34 v5;
    s32 v6;
    s64 v7;
    double v8;
    char v9[512];
    char *v10;
    char *v11;
    char v12 = ' ';

    v2 = 0;
    while (*(u8 *) a2) {
        if (!(v4 = func_02061f00(a2, '%'))) {
            v1 = func_02062294(a2);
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
        a2 = func_020611e0(v4, &a3, &v5);

        switch (v5.mUnk_05) {
            case 'd':
            case 'i':
                if (v5.mUnk_04 == 3) {
                    v6 = *(s32 *) ((a3 += 4) - 4);
                } else if (v5.mUnk_04 == 7) {
                    v7 = *(s64 *) ((a3 += 8) - 8);
                } else if (v5.mUnk_04 == 4) {
                    v6 = *(s64 *) ((a3 += 8) - 8);
                } else if (v5.mUnk_04 == 5) {
                    v6 = *(u32 *) ((a3 += 4) - 4);
                } else if (v5.mUnk_04 == 6) {
                    v6 = *(long *) ((a3 += 4) - 4);
                } else {
                    v6 = *(int *) ((a3 += 4) - 4);
                }
                if (v5.mUnk_04 == 2) {
                    v6 = (s16) v6;
                }
                if (v5.mUnk_04 == 1) {
                    v6 = (s8) v6;
                }
                if (v5.mUnk_04 == 7) {
                    if (!(v10 = func_020609e8(v7, v9 + 512, v5))) {
                        goto error;
                    }
                } else {
                    if (!(v10 = func_02060e2c(v6, v9 + 512, v5))) {
                        goto error;
                    }
                }
                v1 = v9 + 512 - 1 - v10;
                break;

            case 'o':
            case 'u':
            case 'x':
            case 'X':
                if (v5.mUnk_04 == 3) {
                    v6 = *(s32 *) ((a3 += 4) - 4);
                } else if (v5.mUnk_04 == 7) {
                    v7 = *(s64 *) ((a3 += 8) - 8);
                } else if (v5.mUnk_04 == 4) {
                    v6 = *(s64 *) ((a3 += 8) - 8);
                } else if (v5.mUnk_04 == 5) {
                    v6 = *(u32 *) ((a3 += 4) - 4);
                } else if (v5.mUnk_04 == 6) {
                    v6 = *(long *) ((a3 += 4) - 4);
                } else {
                    v6 = *(int *) ((a3 += 4) - 4);
                }
                if (v5.mUnk_04 == 2) {
                    v6 = (u16) v6;
                }
                if (v5.mUnk_04 == 1) {
                    v6 = (u8) v6;
                }
                if (v5.mUnk_04 == 7) {
                    if (!(v10 = func_020609e8(v7, v9 + 512, v5))) {
                        goto error;
                    }
                } else {
                    if (!(v10 = func_02060e2c(v6, v9 + 512, v5))) {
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
                if (v5.mUnk_04 == 8) {
                    v8 = *(long double *) ((a3 += 8) - 8);
                } else {
                    v8 = *(double *) ((a3 += 8) - 8);
                }
                if (!(v10 = func_0205f76c(v8, v9 + 512, v5))) {
                    goto error;
                }
                v1 = v9 + 512 - 1 - v10;
                break;

            case 'a':
            case 'A':
                if (v5.mUnk_04 == 8) {
                    v8 = *(long double *) ((a3 += 8) - 8);
                } else {
                    v8 = *(double *) ((a3 += 8) - 8);
                }
                if (!(v10 = func_0206033c(v8, v9 + 512, v5))) {
                    goto error;
                }
                v1 = v9 + 512 - 1 - v10;
                break;

            case 's':
                if (v5.mUnk_04 == 9) {
                    u16 *v13 = *(u16 **) ((a3 += 4) - 4);

                    if (v13 == NULL) {
                        v13 = (u16 *) L"";
                    }
                    if (func_0205ea7c(v9, v13, sizeof(v9)) < 0) {
                        goto error;
                    }
                    v10 = v9;
                } else {
                    v10 = *(char **) ((a3 += 4) - 4);
                }
                if (v10 == NULL) {
                    v10 = "";
                }
                if (v5.mUnk_03) {
                    v1 = (u8) *v10++;
                    if (v5.mUnk_02 && (s32) v1 > v5.mUnk_0C) {
                        v1 = v5.mUnk_0C;
                    }
                } else if (v5.mUnk_02) {
                    v1 = v5.mUnk_0C;
                    v11 = func_0205ec24(v10, 0, v1);
                    if (v11) {
                        v1 = v11 - v10;
                    }
                } else {
                    v1 = func_02062294(v10);
                }
                break;

            case 'n':
                v10 = *(char **) ((a3 += 4) - 4);
                switch (v5.mUnk_04) {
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
                v1 = func_02062294(v4);
                v2 += v1;
                if (v1 && !a0(a1, v4, v1)) {
                    return -1;
                }
                return v2;
        }

        v3 = v1;
        if (v5.mUnk_00) {
            v12 = v5.mUnk_00 == 2 ? '0' : ' ';
            if ((*(u8 *) v10 == '+' || *(u8 *) v10 == '-' || *(u8 *) v10 == ' ') && *(u8 *) &v12 == '0') {
                if (!a0(a1, v10, 1)) {
                    return -1;
                }
                v10++;
                v1--;
            }
            while (v3 < v5.mUnk_08) {
                if (!a0(a1, &v12, 1)) {
                    return -1;
                }
                v3++;
            }
        }
        if (v1 && !a0(a1, v10, v1)) {
            return -1;
        }
        if (!v5.mUnk_00) {
            while (v3 < v5.mUnk_08) {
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
