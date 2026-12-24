#include "code_0205ee34.h"
#include "code_0205f76c.h"
#include "code_0206033c.h"
#include "code_0205e954.h"
#include "code_0205eb60.h"
#include "code_020609e8.h"
#include "code_020611e0.h"
#include "code_02061db0.h"
#include "code_02062294.h"

// non-matching: size, frame: 0x9a0 vs 0x938; strb vs rotated str; ldrsb vs ldr and #255; mov sp on struct arguments vs
// no mov sp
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
                        v13 = data_0213c9c0;
                    }
                    if (func_0205ea7c(v9, v13, sizeof(v9)) < 0) {
                        goto error;
                    }
                    v10 = v9;
                } else {
                    v10 = *(char **) ((a3 += 4) - 4);
                }
                if (v10 == NULL) {
                    v10 = data_0213c9c4;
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
