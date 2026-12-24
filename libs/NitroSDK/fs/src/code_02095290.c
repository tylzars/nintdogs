#include "code_02095290.h"
#include "code_0203de80.h"
#include "code_02093e00.h"
#include "code_02094890.h"

// non-matching: size, frame: 24 bytes larger (0x108 vs 0xf0); 44 words differ (first +0x4)
s32 func_020958c8(struct Unk020958c8X *a0, s32 a1, s32 a2) {
    s32 v1;
    u32 v2;
    struct Unk020958c8X *v3;
    s32 v4;
    s32 v5;
    struct Unk02154664B **v6;
    s32 v7;
    struct Unk02154664B **v8;
    s32 v9;
    struct Unk020958c8U *v10;
    s32 v11;
    struct Unk020958c8V *v12;
    struct Unk020958c8Y *v13;
    s32 v14;
    s32 v15;

    v1 = 0;
    v2 = a1;
    v3 = a0;
    v4 = a2;
    v5 = 0;
    if (v2 != 0) {
        v6 = data_02154664;
        v7 = 0;
        v8 = v6;
        v9 = 0;
        do {
            v3->mUnk_84 = v9;
            if ((v2 & 1) != 0) {
                v8[v1]->mUnk_04 = v4;
                v10 = (struct Unk020958c8U *) (!v6 ? 0 : func_02094890(data_021545d8, v8[v1]));
                v11 = 0;
                v3->mUnk_80 = v10->mUnk_80;
                v3->mUnk_84 = v10->mUnk_84;
                if (v10->mUnk_80 > 0) {
                    do {
                        v12 = &v10->mUnk_00[v11];
                        v13 = &v3->mUnk_00[v11];
                        v11++;
                        v13->mUnk_00 = v12->mUnk_00;
                    } while (v11 < v10->mUnk_80);
                }
                v14 = v10->mUnk_80;
                if (v5 < v14) {
                    v5 = v14;
                }
            }
            v3++;
            v6++;
            v1++;
            v2 = v2 >> 1;
        } while (v2 != 0);
    }
    v15 = v5 == 0;
    return -v15;
}

// non-matching: size, frame: 24 bytes smaller (0x84 vs 0x9c); 29 words differ (first +0x0)
void func_0209582c(s32 a0, s32 a1) {
    struct Unk02094e54B *v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &data_0215467c[a0]->mUnk_94[0];
    v2 = 0;
    v3 = 1;
    if ((a1 ^ data_02154670[a0]) == 0) {
        return;
    }
    v4 = 0;
    v5 = 1;
    do {
        if ((v3 & (a1 ^ data_02154670[a0])) != 0) {
            if ((a1 & v3) != 0) {
                if (v1->mUnk_04 == 1) {
                    v1->mUnk_00 = v5;
                }
            } else {
                v1->mUnk_00 = v4;
            }
        }
        v2++;
        v3 <<= 1;
        v1++;
    } while (v2 < 0x14);
    data_02154670[a0] = a1;
}

void func_02095800(s32 a0, s32 a1, s32 a2) {
    if (a2 == 1) {
        data_02154670[a0] = data_02154670[a0] | a1;
    } else {
        data_02154670[a0] = data_02154670[a0] ^ a1;
    }
}

void func_020957b8(s32 a0, s32 a1) {
    if (a1 != 0) {
        data_0213d17c = data_0213d17c | (1 << a0);
        return;
    }
    data_0213d17c = data_0213d17c & (0xffff ^ (1 << a0));
}

s32 func_0209572c(s32 a0) {
    s32 v1;
    struct Unk021546a4 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_0213d170;
    v2 = &data_021546a4[a0];
    v3 = -1;
    if (v1 == 0) {
        return v3;
    }
    v4 = 1 << a0;
    if ((v1 & v4) != 0) {
        v5 = v2->mUnk_80;
        v3 = v5 != 0 ? v2->mUnk_00 : v2->mUnk_84;
        v2->mUnk_80 = 0;
        v2->mUnk_84 = -1;
    }
    data_0213d170 = data_0213d170 ^ v4;
    return v3;
}

s32 func_020956d0(u32 a0, s32 a1) {
    s32 v1;
    struct Unk0215467cB *v2;
    struct Unk02094e54B *v3;

    v1 = 0;
    if (a0 > 2) {
        a0 = 0;
    }
    v2 = data_0215467c[a0];
    v3 = &v2->mUnk_94[a1];
    if (v2->mUnk_8c != -5) {
        v1 = v3->mUnk_10 > 0x6c00;
    }
    return v1;
}
