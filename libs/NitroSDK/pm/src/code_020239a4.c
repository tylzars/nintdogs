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

// non-matching: order: 8 words differ (first +0x4)
s32 func_02024104(struct Unkov003_02170478Z *a0, s32 a1) {
    if (a1 >= 0 && a1 < 0x14) {
        return (s16) a1 * (s16) 0x3c + (a0->mUnk_9e8 + 0x90);
    }
    return 0;
}

void func_020240d0(struct Unk020240d0Z *a0, s32 a1) {
    struct Unk0202405cY *v1;

    v1 = (struct Unk0202405cY *) (a1 < 0 || a1 >= 0x14 ? 0 : (s16) a1 * (s16) 0x3c + (a0->mUnk_9e8 + 0x90));
    func_0202405c((struct Unk02027f7c *) a0, v1);
}

// non-matching: size: 4 bytes smaller (0x70 vs 0x74); 20 words differ (first +0x4)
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

// non-matching: size, frame: 44 bytes smaller (0x1a0 vs 0x1cc); 85 words differ (first +0x0)
void func_02023e90(struct Unk02027f7c *a0) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02154520 *v9;
    s32 v10;
    u8 *v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v1 = *(s16 *) ((u8 *) a0 + 0xf6);
    v2 = *(u16 *) ((u8 *) a0 + 0xf4);
    v3 = *(u8 *) ((u8 *) a0 + 0xa7);
    v4 = (v1 >= 0 && v1 < 0x14) ? (s16) v1 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90) : 0;
    *(u8 *) ((u8 *) a0 + 0xd2) = 1;
    *(u8 *) ((u8 *) a0 + v1 + 0xd3) = 1;
    *(u16 *) ((u8 *) v4 + 2) = 1;
    *(u16 *) ((u8 *) v4) = v2;
    v5 = *(s32 *) ((u8 *) &data_0214d750);
    v6 = v5 + 0x1c;
    *(u8 *) ((u8 *) v4 + 0xd) = *(s32 *) ((u8 *) v5 + 0x1c);
    *(u8 *) ((u8 *) v4 + 0xc) = *(s32 *) ((u8 *) v6 + 4);
    v7 = v5 + 0x2c;
    *(u8 *) ((u8 *) v4 + 0xb) = *(s32 *) ((u8 *) v6 + 8);
    *(u8 *) ((u8 *) v4 + 0xa) = *(s32 *) ((u8 *) v5 + 0x2c);
    *(u8 *) ((u8 *) v4 + 9) = *(s32 *) ((u8 *) v7 + 4);
    *(u8 *) ((u8 *) v4 + 8) = *(s32 *) ((u8 *) v7 + 8);
    *(u8 *) ((u8 *) v4 + 0xe) = 0;
    *(u8 *) ((u8 *) v4 + 0xf) = 0;
    func_02094f1c(*(s8 *) ((u8 *) a0 + 0x88), v1);
    if (v2 >= 0x4f && v2 < 0x63) {
        v8 = *(s8 *) ((u8 *) a0 + 0x88);
        v9 = func_02090d94();
        v10 = *(s32 *) ((u8 *) &data_0214da84);
        v11 = (u8 *) (*(s8 *) ((u8 *) v10 + v8 + 0x19) == 0 ? 0 : v8 * 0x500 + (v10 + 0x64c8) + (v1 << 6));
        func_0206cc88(v9, v11, 0x40);
    }
    v12 = (v1 >= 0 && v1 < 0x14) ? (s16) v1 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90) : 0;
    if (v12 != 0) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = v12 + v13 + 0x28;
            v13 = (v13 + 1) & 0xff;
            *(u8 *) ((u8 *) v15) = v14;
        } while (v13 < 0x14);
    }
    v16 = (v1 >= 0 && v1 < 0x14) ? (s16) v1 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90) : 0;
    if (v16 != 0) {
        v17 = v16 + 0x28;
        (*(u8 *) ((u8 *) v17 + v3))++;
    }
}

// non-matching: size: 80 bytes smaller (0x49c vs 0x4ec); 170 words differ (first +0xc)
void func_020239a4(struct Unk0202321c *a0, s32 a1) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    struct Unk02154520 *v15;
    s32 v16;
    u8 *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    u32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    u32 v37;
    u32 v38;
    s32 v39;
    u32 v40;
    u32 v41;

    v1 = *(s16 *) ((u8 *) a0 + 0xf6);
    v2 = *(u16 *) ((u8 *) a0 + 0xf4);
    v3 = *(u8 *) ((u8 *) a0 + 0xa7);
    v4 = (v1 >= 0 && v1 < 0x14) ? (s16) v1 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90) : 0;
    if (a1 == 0) {
        if (v4 != 0 && (v5 = *(u16 *) ((u8 *) v4)) != 0 && (v6 = *(u16 *) ((u8 *) v4 + 2)) != 0) {
            v7 = (v5 >= 0x4f && v5 < 0x63) ? *(s32 *) ((u8 *) &data_02138ed4 + 0x13c)
                                           : *(s32 *) ((u8 *) &data_02138ed4 + (v5 << 2));
            v8 = v6 < *(u8 *) ((u8 *) data_02134fa8 + *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x13) +
                               (*(u8 *) ((u8 *) v7 + 2) - 1) * 5 - 1) -
                          1;
        } else {
            v8 = 0;
        }
        if (v8 == 0) {
            return;
        }
    }
    *(u8 *) ((u8 *) a0 + 0xd2) = 1;
    v9 = *(u16 *) ((u8 *) v4 + 2);
    if (v9 >= 0x2710) {
        return;
    }
    *(u16 *) ((u8 *) v4 + 2) = v9 + 1;
    v10 = *(s32 *) ((u8 *) &data_0214d750);
    v11 = v10 + 0x1c;
    *(u8 *) ((u8 *) v4 + 0xd) = *(s32 *) ((u8 *) v10 + 0x1c);
    *(u8 *) ((u8 *) v4 + 0xc) = *(s32 *) ((u8 *) v11 + 4);
    *(u8 *) ((u8 *) v4 + 0xb) = *(s32 *) ((u8 *) v11 + 8);
    v12 = v10 + 0x2c;
    *(u8 *) ((u8 *) v4 + 0xa) = *(s32 *) ((u8 *) v10 + 0x2c);
    *(u8 *) ((u8 *) v4 + 9) = *(s32 *) ((u8 *) v12 + 4);
    v13 = v2;
    *(u8 *) ((u8 *) v4 + 8) = *(s32 *) ((u8 *) v12 + 8);
    *(u8 *) ((u8 *) v4 + 0xe) = 0;
    *(u8 *) ((u8 *) v4 + 0xf) = 0;
    if (v13 >= 0x4f && v2 < 0x63) {
        *(u8 *) ((u8 *) a0 + v1 + 0xd3) = 1;
        v14 = *(s8 *) ((u8 *) a0 + 0x88);
        v15 = func_02090d94();
        v16 = *(s32 *) ((u8 *) &data_0214da84);
        v17 = (u8 *) (*(s8 *) ((u8 *) v16 + v14 + 0x19) == 0 ? 0 : v14 * 0x500 + (v16 + 0x64c8) + (v1 << 6));
        func_0206cc88(v15, v17, 0x40);
    }
    v18 = (v1 >= 0 && v1 < 0x14) ? (s16) v1 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90) : 0;
    if (v18 != 0) {
        v19 = v18 + 0x28;
        (*(u8 *) ((u8 *) v19 + v3))++;
    }
    if (v4 == 0) {
        v20 = 0;
    } else {
        v21 = *(u16 *) ((u8 *) v4);
        if (v21 == 0) {
            v20 = 0;
        } else {
            v22 = *(u16 *) ((u8 *) v4 + 2);
            if (v22 == 0) {
                v20 = 0;
            } else {
                v23 = (v21 >= 0x4f && v21 < 0x63) ? *(s32 *) ((u8 *) &data_02138ed4 + 0x13c)
                                                  : *(s32 *) ((u8 *) &data_02138ed4 + (v21 << 2));
                v24 = *(u8 *) ((u8 *) data_02134fa8 + *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x13) +
                               (*(u8 *) ((u8 *) v23 + 2) - 1) * 5 - 1);
                v20 = v22 < v24 ? 1 : 2;
            }
        }
    }
    if (v20 != 2) {
        if (a1 == 0) {
            return;
        }
        *(u8 *) ((u8 *) a0 + 0xa8) = 0;
        *(u16 *) ((u8 *) a0 + 0x112) = 0;
        *(u16 *) ((u8 *) a0 + 0xf0) = 5;
        *(u8 *) ((u8 *) a0 + 0xa5) = 0;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xf) = 3;
        return;
    }
    v25 = 0;
    v26 = *(s32 *) ((u8 *) &data_02138ed4 + 0x13c);
    v27 = 0;
    v28 = 0;
    v29 = 0;
    do {
        v30 = (v27 >= 0 && v27 < 0x14) ? (s16) v27 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90) : 0;
        if (v30 == 0) {
            v31 = 0;
        } else {
            v32 = *(u16 *) ((u8 *) v30);
            if (v32 == 0) {
                v31 = 0;
            } else {
                v33 = *(u16 *) ((u8 *) v30 + 2);
                if (v33 == 0) {
                    v31 = 0;
                } else {
                    v34 = (v32 >= 0x4f && v32 < 0x63) ? v26 : *(s32 *) ((u8 *) &data_02138ed4 + (v32 << 2));
                    v35 = *(u8 *) ((u8 *) data_02134fa8 + *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x13) +
                                   (*(u8 *) ((u8 *) v34 + 2) - 1) * 5 - 1);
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
        (*(u16 *) ((u8 *) v4 + 2))--;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xf) = 6;
        return;
    }
    v36 = 0;
    v37 = 0;
    for (v38 = 0; v38 < 0x14; v38 = v39 & 0xff) {
        v40 = *(u8 *) ((u8 *) v4 + v38 + 0x28);
        if (v37 < v40) {
            v37 = v40;
        }
        v39 = v38 + 1;
        if (v37 < v40) {
            v36 = v38;
        }
    }
    v41 = v2;
    *(u8 *) ((u8 *) v4 + 0x28) = v36;
    if (v41 >= 0x1c && v2 <= 0x22) {
        *(u8 *) ((u8 *) a0 + 0xd2) = 1;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + ((s16) (v2 - 0x1c) << 1) + 0x7e8) = v2;
    }
    func_0202321c(a0);
    *(u8 *) ((u8 *) a0 + 0xa8) = 0;
    *(u16 *) ((u8 *) a0 + 0x112) = 0;
    *(u16 *) ((u8 *) a0 + 0xf0) = 8;
    *(u8 *) ((u8 *) a0 + 0xa5) = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xf) = 5;
}
