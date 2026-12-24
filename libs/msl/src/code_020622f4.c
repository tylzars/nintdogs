#include "code_020622f4.h"
#include "code_02062f30.h"

// non-matching: size, frame: 28 bytes larger (0x3fc vs 0x3e0); 109 words differ (first +0x0)
void func_02062b50(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b0[38];
    u8 b38[38];

    switch (a1) {
        case -0x40:
            func_02062f30(a0, (s32) data_0213ca04, -0x14);
            return;
        case -0x35:
            func_02062f30(a0, (s32) data_0213ca34, -0x10);
            return;
        case -0x20:
            func_02062f30(a0, (s32) data_0213ca5c, -0xa);
            return;
        case -0x10:
            func_02062f30(a0, (s32) data_0213ca74, -5);
            return;
        case -8:
            func_02062f30(a0, (s32) data_0213ca84, -3);
            return;
        case -7:
            func_02062f30(a0, (s32) data_0213ca8c, -3);
            return;
        case -6:
            func_02062f30(a0, (s32) data_0213ca94, -2);
            return;
        case -5:
            func_02062f30(a0, (s32) data_0213ca9c, -2);
            return;
        case -4:
            func_02062f30(a0, (s32) data_0213caa4, -2);
            return;
        case -3:
            func_02062f30(a0, (s32) data_0213caa8, -1);
            return;
        case -2:
            func_02062f30(a0, (s32) data_0213caac, -1);
            return;
        case -1:
            func_02062f30(a0, (s32) data_0213cab0, -1);
            return;
        case 0:
            func_02062f30(a0, (s32) data_0213cab4, 0);
            return;
        case 1:
            func_02062f30(a0, (s32) data_0213cab8, 0);
            return;
        case 2:
            func_02062f30(a0, (s32) data_0213cabc, 0);
            return;
        case 3:
            func_02062f30(a0, (s32) data_0213cac0, 0);
            return;
        case 4:
            func_02062f30(a0, (s32) data_0213cac4, 1);
            return;
        case 5:
            func_02062f30(a0, (s32) data_0213cac8, 1);
            return;
        case 6:
            func_02062f30(a0, (s32) data_0213cacc, 1);
            return;
        case 7:
            func_02062f30(a0, (s32) data_0213cad0, 2);
            return;
        case 8:
            func_02062f30(a0, (s32) data_0213cad4, 2);
            return;
        default:
            func_02062b50((s32) b0, a1 + ((u32) (a1 & 0x80000000) >> 0x1f) >> 1);
            v1 = (s32) b0;
            func_0206306c(a0, v1, v1);
            if ((a1 & 1) == 0) {
                return;
            }
            v2 = (s32) b38;
            v3 = a0;
            v4 = 9;
            do {
                v5 = *(u16 *) ((u8 *) v3);
                v6 = v3 + 2;
                v7 = *(u16 *) ((u8 *) v6);
                v3 = v6 + 2;
                v4--;
                *(u16 *) ((u8 *) v2) = v5;
                v8 = v2 + 2;
                *(u16 *) ((u8 *) v8) = v7;
                v2 = v8 + 2;
            } while (v4 != 0);
            *(u16 *) ((u8 *) v2) = *(u16 *) ((u8 *) v3);
            if (a1 > 0) {
                func_02062f30((s32) b0, (s32) data_0213cab8, 0);
            } else {
                func_02062f30((s32) b0, (s32) data_0213cab0, -1);
            }
            func_0206306c(a0, (s32) b38, (s32) b0);
            return;
    }
}

// non-matching: size, frame: 8 bytes larger (0x154 vs 0x14c); 61 words differ (first +0x0)
void func_020626bc(s32 a0, s32 a1, s32 a2, struct Unk02063494Z *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *(s16 *) ((u8 *) a0 + 2);
    func_02062808(a3, a1, a2, a3);
    if ((u32) (*(s32 *) ((u8 *) a3 + 5) & 0xff) > 9) {
        return;
    }
    if (v1 > 0x20) {
        v1 = 0x20;
    }
    func_02063494(a3, v1);
    v2 = *(s32 *) ((u8 *) a3 + 4) & 0xff;
    if (v2 < v1) {
        v3 = (s32) a3 + 4;
        do {
            *(s32 *) ((u8 *) v3) = (u32) ((*(s32 *) ((u8 *) v3) & 0xff) + 1 & 0xff | (*(s32 *) ((u8 *) v3) & ~0xff)) >>
                                       (4 - (v3 & 3) << 3) |
                                   ((*(s32 *) ((u8 *) v3) & 0xff) + 1 & 0xff | (*(s32 *) ((u8 *) v3) & ~0xff))
                                       << 0x20 - (4 - (v3 & 3) << 3);
            v4 = (s32) a3 + v2 + 5;
            *(s32 *) ((u8 *) v4) = (u32) (0 | (*(s32 *) ((u8 *) v4) & ~0xff)) >> (4 - (v4 & 3) << 3) |
                                   (0 | (*(s32 *) ((u8 *) v4) & ~0xff)) << 0x20 - (4 - (v4 & 3) << 3);
            v2 = *(s32 *) ((u8 *) a3 + 4) & 0xff;
        } while (v2 < v1);
    }
    v5 = 0;
    *(u16 *) ((u8 *) a3 + 2) = *(s16 *) ((u8 *) a3 + 2) - (v2 - 1);
    if ((*(s32 *) ((u8 *) a3 + 4) & 0xff) <= 0) {
        return;
    }
    do {
        v6 = (s32) a3 + v5;
        v7 = v6 + 5;
        *(s32 *) ((u8 *) v7) =
            (u32) ((*(s32 *) ((u8 *) v6 + 5) & 0xff) + 0x30 & 0xff | (*(s32 *) ((u8 *) v7) & ~0xff)) >>
                (4 - (v7 & 3) << 3) |
            ((*(s32 *) ((u8 *) v6 + 5) & 0xff) + 0x30 & 0xff | (*(s32 *) ((u8 *) v7) & ~0xff))
                << 0x20 - (4 - (v7 & 3) << 3);
        v5++;
    } while (v5 < (*(s32 *) ((u8 *) a3 + 4) & 0xff));
}

// non-matching: size, frame: 40 bytes smaller (0x98 vs 0xc0); 29 words differ (first +0xc)
s32 func_02062318(struct Unk02062318Z a0) {
    s32 v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s64 v5;
    s32 v6;

    v1 = a0.mUnk_04;
    v2 = a0.mUnk_00;
    v3 = a0.mUnk_08;
    v4 = v1 & -0x80000001;
    *v3 = 0;
    if (v4 >= 0x7ff00000 || (v4 | v2) == 0) {
        return a0.mUnk_00;
    }
    if (v4 < 0x100000) {
        v5 = func_0205ae98(a0.mUnk_00, a0.mUnk_04, 0, 0x43500000);
        a0.mUnk_00 = (s32) v5;
        a0.mUnk_04 = (s32) (v5 >> 32);
        *v3 = -0x36;
        v4 = (s32) (v5 >> 32) & -0x80000001;
    }
    *v3 = *v3 + ((v4 >> 0x14) + 0xfffffc02);
    v6 = a0.mUnk_00;
    a0.mUnk_04 = (v1 & 0x800fffff) | 0x3fe00000;
    return v6;
}

// non-matching: size: 20 bytes smaller (0x10 vs 0x24); 5 words differ (first +0x4)
s32 func_020622f4(struct Unk020622f4Z a0) {
    struct Unk020622f4Z *v1;

    v1 = &a0;
    v1->mUnk_04 = v1->mUnk_04 & -0x80000001;
    return a0.mUnk_00;
}
