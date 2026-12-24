#include "code_02098c60.h"
#include "code_0203de80.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_0207fd18.h"
#include "code_02088ee4.h"
#include "code_02093e00.h"
#include "code_02094890.h"
#include "code_02096a2c.h"
#include "code_02099940.h"
#include "code_0209649c.h"
#include "code_020976e8.h"
#include "code_020c608c.h"
#include "sound_archive_open_and_lookup.h"

void func_020998f8(void) {
    s32 b0;

    ReceiveMessage((OSMessageQueue *) data_02154f18, (OSMessage *) (&b0), 0);
    if (b0 != 0x504c4159) {
        return;
    }
    func_0209649c();
}

s32 func_020998e8(void) {
    return data_02154f04;
}

// non-matching: size: 4 bytes smaller (0x1c vs 0x20); 2 words differ (first +0x0)
s32 func_020998c8(s32 a0) {
    return ((struct Unk020998c8Y *) data_0215467c)->mUnk_a8[a0].mUnk_00 + 4;
}

// non-matching: size: 4 bytes smaller (0x1c vs 0x20); 2 words differ (first +0x0)
s32 func_020998a8(s32 a0) {
    return ((struct Unk020998a8Y *) data_0215467c)->mUnk_a8[a0].mUnk_00 + 0x64;
}

// non-matching: order: 1 word differs (first +0xc)
struct Unk021545d8 *func_02099890(void) {
    return data_021545d8->mUnk_14 + 4;
}

// non-matching: order: 1 word differs (first +0xc)
struct Unk021545d8 *func_02099878(void) {
    return data_021545d8->mUnk_14 + 0x64;
}

s32 func_02099870(void) {
    return 0x30;
}

s32 func_02099868(void) {
    return 1;
}

s32 func_02099860(s32 a0) {
    return 1;
}

s32 func_02099844(s32 a0) {
    data_02154f00 = a0 * 0x1f40;
    return a0 * 0x1f40 + 0xc;
}

void func_020997f0(struct Unk02097a2c *a0) {
    if (!a0) {
        return;
    }
    data_02154ef4 = 1;
    data_02154ef8 = 0;
    data_02154efc = &a0->mUnk_0c;
    data_02154ef0 = 0;
}

void func_020997dc(void) {
    data_02154ef0 = 1;
}

// non-matching: size: 16 bytes larger (0x124 vs 0x114); 45 words differ (first +0x8)
void func_020996c8(void) {
    struct Unk02154a30 *v1;
    u32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (*(s32 *) ((u8 *) &data_02154ef4) == 0) {
        return;
    }
    v1 = func_02097328();
    v2 = *(s16 *) ((u8 *) v1);
    v3 = *(s32 *) ((u8 *) &data_02154f00) - *(s32 *) ((u8 *) &data_02154ef8);
    if (v3 > v2) {
        v3 = v2;
    } else {
        *(s32 *) ((u8 *) &data_02154ef0) = 1;
    }
    v4 = 0;
    if (v3 > 0) {
        do {
            v5 = *(s16 *) ((u8 *) v1 + (v4 << 1) + 6);
            v4++;
            v6 = (s16) v5 * (s16) 0x96;
            v7 = (v6 >> 0x1f) + ((s32) ((s64) v6 * 0x51eb851f >> 32) >> 5);
            if (v7 > 0x7ff0) {
                v7 = 0x7ff0;
            } else if (v7 < 0xffff8010) {
                v7 = 0xffff8010;
            }
            v8 = *(s32 *) ((u8 *) &data_02154efc);
            *(s32 *) ((u8 *) &data_02154efc) = v8 + 1;
            *(u8 *) ((u8 *) v8) = v7 >> 8;
        } while (v4 < v3);
    }
    v9 = *(s32 *) ((u8 *) &data_02154ef0);
    *(s32 *) ((u8 *) &data_02154ef8) += v3;
    if (v9 == 1) {
        *(s32 *) ((u8 *) &data_02154ef4) = 0;
    }
}

void func_02099670(struct Unk02097a2c *a0, s32 a1, s32 a2) {
    func_02097a2c(a0, 0, 0, 0x1f40, 0, data_02154ef8);
    func_02097ac0(a1, a2, 0x3c, (u32) a0);
}

s32 func_02099660(void) {
    return data_02154ef4;
}

void func_02099630(void) {
    data_0213d1a8 = 0x28;
    data_02154e3c = 0;
    data_02154e38 = 0;
}

// non-matching: regs, order: 28 words differ (first +0xc)
void func_02099544(s32 a0) {
    s32 v1;
    u32 v2;
    u32 *v3;
    s32 v4;
    u32 v5;
    struct Unk02154e50 *v6;
    void *v7;
    u32 v8;
    s32 v9;
    s32 v10;
    struct Unk02099544Z b0;
    u8 b4[8];

    v1 = a0 + 0xc;
    v2 = 0;
    if (data_02154e38 != 0) {
        return;
    }
    MI_CpuCopy8((void *) v1, &b0, 4);
    v3 = &data_0213d1ac;
    v4 = v1 + 4;
    v5 = *v3;
    if (v5 > 0) {
        v6 = data_02154e50;
        v7 = b4;
        do {
            v8 = v5 / 0x28;
            if (v2 % v8 == 0) {
                v9 = v2 / v8;
                v10 = b0.mUnk_02;
                v6[v9].mUnk_00 = b0.mUnk_00;
                v6[v9].mUnk_02 = v10;
            }
            func_020977a0((s8 *) v4, v7, 2, (struct Unk020977a0B *) (&b0));
            v5 = *v3;
            v2 += 2;
            v4++;
        } while (v2 < v5);
    }
    data_02154e38 = 1;
}

// non-matching: regs, order: the movs from +0x8: r8, r6, r5, r4 vs r6, r5, r4, r7; 39 words differ
void func_020992dc(struct Unk020992dcX *a0, struct Unk020992dcV *a1, s32 a2, s32 a3) {
    u32 i;
    s8 *p;
    struct Unk020992dcW *w;
    s8 *q;
    s16 b4[2];

    func_02097550();
    func_02097624(a3 * 0x1f40 / 0x100);
    func_020975ac();
    a2 = (u32) (a2 * data_0213d1ac) / 0x7f;
    if (!a1) {
        return;
    }
    p = a0->mUnk_0c.mUnk_00;
    w = &a1->mUnk_0c;
    func_02099544((s32) a1);
    a3 = a2 & ~1;
    data_02154e28 = (struct Unk02154e28B *) (p + (u32) a3);
    data_02154e48 = 1;
    data_02154e4c = (u32) a3;
    data_02154e44 = 0;
    if (data_02154e3c == 0) {
        data_02154e3c = 1;
        func_02097b58((s32) a1, (struct Unk02154e2c *) a0, 0, data_0213d1ac, 0);
    }
    data_02154e24.mUnk_00 = w->mUnk_00;
    data_02154e24.mUnk_02 = w->mUnk_02;
    func_020976e8((struct Unk020976e8 *) &data_02154e24, p[0]);
    w->mUnk_00 = data_02154e24.mUnk_00;
    w->mUnk_02 = data_02154e24.mUnk_02;
    q = (s8 *) (w + 1);
    i = (u32) a3 / (data_0213d1ac / 0x28) * (data_0213d1ac / 0x28);
    data_02154e24 = ((struct Unk020978b8B *) data_02154e50)[(u32) a3 / (data_0213d1ac / 0x28)];
    q += i >> 1;
    for (; i < (u32) a3; i += 2) {
        if (i % (data_0213d1ac / 0x28) == 0) {
            u32 v3 = i / (data_0213d1ac / 0x28);

            if (data_02154e24.mUnk_00 != ((struct Unk020978b8B *) data_02154e50)[v3].mUnk_00 ||
                data_02154e24.mUnk_02 != ((struct Unk020978b8B *) data_02154e50)[v3].mUnk_02) {
                ((struct Unk020978b8B *) data_02154e50)[v3] = data_02154e24;
            }
        }
        b4[0] = p[i] << 8;
        b4[1] = p[i + 1] << 8;
        func_020978b8(b4, q, 2, &data_02154e24);
        q++;
    }
    data_02154e20 = q;
    data_0213d1a8 = 0x28;
}

// non-matching: size: 16 bytes larger (0x188 vs 0x178); 66 words differ (first +0x8)
void func_02099164(void) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    u8 b4[8];

    v1 = *(s32 *) ((u8 *) &data_0213d1ac);
    v2 = *(s32 *) ((u8 *) &data_02154e4c);
    data_02154e48 = 0;
    if (v2 < v1) {
        v3 = 2;
        do {
            v4 = *(s32 *) ((u8 *) &data_02154e28);
            v5 = v4 + 1;
            *(s32 *) ((u8 *) &data_02154e28) = v5;
            v6 = *(s32 *) ((u8 *) &data_02154e4c);
            v7 = *(s8 *) ((u8 *) v4);
            *(s32 *) ((u8 *) &data_02154e28) = v5 + 1;
            *(u16 *) ((u8 *) b4) = v7 << 8;
            v8 = (u32) (s32) ((u64) v1 * 0xcccccccd >> 32) >> 5;
            *(u16 *) ((u8 *) b4 + 2) = *(s8 *) ((u8 *) v4 + 1) << 8;
            if (v6 % v8 == 0) {
                v9 = v6 / v8;
                if (*(s16 *) ((u8 *) &data_02154e24) == *(s16 *) ((u8 *) data_02154e50 + (v9 << 2)) &&
                    *(s8 *) ((u8 *) &data_02154e24 + 2) == *(s8 *) ((u8 *) data_02154e50 + (v9 << 2) + 2)) {
                    v10 = 1;
                } else {
                    v11 = *(u16 *) ((u8 *) &data_02154e24 + 2);
                    *(u16 *) ((u8 *) data_02154e50 + (v9 << 2)) = *(u16 *) ((u8 *) &data_02154e24);
                    *(u16 *) ((u8 *) data_02154e50 + (v9 << 2) + 2) = v11;
                    v10 = 0;
                }
            } else {
                v10 = 0;
            }
            if (v10 == 1) {
                break;
            }
            v12 = *(s32 *) ((u8 *) &data_02154e20);
            *(s32 *) ((u8 *) &data_02154e20) = v12 + 1;
            func_020978b8((s16 *) b4, (s8 *) v12, v3, &data_02154e24);
            v1 = *(s32 *) ((u8 *) &data_0213d1ac);
            v13 = *(s32 *) ((u8 *) &data_02154e4c) + 2;
            *(s32 *) ((u8 *) &data_02154e4c) = v13;
        } while (v13 < v1);
    }
    func_02097550();
    func_02097624(0x1f40);
    data_02154e44 = 0;
}

void func_02099120(void) {
    if (data_02154e48 == 0) {
        return;
    }
    data_02154e44 = 1;
    func_02099164();
}

// non-matching: size, frame: 72 bytes larger (0x344 vs 0x2fc); 140 words differ (first +0x4)
void func_02098e24(void) {
    struct Unk02154a30 *v1;
    struct Unk02154a30 *v2;
    u32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    u32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    u32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    u8 b20[8];

    if (data_02154e48 != 0) {
        v1 = func_02097328();
        *(s32 *) ((u8 *) &data_02154e40) = 1;
        v2 = v1;
        v3 = *(s16 *) ((u8 *) v1);
        v4 = *(s32 *) ((u8 *) &data_0213d1ac) - *(s32 *) ((u8 *) &data_02154e4c);
        v5 = 0;
        if (v4 > v3) {
            v4 = v3;
        } else {
            data_02154e48 = 0;
        }
        v6 = v4 & ~1;
        v7 = v6;
        if (v6 != 0) {
            v8 = b20;
            v9 = 0;
            v10 = 2;
            do {
                v11 = 0;
                do {
                    v12 = *(s32 *) ((u8 *) &data_02154e4c) + v5;
                    v13 = *(s32 *) ((u8 *) &data_0213d1ac);
                    v14 = (u32) (s32) ((u64) v13 * 0xcccccccd >> 32) >> 5;
                    if (v12 % v14 == 0) {
                        v15 = v12 / v14;
                        if (*(s16 *) ((u8 *) &data_02154e24) != *(s16 *) ((u8 *) data_02154e50 + (v15 << 2)) ||
                            *(s8 *) ((u8 *) &data_02154e24 + 2) != *(s8 *) ((u8 *) data_02154e50 + (v15 << 2) + 2)) {
                            v16 = *(u16 *) ((u8 *) &data_02154e24 + 2);
                            *(u16 *) ((u8 *) data_02154e50 + (v15 << 2)) = *(u16 *) ((u8 *) &data_02154e24);
                            *(u16 *) ((u8 *) data_02154e50 + (v15 << 2) + 2) = v16;
                        }
                    }
                    v17 = *(s16 *) ((u8 *) v2 + (v5 << 1) + 6);
                    v5++;
                    v18 = (s16) v17 * (s16) 0x96;
                    v19 = *(s32 *) ((u8 *) &data_02154e28);
                    v20 = (v18 >> 0x1f) + ((s32) ((s64) v18 * 0x51eb851f >> 32) >> 5) + (*(s8 *) ((u8 *) v19) << 6);
                    if (v20 > 0x7ff0) {
                        v20 = 0x7ff0;
                    } else if (v20 < 0xffff8010) {
                        v20 = 0xffff8010;
                    }
                    v21 = v11 << 1;
                    *(u16 *) ((u8 *) v8 + v21) = v20;
                    v11++;
                    v22 = *(s16 *) ((u8 *) v8 + v21);
                    (*(s32 *) ((u8 *) &data_02154e28))++;
                    *(u8 *) ((u8 *) v19) = v22 >> 8;
                } while (v11 < 2);
                v23 = *(s32 *) ((u8 *) &data_02154e20);
                *(s32 *) ((u8 *) &data_02154e20) = v23 + 1;
                func_020978b8(v8, (s8 *) v23, v10, &data_02154e24);
            } while (v5 < v7);
        }
        v24 = data_02154e44;
        v25 = *(s32 *) ((u8 *) &data_02154e4c) + v7;
        *(s32 *) ((u8 *) &data_02154e4c) = v25;
        if (v24 == 1) {
            func_02099164();
        } else if (v25 == *(s32 *) ((u8 *) &data_0213d1ac)) {
            func_02097550();
            func_02097624(0x1f40);
            func_020975ac();
            data_02154e48 = 0;
        }
    }
    v26 = *(s32 *) ((u8 *) &data_0213d1a8);
    if (v26 >= 0x28) {
        return;
    }
    v27 = *(s32 *) ((u8 *) &data_02154e30);
    if (v27 == 0) {
        return;
    }
    v28 = *(s32 *) ((u8 *) &data_0213d1ac);
    v29 = (u32) (s32) ((u64) v28 * 0xcccccccd >> 32) >> 5;
    func_02097b58(v27, (struct Unk02154e2c *) (*(s32 *) ((u8 *) &data_02154e2c)), v26 * v29, (v26 + 1) * v29,
                  *(s32 *) ((u8 *) &data_02154e34));
    v30 = *(s32 *) ((u8 *) &data_0213d1ac);
    v31 = *(s32 *) ((u8 *) &data_02154e34) + ((u32) (s32) ((u64) v30 * 0xcccccccd >> 32) >> 5);
    (*(s32 *) ((u8 *) &data_0213d1a8))++;
    *(s32 *) ((u8 *) &data_02154e34) = v31;
}

// non-matching: size, frame: 12 bytes smaller (0x1b8 vs 0x1c4); 65 words differ (first +0x4)
void func_02098c60(u32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02098c60Z *v15;
    void *v14;
    s32 *v13;
    s32 v12;
    s32 v11;
    u32 v10;
    u32 v9;
    u32 v8;
    s32 v7;
    s32 v6;
    u32 v5;
    u32 v4;
    s32 v3;
    u32 v2;
    u32 v1;
    struct Unk02098c60Z b12;
    u8 b18;

    data_02154e3c = 0;
    func_02099544(a1);
    v1 = data_0213d1ac;
    v2 = a4 * v1;
    v3 = v2 / 0x7f;
    v4 = v1 / 0x28;
    v5 = v3 & ~1;
    v6 = v5;
    v7 = v5 / v4;
    v8 = (v7 + 2) * v4;
    if (v8 >= v1) {
        v8 = v1;
    }
    func_02097b58(a1, (struct Unk02154e2c *) a0, v6, v8, 0);
    v9 = v7 + 2;
    data_0213d1a8 = v9;
    if (v9 >= 0x28) {
        data_0213d1a8 = 0x28;
    }
    v10 = data_0213d1ac;
    v11 = v3 & ~1;
    v12 = data_0213d1a8 * (v10 / 0x28);
    data_02154e2c = (struct Unk02154e2c *) a0;
    data_02154e34 = v12 - v11;
    data_02154e30 = a1;
    func_02097a2c((struct Unk02097a2c *) a0, 0, 0, 0x1f40, 0, v10 / 0x64 * 0x64 - v11);
    v13 = (s32 *) ArcGetBankInfo(a2);
    if (!v13) {
        return;
    }
    v14 = ArcGetFileAddress(*v13);
    if (v14 == 0) {
        return;
    }
    func_020c629c(v14, a3, 0x3c, &b12);
    v15 = &b12;
    *(u16 *) ((u8 *) &b12 + 4) = a0 >> 0x10;
    v15->mUnk_00 = 4;
    b12.mUnk_02 = a0;
    b18 = 0x3c;
    func_020c608c(v14, a3, 0x3c, v15);
}
