#include "code_020239a4.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_020230ec.h"
#include "code_02090988.h"
#include "code_02094890.h"
#include "main/code_020208f4.h"
#include "main/code_020cfe78.h"

void func_02024144(void) {}

s32 func_02024130(void) {
    return data_0214da84->mUnk_0f;
}

s32 func_02024104(struct Unkov003_02170478Z *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return (s16) a1 * (s16) 0x3c + (a0->mUnk_9e8 + 0x90);
}

void func_020240d0(struct Unk020240d0Z *a0, s32 a1) {
    struct Unk0202405cY *v1;

    v1 = (struct Unk0202405cY *) (a1 < 0 || a1 >= 0x14 ? 0 : (s16) a1 * (s16) 0x3c + (a0->mUnk_9e8 + 0x90));
    func_0202405c((struct Unk02027f7c *) a0, v1);
}

// non-matching: size: 4 bytes larger (0x78 vs 0x74); 17 words differ (first +0x4)
void func_0202405c(struct Unk02027f7c *a0, struct Unk0202405cY *a1) {
    u16 *v4;
    u8 *v3;
    u32 v2;
    u32 v1;

    a0->mUnk_d2 = 1;
    v1 = 0;
    a1->mUnk_02 = v1;
    a1->mUnk_00[0] = v1;
    v2 = 0;
    do {
        v3 = (u8 *) a1 + (v1 + 0x28);
        v1 = (v1 + 1) & 0xff;
        *v3 = v2;
    } while (v1 < 0x14);
    do {
        v4 = &a1->mUnk_00[v2];
        v2 = (v2 + 1) & 0xff;
        *(u16 *) ((u8 *) v4 + 0x12) = 0;
    } while (v2 < 0xb);
    func_020d0668((struct Unk020d0668 *) a1->mUnk_08);
    a1->mUnk_04 = 0;
}

// non-matching: size: 4 bytes smaller (0x1c8 vs 0x1cc); 49 words differ (first +0x0)
void func_02023e90(struct Unk02027f7c *a0) {
    s32 v1;
    u32 v2;
    s32 v3;
    struct Unk020208f4K *v4;
    struct Unk0214d750B *v5;
    struct Unk020070b0 *v6;
    struct Unk020070b0B *v7;
    s32 v8;
    struct Unk02154520 *v9;
    struct Unk0214da84 *v10;
    u8 *v11;
    struct Unk020208f4K *v12;
    u32 v13;
    s32 v14;
    struct Unk020208f4K *v16;

    v1 = a0->mUnk_f6;
    v2 = a0->mUnk_f4;
    v3 = a0->mUnk_a7;
    v4 = (v1 >= 0 && v1 < 0x14) ? &a0->mUnk_9e8->mUnk_90[(s16) v1] : 0;
    a0->mUnk_d2 = 1;
    a0->mUnk_d3[v1] = 1;
    v4->mUnk_02 = 1;
    v4->mUnk_00 = v2;
    v5 = data_0214d750;
    v6 = &v5->mUnk_1c;
    v4->mUnk_0d = v5->mUnk_1c.mUnk_00;
    v4->mUnk_0c = v6->mUnk_04;
    v7 = &v5->mUnk_2c;
    v4->mUnk_0b = v6->mUnk_08;
    v4->mUnk_0a = v5->mUnk_2c.mUnk_00;
    v4->mUnk_09 = v7->mUnk_04;
    v4->mUnk_08 = v7->mUnk_08;
    v4->mUnk_0e = 0;
    v4->mUnk_0f = 0;
    func_02094f1c(a0->mUnk_88, v1);
    if (v2 >= 0x4f && v2 < 0x63) {
        v8 = a0->mUnk_88;
        v9 = func_02090d94();
        v10 = data_0214da84;
        v11 = v10->mUnk_19[v8] == 0 ? 0 : v10->mUnk_64c8[v8].mUnk_00[v1];
        func_0206cc88(v9, v11, 0x40);
    }
    v12 = (v1 >= 0 && v1 < 0x14) ? &a0->mUnk_9e8->mUnk_90[(s16) v1] : 0;
    if (v12 != 0) {
        v13 = 0;
        v14 = 0;
        do {
            (&v12->mUnk_28)[v13] = v14;
            v13 = (v13 + 1) & 0xff;
        } while (v13 < 0x14);
    }
    v16 = (v1 >= 0 && v1 < 0x14) ? &a0->mUnk_9e8->mUnk_90[(s16) v1] : 0;
    if (v16 != 0) {
        (&v16->mUnk_28)[v3]++;
    }
}

// non-matching: size, frame: 4 bytes larger (0x4f0 vs 0x4ec); 130 words differ (first +0xc)
void func_020239a4(struct Unk0202321c *a0, s32 a1) {
    struct Unk02027f7c *v0;
    s32 v1;
    u32 v2;
    s32 v3;
    struct Unk020208f4K *v4;
    u32 v5;
    s32 v6;
    struct Unk02023674B *v7;
    s32 v8;
    u32 v9;
    struct Unk0214d750B *v10;
    struct Unk020070b0 *v11;
    struct Unk020070b0B *v12;
    u32 v13;
    s32 v14;
    struct Unk02154520 *v15;
    struct Unk0214da84 *v16;
    u8 *v17;
    struct Unk020208f4K *v18;
    s32 v20;
    u32 v21;
    s32 v22;
    struct Unk02023674B *v23;
    s32 v24;
    s16 v25;
    struct Unk02023674B *v26;
    s16 v27;
    s32 v28;
    s32 v29;
    struct Unk020208f4K *v30;
    s32 v31;
    u32 v32;
    s32 v33;
    struct Unk02023674B *v34;
    s32 v35;
    s32 v36;
    u32 v37;
    u32 v38;
    s32 v39;
    u32 v40;
    u32 v41;

    v0 = (struct Unk02027f7c *) a0;
    v1 = v0->mUnk_f6;
    v2 = v0->mUnk_f4;
    v3 = v0->mUnk_a7;
    v4 = (v1 >= 0 && v1 < 0x14) ? &v0->mUnk_9e8->mUnk_90[(s16) v1] : 0;
    if (a1 == 0) {
        if (v4 != 0 && (v5 = v4->mUnk_00) != 0 && (v6 = v4->mUnk_02) != 0) {
            v7 = (v5 >= 0x4f && v5 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v5];
            v8 = v6 < *(u8 *) ((u8 *) data_02134fa8 + v0->mUnk_9e8->mUnk_13 + (v7->mUnk_02 - 1) * 5 - 1) - 1;
        } else {
            v8 = 0;
        }
        if (v8 == 0) {
            return;
        }
    }
    v0->mUnk_d2 = 1;
    v9 = v4->mUnk_02;
    if (v9 >= 0x2710) {
        return;
    }
    v4->mUnk_02 = v9 + 1;
    v10 = data_0214d750;
    v11 = &v10->mUnk_1c;
    v4->mUnk_0d = v10->mUnk_1c.mUnk_00;
    v4->mUnk_0c = v11->mUnk_04;
    v4->mUnk_0b = v11->mUnk_08;
    v12 = &v10->mUnk_2c;
    v4->mUnk_0a = v10->mUnk_2c.mUnk_00;
    v4->mUnk_09 = v12->mUnk_04;
    v13 = v2;
    v4->mUnk_08 = v12->mUnk_08;
    v4->mUnk_0e = 0;
    v4->mUnk_0f = 0;
    if (v13 >= 0x4f && v2 < 0x63) {
        v0->mUnk_d3[v1] = 1;
        v14 = v0->mUnk_88;
        v15 = func_02090d94();
        v16 = data_0214da84;
        v17 = v16->mUnk_19[v14] == 0 ? 0 : v16->mUnk_64c8[v14].mUnk_00[v1];
        func_0206cc88(v15, v17, 0x40);
    }
    v18 = (v1 >= 0 && v1 < 0x14) ? &v0->mUnk_9e8->mUnk_90[(s16) v1] : 0;
    if (v18 != 0) {
        (&v18->mUnk_28)[v3]++;
    }
    if (v4 == 0) {
        v20 = 0;
    } else {
        v21 = v4->mUnk_00;
        if (v21 == 0) {
            v20 = 0;
        } else {
            v22 = v4->mUnk_02;
            if (v22 == 0) {
                v20 = 0;
            } else {
                v23 = (v21 >= 0x4f && v21 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v21];
                v24 = *(u8 *) ((u8 *) data_02134fa8 + v0->mUnk_9e8->mUnk_13 + (v23->mUnk_02 - 1) * 5 - 1);
                v20 = v22 < v24 ? 1 : 2;
            }
        }
    }
    if (v20 != 2) {
        if (a1 == 0) {
            return;
        }
        v0->mUnk_a8 = 0;
        v0->mUnk_112 = 0;
        v0->mUnk_f0 = 5;
        v0->mUnk_a5 = 0;
        data_0214da84->mUnk_0f = 3;
        return;
    }
    v25 = 0;
    v26 = data_02138ed4.mUnk_13c;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    do {
        v30 = (v27 >= 0 && v27 < 0x14) ? &v0->mUnk_9e8->mUnk_90[v27] : 0;
        if (v30 == 0) {
            v31 = 0;
        } else {
            v32 = v30->mUnk_00;
            if (v32 == 0) {
                v31 = 0;
            } else {
                v33 = v30->mUnk_02;
                if (v33 == 0) {
                    v31 = 0;
                } else {
                    v34 = (v32 >= 0x4f && v32 < 0x63) ? v26 : data_02138ed4.mUnk_00[v32];
                    v35 = *(u8 *) ((u8 *) data_02134fa8 + v0->mUnk_9e8->mUnk_13 + (v34->mUnk_02 - 1) * 5 - 1);
                    v31 = v33 < v35 ? 1 : 2;
                }
            }
        }
        if (v31 == 2) {
            v25++;
        }
        v27++;
    } while (v27 < 0x14);
    if (v25 > 0xf) {
        (v4->mUnk_02)--;
        data_0214da84->mUnk_0f = 6;
        return;
    }
    v36 = 0;
    v37 = 0;
    for (v38 = 0; v38 < 0x14; v38 = v39 & 0xff) {
        v40 = (&v4->mUnk_28)[v38];
        if (v37 < v40) {
            v37 = v40;
        }
        v39 = v38 + 1;
        if (v37 < v40) {
            v36 = v38;
        }
    }
    v41 = v2;
    v4->mUnk_28 = v36;
    if (v41 >= 0x1c && v2 <= 0x22) {
        v0->mUnk_d2 = 1;
        v0->mUnk_9e8->mUnk_7e8[(s16) (v2 - 0x1c)] = v2;
    }
    func_0202321c(a0);
    v0->mUnk_a8 = 0;
    v0->mUnk_112 = 0;
    v0->mUnk_f0 = 8;
    v0->mUnk_a5 = 0;
    data_0214da84->mUnk_0f = 5;
}
