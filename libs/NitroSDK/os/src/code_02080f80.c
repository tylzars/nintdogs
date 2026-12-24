#include "code_02080f80.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_0205eb60.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_0206bf10.h"
#include "code_0206c024.h"
#include "code_0206c1f8.h"
#include "code_02081aec.h"
#include "code_02082690.h"
#include "code_020856a8.h"
#include "code_02085a64.h"
#include "code_02085a98.h"
#include "main/code_02081e6c.h"
#include "vram_load_3d_graphics.h"
#include "registers.h"

// non-matching: regs, order: 25 words differ (first +0x34)
s32 func_02081974(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    s32 v5;
    s32 v6;
    struct Unk02085b48Y *v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v11;
    struct Unk02085b48Y *v12;

    v1 = ((s32(*)()) a0)(0x3c);
    MI_CpuFill8((void *) v1, 0, 0x3c);
    *(u16 *) ((u8 *) v1 + 0x28) = a1;
    *(u16 *) ((u8 *) v1 + 0x2a) = a2;
    *(s32 *) ((u8 *) v1 + 0x2c) = (*(s32 *) ((u8 *) v1 + 0x2c) & ~0x3f) | a4 & 0x3f;
    *(s32 *) ((u8 *) v1 + 0x2c) = (*(s32 *) ((u8 *) v1 + 0x2c) & ~0xfc0) | (a5 & 0x3f) << 6;
    v2 = *(s32 *) ((u8 *) v1 + 0x2c);
    v3 = a1 * 0x78;
    *(s32 *) ((u8 *) v1 + 0x2c) = (v2 & ~0x3f000) | ((u32) (v2 << 0x1a) >> 0x1a & 0x3f) << 0xc;
    *(s32 *) ((u8 *) v1 + 0x2c) = (*(s32 *) ((u8 *) v1 + 0x2c) & ~0xfc0000) | (a3 & 0x3f) << 0x12;
    *(u8 *) ((u8 *) v1 + 0x2f) = 0;
    *(s32 *) ((u8 *) v1) = a0;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 0x10) = 0;
    *(s32 *) ((u8 *) v1 + 0x18) = 0;
    *(s32 *) ((u8 *) v1 + 4) = 0;
    *(s32 *) ((u8 *) v1 + 0xc) = 0;
    *(s32 *) ((u8 *) v1 + 0x14) = 0;
    *(s32 *) ((u8 *) v1 + 0x30) = 0;
    v4 = (void *) ((s32(*)()) a0)(v3);
    v5 = (s32) v4;
    MI_CpuFill8(v4, 0, v3);
    v6 = 0;
    if (a1 > 0) {
        v7 = (struct Unk02085b48Y *) (v1 + 0xc);
        do {
            func_02085b48(v7, (struct Unk02081174 *) v5);
            v6++;
            v5 += 0x78;
        } while (v6 < a1);
    }
    v8 = a2 * 0x44;
    v9 = (void *) ((s32(*)()) a0)(v8);
    v10 = (s32) v9;
    MI_CpuFill8(v9, 0, v8);
    v11 = 0;
    if (a2 > 0) {
        v12 = (struct Unk02085b48Y *) (v1 + 0x14);
        do {
            func_02085b48(v12, (struct Unk02081174 *) v10);
            v11++;
            v10 += 0x44;
        } while (v11 < a2);
    }
    *(s32 *) ((u8 *) v1 + 0x1c) = 0;
    *(s32 *) ((u8 *) v1 + 0x20) = 0;
    *(u16 *) ((u8 *) v1 + 0x26) = 0;
    *(u16 *) ((u8 *) v1 + 0x24) = *(u16 *) ((u8 *) v1 + 0x26);
    return v1;
}

// non-matching: size, frame: 60 bytes smaller (0x33c vs 0x378); 137 words differ (first +0x4)
void func_020815fc(struct Unk0215a070 *a0, struct Unk02081174 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    s32 v18;
    s32 v19;
    u32 v20;
    u32 v21;
    s32 v22;
    u32 v23;
    s32 v24;
    u32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;

    v1 = 0x20;
    *(u16 *) ((u8 *) a0 + 0x24) = *(u16 *) ((u8 *) a1 + 8);
    *(u16 *) ((u8 *) a0 + 0x26) = *(u16 *) ((u8 *) a1 + 0xa);
    *(s32 *) ((u8 *) a0 + 0x1c) = ((s32(*)()) * (s32 *) ((u8 *) a0))(*(u16 *) ((u8 *) a0 + 0x24) << 5, v2);
    MI_CpuFill8((void *) (*(s32 *) ((u8 *) a0 + 0x1c)), 0, *(u16 *) ((u8 *) a0 + 0x24) << 5);
    v3 = *(u16 *) ((u8 *) a0 + 0x24);
    v4 = 0;
    if (v3 > 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(s32 *) ((u8 *) a0 + 0x1c);
            *(s32 *) ((u8 *) v12 + v5) = (s32) a1 + v1;
            v1 += 0x4c;
            v13 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) v12 + v5));
            v14 = v12 + v5;
            v15 = v13;
            if ((u32) (v13 << 0x17) >> 0x1f != 0) {
                *(s32 *) ((u8 *) v14 + 4) = (s32) a1 + v1;
                v1 += 0xc;
            } else {
                *(s32 *) ((u8 *) v14 + 4) = v6;
            }
            if ((u32) (v15 << 0x16) >> 0x1f != 0) {
                *(s32 *) ((u8 *) v14 + 8) = (s32) a1 + v1;
                v1 += 0xc;
            } else {
                *(s32 *) ((u8 *) v14 + 8) = v7;
            }
            if ((u32) (v15 << 0x15) >> 0x1f != 0) {
                *(s32 *) ((u8 *) v14 + 0xc) = (s32) a1 + v1;
                v1 += 8;
            } else {
                *(s32 *) ((u8 *) v14 + 0xc) = v8;
            }
            if ((u32) (v15 << 0x14) >> 0x1f != 0) {
                *(s32 *) ((u8 *) v14 + 0x10) = (s32) a1 + v1;
                v1 += 0xc;
            } else {
                *(s32 *) ((u8 *) v14 + 0x10) = v9;
            }
            if ((u32) (v15 << 0xf) >> 0x1f != 0) {
                *(s32 *) ((u8 *) v14 + 0x14) = (s32) a1 + v1;
                v1 += 0x14;
            } else {
                *(s32 *) ((u8 *) v14 + 0x14) = v10;
            }
            v16 = v15;
            v17 = v16 << 6;
            v18 = (u32) (v16 << 7) >> 0x1f;
            v19 = v17 >> 0x1f;
            v20 = v16 << 5;
            v21 = v16 << 4;
            v22 = v20 >> 0x1f;
            v23 = v16 << 3;
            v24 = v21 >> 0x1f;
            v25 = v16 << 2;
            v26 = v23 >> 0x1f;
            *(u16 *) ((u8 *) v14 + 0x1c) =
                v18 + (v17 >> 0x1f) + (v20 >> 0x1f) + (v21 >> 0x1f) + (v23 >> 0x1f) + (v25 >> 0x1f);
            v27 = v25 >> 0x1f;
            v28 = *(u16 *) ((u8 *) v14 + 0x1c);
            if (v28 != 0) {
                *(s32 *) ((u8 *) v14 + 0x18) = ((s32(*)()) * (s32 *) ((u8 *) a0))(v28 << 3, v29);
                v30 = *(s32 *) ((u8 *) v14 + 0x18);
                if (v18 != 0) {
                    *(s32 *) ((u8 *) v30 + 4) = (s32) a1 + v1;
                    v1 += 8;
                    *(s32 *) ((u8 *) v30) = (s32) SPLBehavior_ApplyGravity;
                    v30 += 8;
                }
                if (v19 != 0) {
                    *(s32 *) ((u8 *) v30 + 4) = (s32) a1 + v1;
                    v1 += 8;
                    *(s32 *) ((u8 *) v30) = (s32) func_0208599c;
                    v30 += 8;
                }
                if (v22 != 0) {
                    *(s32 *) ((u8 *) v30 + 4) = (s32) a1 + v1;
                    v1 += 0x10;
                    *(s32 *) ((u8 *) v30) = (s32) func_02085918;
                    v30 += 8;
                }
                if (v24 != 0) {
                    *(s32 *) ((u8 *) v30 + 4) = (s32) a1 + v1;
                    v1 += 4;
                    *(s32 *) ((u8 *) v30) = (s32) func_02085840;
                    v30 += 8;
                }
                if (v26 != 0) {
                    *(s32 *) ((u8 *) v30 + 4) = (s32) a1 + v1;
                    v1 += 8;
                    *(s32 *) ((u8 *) v30) = (s32) func_0208573c;
                    v30 += 8;
                }
                if (v27 != 0) {
                    *(s32 *) ((u8 *) v30 + 4) = (s32) a1 + v1;
                    v1 += 0x10;
                    *(s32 *) ((u8 *) v30) = (s32) func_020856a8;
                }
            } else {
                *(s32 *) ((u8 *) v14 + 0x18) = v11;
            }
            v31 = v4 + 1;
            v5 += 0x20;
            v32 = *(u16 *) ((u8 *) a0 + 0x24);
            v4 = v31;
        } while (v31 < v32);
    }
    v33 = *(u16 *) ((u8 *) a0 + 0x26);
    *(s32 *) ((u8 *) a0 + 0x20) = ((s32(*)()) * (s32 *) ((u8 *) a0))(v33 * 0x14, v34, v33);
    MI_CpuFill8((void *) (*(s32 *) ((u8 *) a0 + 0x20)), 0, *(u16 *) ((u8 *) a0 + 0x26) * 0x14);
    v35 = 0;
    v36 = *(u16 *) ((u8 *) a0 + 0x26);
    if (v36 <= 0) {
        return;
    }
    do {
        v37 = *(s32 *) ((u8 *) a0 + 0x20);
        v38 = (s32) a1 + v1;
        *(s32 *) ((u8 *) v37 + v35 * 0x14) = v38;
        v39 = v37 + v35 * 0x14;
        *(u16 *) ((u8 *) v39 + 0x10) = 1 << ((u32) (*(s32 *) ((u8 *) v38 + 4) << 0x18) >> 0x1c) + 3;
        v35++;
        *(u16 *) ((u8 *) v39 + 0x12) = 1 << ((u32) (*(s32 *) ((u8 *) v38 + 4) << 0x14) >> 0x1c) + 3;
        *(s32 *) ((u8 *) v39 + 0xc) = *(s32 *) ((u8 *) v38 + 4);
        v40 = *(u16 *) ((u8 *) a0 + 0x26);
        v1 += *(s32 *) ((u8 *) v38 + 0x1c);
    } while (v35 < v40);
}

// non-matching: regs: 9 words differ (first +0x24)
s32 func_0208155c(struct Unk0215a070 *a0, s32 (*a1)()) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020814a8 *v4;
    struct Unk020814a8B *v5;
    struct Unk020814a8 *v6;
    s32 v7;
    s32 v8;
    s32 v9;

    GX_BeginLoadTex();
    v1 = 0;
    v2 = a0->mUnk_26;
    if (v2 > 0) {
        v3 = 0;
        do {
            v4 = a0->mUnk_20;
            v5 = v4[v1].mUnk_00;
            v6 = &v4[v1];
            v7 = (u32) (v5->mUnk_04 << 0x1c) >> 0x1c == 5;
            v8 = a1(v5->mUnk_08, v7);
            GX_LoadTex(v6->mUnk_00->mUnk_20, v8, v5->mUnk_08);
            v6->mUnk_04 = v8;
            v1++;
            v9 = a0->mUnk_26;
        } while (v1 < v9);
    }
    GX_EndLoadTex();
    return 1;
}

// non-matching: regs: 9 words differ (first +0x28)
s32 func_020814a8(struct Unk0215a070 *a0, s32 (*a1)()) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020814a8 *v4;
    s32 v5;
    struct Unk020814a8B *v6;
    struct Unk020814a8 *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    GX_BeginLoadTexPltt();
    v1 = 0;
    v2 = a0->mUnk_26;
    if (v2 > 0) {
        v3 = 1;
        do {
            v4 = a0->mUnk_20;
            v5 = 0;
            v6 = v4[v1].mUnk_00;
            v7 = &v4[v1];
            v8 = v6->mUnk_10;
            if (v8 != 0) {
                v9 = (u32) (v6->mUnk_04 << 0x1c) >> 0x1c == 2;
                v5 = a1(v8, v9);
                func_0206bf68((u8 *) v7->mUnk_00 + v6->mUnk_0c, v5, v6->mUnk_10);
            }
            v7->mUnk_08 = v5;
            v1++;
            v10 = a0->mUnk_26;
        } while (v1 < v10);
    }
    func_0206bf10();
    return 1;
}

void func_02081494(struct Unk0215a070 *a0) {
    func_0208155c(a0, func_02081b24);
}

s32 func_02081480(struct Unk0215a070 *a0) {
    return func_020814a8(a0, func_02081aec);
}

// non-matching: regs: 28 words differ (first +0x4)
void func_02081380(struct Unk0215a070 *a0) {
    struct Unk02081174 *v1;
    struct Unk02085b04 *v2;
    struct Unk02085b04 *v3;
    s32 v4;
    struct Unk02081380 *v5;
    struct Unk02081174 *v6;
    u32 v7;

    v1 = a0->mUnk_00.mUnk_04.mUnk_00;
    if (!v1) {
        return;
    }
    v2 = &a0->mUnk_00.mUnk_04;
    v3 = &a0->mUnk_0c;
    do {
        v4 = v1->mUnk_14.mUnk_08;
        v5 = *v1->mUnk_14.mUnk_04;
        v6 = v1->mUnk_00;
        if ((u32) (v4 << 0x1b) >> 0x1f == 0 && v1->mUnk_38 >= v5->mUnk_32) {
            v1->mUnk_14.mUnk_08 = v4 | 0x10;
            v1->mUnk_38 = 0;
        }
        if ((u32) (v1->mUnk_14.mUnk_08 << 0x1d) >> 0x1f == 0) {
            func_02081e6c((struct Unk02081e6cZ *) a0, (struct Unk02081e6c_112 *) v1, v4);
        }
        if ((((u32) (v5->mUnk_00 << 0x11) >> 0x1f != 0 && (v7 = v5->mUnk_38) != 0 &&
              (u32) (v1->mUnk_14.mUnk_08 << 0x1b) >> 0x1f != 0 && v1->mUnk_38 > v7) ||
             (u32) (v1->mUnk_14.mUnk_08 << 0x1f) >> 0x1f != 0) &&
            v1->mUnk_08.mUnk_04 == 0 && v1->mUnk_14.mUnk_00 == 0) {
            func_02085b48((struct Unk02085b48Y *) v3, func_02085a98(v2, v1));
        }
        v1 = v6;
    } while (v6);
}

void func_02081310(struct Unk0215a070 *a0, u8 *a1) {
    struct Unk02081174 *v1;

    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    a0->mUnk_38 = a1;
    v1 = a0->mUnk_00.mUnk_04.mUnk_00;
    if (!v1) {
        return;
    }
    do {
        a0->mUnk_34 = v1;
        if ((u32) (v1->mUnk_14.mUnk_08 << 0x1c) >> 0x1f == 0) {
            func_02081c64((struct Unk02081c64 *) a0);
        }
        v1 = v1->mUnk_00;
    } while (v1);
}

struct Unk02081174 *func_0208129c(struct Unk0215a070 *a0, s32 a1, struct Unk0208129c *a2) {
    struct Unk02081174 *v1;
    struct Unk02081174 *v2;

    v1 = 0;
    if (a0->mUnk_0c.mUnk_00) {
        v2 = func_02085b04(&a0->mUnk_0c);
        v1 = v2;
        func_02082690((struct Unk02082690Y *) v2, (struct Unk02082690Z **) (a0->mUnk_1c + (a1 << 5)),
                      (struct Unk02082690X *) a2);
        func_02085b48((struct Unk02085b48Y *) (&a0->mUnk_00.mUnk_04), v1);
        if ((u32) ((*v1->mUnk_14.mUnk_04)->mUnk_00 << 0x11) >> 0x1f != 0) {
            v1 = 0;
        }
    }
    return v1;
}

// non-matching: size: 4 bytes smaller (0x90 vs 0x94); 7 words differ (first +0x20)
struct Unk02081174 *func_02081208(struct Unk0215a070 *a0, s32 a1, s32 (*a2)()) {
    struct Unk02081174 *v1;
    struct Unk02081208Z *v2;
    struct Unk02081174 *v3;
    struct Unk02081208Z b0;

    v1 = 0;
    if (a0->mUnk_0c.mUnk_00) {
        v2 = &b0;
        v2->mUnk_00 = v1;
        v2->mUnk_04 = v1;
        v2->mUnk_08 = v1;
        v3 = func_02085b04(&a0->mUnk_0c);
        v1 = v3;
        func_02082690((struct Unk02082690Y *) v3, (struct Unk02082690Z **) (a0->mUnk_1c + (a1 << 5)),
                      (struct Unk02082690X *) (&b0));
        if (a2 != 0) {
            a2(v1);
        }
        func_02085b48((struct Unk02085b48Y *) (&a0->mUnk_00.mUnk_04), v1);
        if ((u32) ((*v1->mUnk_14.mUnk_04)->mUnk_00 << 0x11) >> 0x1f != 0) {
            v1 = 0;
        }
    }
    return v1;
}

void func_02081174(s32 a0, s32 a1) {
    void *v1;
    struct Unk02085b48Y *v2;
    struct Unk02085b04 *v3;
    void *v4;
    struct Unk02085b48Y *v5;
    struct Unk02085b04 *v6;

    v1 = func_02085b04((struct Unk02085b04 *) (a1 + 8));
    if (v1 != 0) {
        v2 = (struct Unk02085b48Y *) (a0 + 0x14);
        v3 = (struct Unk02085b04 *) (a1 + 8);
        do {
            func_02085b48(v2, v1);
            v1 = func_02085b04(v3);
        } while (v1 != 0);
    }
    v4 = func_02085b04((struct Unk02085b04 *) (a1 + 0x10));
    if (v4 != 0) {
        v5 = (struct Unk02085b48Y *) (a0 + 0x14);
        v6 = (struct Unk02085b04 *) (a1 + 0x10);
        do {
            func_02085b48(v5, v4);
            v4 = func_02085b04(v6);
        } while (v4 != 0);
    }
    func_02085a98((void *) (a0 + 4), (void *) a1);
    func_02085b48((struct Unk02085b48Y *) (a0 + 0xc), (struct Unk02081174 *) a1);
}

void func_02081130(struct Unk0215a070 *a0) {
    struct Unk02081174 *v1;
    struct Unk02081174 *v2;

    v1 = a0->mUnk_00.mUnk_04.mUnk_00;
    if (!v1) {
        return;
    }
    do {
        v2 = v1->mUnk_00;
        func_02081174((s32) a0, (s32) v1);
        v1 = v2;
    } while (v2);
}

void func_02081118(s32 a0, struct Unk02081174 *a1) {
    func_02081c58((struct Unk02081e6c_112 *) a1, (struct Unk02085b04 *) (a0 + 0x14));
}

// non-matching: size, frame: 16 bytes larger (0x144 vs 0x134); 46 words differ (first +0x8)
s32 func_02080fe4(struct Unk02080fe4Z a0) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    struct Unk02080fe4Z *v8;
    s32 v9;
    struct Unk02080fe4Z *v10;
    struct Unk02080fe4Y b0;
    u8 b12[16];

    v1 = a0.mUnk_04;
    v2 = a0.mUnk_08;
    v3 = a0.mUnk_0c;
    if (func_0205ebd4((void *) (v1 + 0x44), data_0212930c, 4) != 0) {
        return 3;
    }
    v4 = v1 + 0x50;
    MI_CpuFill8(&b0, 0, 0x18);
    v5 = a0.mUnk_10;
    b0.mUnk_00 = a0.mUnk_00;
    b0.mUnk_04 = v3;
    MI_CpuCopy8(v5, b12, 0xc);
    MI_CpuCopy8(&b0, v2, 0x18);
    if ((a0.mUnk_00 & 0xff000000) != 0) {
        v6 = v4 + 0x63;
        v7 = 0;
        v8 = &a0;
        do {
            if (func_0205ebd4(v8, (void *) v6, 4) == 0) {
                return 0;
            }
            v7++;
            v6 += 4;
        } while (v7 < 2);
        return 2;
    }
    v9 = 0;
    v10 = &a0;
    do {
        if (func_0205ebd4(v10, (void *) v4, 3) == 0) {
            return 0;
        }
        v9++;
        v4 += 3;
    } while (v9 < 0x21);
    return 2;
}

s32 func_02080f80(const void *a0, s32 a1, void *a2) {
    s32 b0;

    MI_CpuCopy8((const u8 *) a0 + 8, &b0, 4);
    if (b0 != a1) {
        return 0;
    }
    if (a2 != 0) {
        MI_CpuCopy8((void *) (a0 + 0xc), a2, 0x1c);
    }
    return 1;
}
