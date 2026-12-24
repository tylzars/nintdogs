#include "main/code_02081e6c.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02080f80.h"
#include "code_02083d2c.h"
#include "code_02084ea0.h"
#include "code_020852e0.h"
#include "code_0208532c.h"
#include "code_0208546c.h"
#include "code_02085618.h"
#include "code_02085a98.h"
#include "code_02084164.h"

// non-matching: size, frame: 72 bytes smaller (0x7dc vs 0x824); 158 words differ (first +0x4)
void func_02081e6c(struct Unk02081e6cZ *a0, struct Unk02081e6c_112 *a1, s32 a2) {
    struct Unk02081e6c_111 *v1;
    struct Unk02081e6cV *v2;
    struct Unk02081e6c_109 *v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02081e6cT *v9;
    s32 v10;
    s32 v11;
    struct Unk02081e6c_108 *v12;
    struct Unk02081e6cX *v13;
    s32 v14;
    struct Unk02081e6c_113 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk02081e6cX *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk02081e6c_110 *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 *v30;
    s32 v31;
    s32 v32;
    struct Unk02081e6cX *v33;
    s32 v34;
    struct Unk02081e6c_109 *v35;
    struct Unk02081e6cW *v36;
    s32 v37;
    s32 v38;
    s32 v39;
    struct Unk02081e6cW *v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    struct Unk02081e6c_110 *v45;
    s32 v46;
    s32 *v47;
    s32 v48;
    s32 (*v49)();
    struct Unk02081e6c_114 b32;
    struct Unk02081e6c_113 b40[1];
    struct Unk02081e6c_116 b44;
    struct Unk02081e6c_117 b72[1];
    struct Unk02081e6c_119 b76;
    struct Unk02081e6c_120 b104;

    v1 = a1->mUnk_18;
    v2 = v1->mUnk_00;
    v3 = v1->mUnk_14;
    v4 = 0;
    b32.mUnk_04 = v2->mUnk_00;
    v5 = v2->mUnk_38;
    v6 = v1->mUnk_1c;
    v7 = v2->mUnk_42 + 0x180;
    if ((v5 == 0 || a1->mUnk_38 < v5) && a1->mUnk_38 % a1->mUnk_5c == 0) {
        v8 = a1->mUnk_1c;
        if ((u32) (v8 << 0x1f) >> 0x1f == 0 && (u32) (v8 << 0x1e) >> 0x1f == 0 && (u32) (v8 << 0x1b) >> 0x1f != 0) {
            func_02084164(a1, &a0->mUnk_14);
        }
    }
    if ((u32) (b32.mUnk_04 << 0x17) >> 0x1f != 0) {
        v4++;
        *(s32(**)())((u8 *) b40) = (s32(*)()) SPLAnim_Scale;
        b44.mUnk_00[0].mUnk_00 = (u32) (v1->mUnk_04->mUnk_08 << 0x1f) >> 0x1f;
    }
    if ((u32) (b32.mUnk_04 << 0x16) >> 0x1f != 0) {
        v9 = v1->mUnk_08;
        if ((u32) (v9->mUnk_08 << 0x1f) >> 0x1f == 0) {
            b40[v4].mUnk_00 = func_0208546c;
            v10 = v4 << 3;
            v4++;
            *(s32 *) ((u8 *) &b44.mUnk_00[0] + v10) = (u32) (v9->mUnk_08 << 0x1e) >> 0x1f;
        }
    }
    if ((u32) (b32.mUnk_04 << 0x15) >> 0x1f != 0) {
        b40[v4].mUnk_00 = (s32(*)()) func_02085390;
        v11 = v4 << 3;
        v4++;
        *(s32 *) ((u8 *) &b44.mUnk_00[0] + v11) = (u32) (v1->mUnk_0c->mUnk_02 << 0x17) >> 0x1f;
    }
    if ((u32) (b32.mUnk_04 << 0x14) >> 0x1f != 0) {
        v12 = v1->mUnk_10;
        if ((u32) (v12->mUnk_08 << 0xf) >> 0x1f == 0) {
            b40[v4].mUnk_00 = (s32(*)()) func_0208532c;
            b44.mUnk_00[v4].mUnk_00 = (u32) (v12->mUnk_08 << 0xe) >> 0x1f;
            v4++;
        }
    }
    v13 = a1->mUnk_08;
    if (v13) {
        v14 = b32.mUnk_04;
        v15 = b40;
        v16 = (u32) (v14 << 0x10) >> 0x1f;
        v17 = (u32) (v14 << 0xf) >> 0x1f;
        v18 = 0;
        do {
            v19 = v13->mUnk_3e;
            v20 = v13->mUnk_00;
            v21 = v13->mUnk_2e;
            v22 = 0;
            b32.mUnk_00 = v19 * v21 >> 8;
            b32.mUnk_01 = v13->mUnk_43 + (v13->mUnk_3c * v21 >> 8);
            if (v4 > 0) {
                do {
                    v15[v22].mUnk_00(v13, v1);
                    v22++;
                } while (v22 < v4);
            }
            v23 = 0;
            v24 = 0;
            b104.mUnk_08 = v23;
            b104.mUnk_04 = v23;
            b104.mUnk_00 = v23;
            if (v16 != 0) {
                v13->mUnk_08 = a1->mUnk_20;
            }
            if (v6 > 0) {
                do {
                    v25 = v1->mUnk_18;
                    v25[v24].mUnk_00(v25[v24].mUnk_04, v13, &b104);
                    v24++;
                } while (v24 < v6);
            }
            v26 = v17;
            v13->mUnk_36 = v13->mUnk_36 + v13->mUnk_38;
            v13->mUnk_20 = v13->mUnk_20 * v7 >> 9;
            v13->mUnk_24 = v13->mUnk_24 * v7 >> 9;
            v13->mUnk_28 = v13->mUnk_28 * v7 >> 9;
            v13->mUnk_20 = v13->mUnk_20 + b104.mUnk_00;
            v13->mUnk_24 = v13->mUnk_24 + b104.mUnk_04;
            v13->mUnk_28 = v13->mUnk_28 + b104.mUnk_08;
            v13->mUnk_14 = v13->mUnk_14 + (v13->mUnk_20 + a1->mUnk_2c);
            v13->mUnk_18 = v13->mUnk_18 + (v13->mUnk_24 + a1->mUnk_30);
            v13->mUnk_1c = v13->mUnk_1c + (v13->mUnk_28 + a1->mUnk_34);
            if (v26 != 0) {
                v27 = v13->mUnk_2c << 0xc;
                v28 = v3->mUnk_0d << 0xc;
                v29 = (v13->mUnk_2e << 0xc) - ((s32) (((s64) v27 * v28 + 0x800) >> 12) >> 8);
                if (v29 >= 0 && (v29 >> 0xc) % v3->mUnk_0e == 0) {
                    func_02083e9c((struct Unk02083e9c *) v13, (struct Unk02083e9cB *) a1, &a0->mUnk_14);
                }
            }
            if ((u32) (a1->mUnk_18->mUnk_00->mUnk_00 << 1) >> 0x1f != 0) {
                v13->mUnk_40 = (v13->mUnk_40 & ~0xfc00) | ((u16) ((u32) (a0->mUnk_2c << 8) >> 0x1a) & 0x3f) << 0xa;
            } else {
                v30 = &a0->mUnk_2c;
                v13->mUnk_40 = (v13->mUnk_40 & ~0xfc00) | ((u16) ((u32) (a0->mUnk_2c << 0xe) >> 0x1a) & 0x3f) << 0xa;
                v31 = a0->mUnk_2c;
                a0->mUnk_2c = (v31 & ~0x3f000) | (((u32) (v31 << 0xe) >> 0x1a) + 1 & 0x3f) << 0xc;
                v32 = a0->mUnk_2c;
                if ((u32) ((u32) (v32 << 0xe) >> 0x1a) > (u32) ((u32) (v32 << 0x14) >> 0x1a)) {
                    *v30 = (*v30 & ~0x3f000) | ((u32) (v32 << 0x1a) >> 0x1a & 0x3f) << 0xc;
                }
            }
            v13->mUnk_2e = v13->mUnk_2e + 1;
            if (v13->mUnk_2e > v13->mUnk_2c) {
                func_02085b48((struct Unk02085b48Y *) &a0->mUnk_14, func_02085a98(&a1->mUnk_08, v13));
            }
            v33 = v20;
            v13 = v33;
        } while (v33);
    }
    if ((u32) (b32.mUnk_04 << 0xf) >> 0x1f != 0) {
        v34 = 0;
        if ((u32) (v3->mUnk_00 << 0x1e) >> 0x1f != 0) {
            b76.mUnk_00[0].mUnk_00 = v34;
            *(s32(**)())((u8 *) b72) = (s32(*)()) SPLAnim_ChildScale;
        }
        v35 = v3;
        if ((u32) (v3->mUnk_00 << 0x1e) >> 0x1f != 0) {
            v34++;
        }
        if ((u32) (v35->mUnk_00 << 0x1d) >> 0x1f != 0) {
            b72[v34].mUnk_00 = (s32(*)()) func_02085288;
            b76.mUnk_00[v34].mUnk_00 = 0;
            v34++;
        }
        v36 = a1->mUnk_10;
        if ((u32) (v3->mUnk_00 << 0x1f) >> 0x1f == 0) {
            v6 = 0;
        }
        if (v36) {
            v37 = 0;
            do {
                v38 = v36->mUnk_2e;
                v39 = v36->mUnk_2c;
                v40 = v36->mUnk_00;
                v41 = 0;
                b32.mUnk_00 = (v38 << 8) / v39;
                if (v34 > 0) {
                    v42 = b32.mUnk_00;
                    do {
                        b72[v41].mUnk_00(v36, v1, v42);
                        v41++;
                    } while (v41 < v34);
                }
                v43 = 0;
                v44 = 0;
                b104.mUnk_08 = v43;
                b104.mUnk_04 = v43;
                b104.mUnk_00 = v43;
                if ((u32) (v3->mUnk_00 << 0x1a) >> 0x1f != 0) {
                    v36->mUnk_08 = a1->mUnk_20;
                }
                if (v6 > 0) {
                    do {
                        v45 = v1->mUnk_18;
                        v45[v44].mUnk_00(v45[v44].mUnk_04, v36, &b104);
                        v44++;
                    } while (v44 < v6);
                }
                v36->mUnk_36 = v36->mUnk_36 + v36->mUnk_38;
                v36->mUnk_20 = v36->mUnk_20 * v7 >> 9;
                v36->mUnk_24 = v36->mUnk_24 * v7 >> 9;
                v36->mUnk_28 = v36->mUnk_28 * v7 >> 9;
                v36->mUnk_20 = v36->mUnk_20 + b104.mUnk_00;
                v36->mUnk_24 = v36->mUnk_24 + b104.mUnk_04;
                v36->mUnk_28 = v36->mUnk_28 + b104.mUnk_08;
                v36->mUnk_14 = v36->mUnk_14 + (v36->mUnk_20 + a1->mUnk_2c);
                v36->mUnk_18 = v36->mUnk_18 + (v36->mUnk_24 + a1->mUnk_30);
                v36->mUnk_1c = v36->mUnk_1c + (v36->mUnk_28 + a1->mUnk_34);
                if ((u32) a1->mUnk_18->mUnk_00->mUnk_00 >> 0x1f != 0) {
                    v36->mUnk_40 = (v36->mUnk_40 & ~0xfc00) | ((u16) ((u32) (a0->mUnk_2c << 8) >> 0x1a) & 0x3f) << 0xa;
                } else {
                    v36->mUnk_40 = (v36->mUnk_40 & ~0xfc00) | ((u16) ((u32) (a0->mUnk_2c << 0xe) >> 0x1a) & 0x3f)
                                                                  << 0xa;
                    v46 = a0->mUnk_2c;
                    v47 = &a0->mUnk_2c;
                    a0->mUnk_2c = (v46 & ~0x3f000) | (((u32) (v46 << 0xe) >> 0x1a) + 1 & 0x3f) << 0xc;
                    v48 = a0->mUnk_2c;
                    if ((u32) ((u32) (v48 << 0xe) >> 0x1a) > (u32) ((u32) (v48 << 0x14) >> 0x1a)) {
                        *v47 = (*v47 & ~0x3f000) | ((u32) (v48 << 0x1a) >> 0x1a & 0x3f) << 0xc;
                    }
                }
                v36->mUnk_2e = v36->mUnk_2e + 1;
                if (v36->mUnk_2e > v36->mUnk_2c) {
                    func_02085b48((struct Unk02085b48Y *) &a0->mUnk_14, func_02085a98(&a1->mUnk_10, v36));
                }
                v36 = v40;
            } while (v36);
        }
    }
    a1->mUnk_38 = a1->mUnk_38 + 1;
    v49 = a1->mUnk_6c;
    if (v49 == 0) {
        return;
    }
    v49(a1);
}
