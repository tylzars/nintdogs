#include "code_020219c8.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02022438.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_0208fda4.h"
#include "code_02095290.h"
#include "code_02096a2c.h"
#include "code_020a54c0.h"
#include "main/code_020208f4.h"

// non-matching: size, frame: 24 bytes larger (0x32c vs 0x314); 93 words differ (first +0x8)
void func_02022124(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02027f7c *v0;
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0215a070 *v6;
    s32 (*v7)();
    s32 v8;
    struct Unk0215a070 *v9;
    s32 (*v10)();
    s32 v11;
    struct Unk0215a070 *v12;
    s32 (*v13)();
    s32 v14;
    struct Unk0215a070 *v15;
    s32 (*v16)();
    s32 v17;
    struct Unk0215a070 *v18;
    s32 (*v19)();
    s32 v20;
    struct Unk0215a070 *v21;
    s32 (*v22)();
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    struct Unk0215a070 *v33;
    struct Unk0208129c *v34;
    s32 v35;
    struct Unk0214da84 *v36;
    struct Unk020a5fcc *v37;
    s32 v38;
    s32 v39;
    struct Unk0214da84 *v40;
    s64 v41;
    u16 b8[3];
    u8 b14[1];
    u8 b15[1];
    u8 b16[4];
    u8 b20[12];
    u8 b32[12];

    v0 = a0;
    v1 = data_0214da84;
    v2 = a1;
    v3 = v1->mUnk_0c;
    v4 = a3;
    if (v3 == 2) {
        return;
    }
    func_02022a80();
    switch (a2) {
        case 0:
            v5 = v0->mUnk_88;
            v6 = data_0215a070;
            if (v6 != 0) {
                v6 = v6->mUnk_00.mUnk_00;
            }
            v7 = data_02138498[v5];
            if (v6 == 0) {
                v6 = 0;
            }
            func_02081208(v6, 0x6c, v7);
            v8 = v0->mUnk_88;
            v9 = data_0215a070;
            if (v9 != 0) {
                v9 = v9->mUnk_00.mUnk_00;
            }
            v10 = data_02138474[v8];
            if (v9 == 0) {
                v9 = 0;
            }
            func_02081208(v9, 0x6d, v10);
            break;
        case 1:
            v11 = v0->mUnk_88;
            v12 = data_0215a070;
            if (v12 != 0) {
                v12 = v12->mUnk_00.mUnk_00;
            }
            v13 = data_0213848c[v11];
            if (v12 == 0) {
                v12 = 0;
            }
            func_02081208(v12, 0x6c, v13);
            v14 = v0->mUnk_88;
            v15 = data_0215a070;
            if (v15 != 0) {
                v15 = v15->mUnk_00.mUnk_00;
            }
            v16 = data_02138468[v14];
            if (v15 == 0) {
                v15 = 0;
            }
            func_02081208(v15, 0x6d, v16);
            break;
        case 2:
            v17 = v0->mUnk_88;
            v18 = data_0215a070;
            if (v18 != 0) {
                v18 = v18->mUnk_00.mUnk_00;
            }
            v19 = data_02138480[v17];
            if (v18 == 0) {
                v18 = 0;
            }
            func_02081208(v18, 0x6c, v19);
            v20 = v0->mUnk_88;
            v21 = data_0215a070;
            if (v21 != 0) {
                v21 = v21->mUnk_00.mUnk_00;
            }
            v22 = data_0213845c[v20];
            if (v21 == 0) {
                v21 = 0;
            }
            func_02081208(v21, 0x6d, v22);
            break;
    }
    func_0208ff8c(0x42);
    if (a4 == 0) {
        return;
    }
    v23 = (s32) b14;
    v24 = data_02139a54[0];
    v25 = data_02139a44[1];
    v26 = data_02139a44[2];
    b14[0] = data_02139a44[0];
    v27 = data_02139a54[1];
    v28 = data_02139a54[2];
    b15[0] = v25;
    b16[0] = v26;
    b8[0] = v24;
    b8[1] = v27;
    b8[2] = v28;
    func_0202285c(a0, (void *) ((s32) b20), (struct Unk020285d8B *) ((s32) b32));
    v29 = 0;
    v30 = v23;
    v31 = (s32) b8;
    v32 = (s32) b20;
    do {
        v33 = data_0215a070;
        v34 = (struct Unk0208129c *) (v32 + *(u8 *) ((u8 *) v30) * 0xc);
        if (v33 != 0) {
            v33 = v33->mUnk_00.mUnk_00;
        }
        v35 = *(s16 *) ((u8 *) v31 + (v29 << 1));
        v36 = data_0214da84;
        if (v33 == 0) {
            v33 = 0;
        }
        (&v36->mUnk_73e0)[v29] = func_0208129c(v33, v35, v34);
        if ((&data_0214da84->mUnk_73e0)[v29] != 0) {
            v37 = (struct Unk020a5fcc *) func_020a5fcc();
            v38 = func_02067ca0(v37->mUnk_30.mUnk_18.mUnk_24,
                                ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26);
            v39 = v38 >> 0x1f;
            v40 = data_0214da84;
            v41 = (u64) v38 * 0x1c00;
            (&v40->mUnk_73e0)[v29]->mUnk_54 =
                (s16) ((u32) ((s32) v41 + 0x800) >> 0xc |
                       (s32) ((((s64) (v39 * 0x1c00 + (v38 * 0 + (s32) (v41 >> 32))) << 32 | (u32) (s32) v41) +
                               0x800) >>
                              32)
                           << 0x14);
        }
        v29++;
        v30++;
    } while (v29 < 3);
    data_0214da84->mUnk_0c = 2;
    data_0214da84->mUnk_2a = 0xc8;
    data_0214da84->mUnk_0a = v2;
    data_0214da84->mUnk_20 = v4;
}

// non-matching: size: 4 bytes larger (0x108 vs 0x104); 9 words differ (first +0x1c)
void func_02022020(s32 a0, s32 a1) {
    struct Unk0215a070 *v1;
    struct Unk0214da84 *v2;
    void *v3;
    struct Unk020a5fcc *v4;
    s32 v5;
    u8 b0[16];

    func_02022a80();
    func_02022810(b0);
    v1 = data_0215a070;
    v2 = data_0214da84;
    if (v1) {
        v1 = v1->mUnk_00.mUnk_00;
    }
    v3 = b0;
    if (!v1) {
        v1 = 0;
    }
    v2->mUnk_73e0 = func_0208129c(v1, 0x78, v3);
    if (data_0214da84->mUnk_73e0) {
        v4 = (struct Unk020a5fcc *) func_020a5fcc();
        v5 = func_02067ca0(v4->mUnk_30.mUnk_18.mUnk_24,
                           ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26);
        data_0214da84->mUnk_73e0->mUnk_54 = (s16) (s32) (((s64) v5 * 0x1c00 + 0x800) >> 12);
    }
    data_0214da84->mUnk_0c = 3;
    data_0214da84->mUnk_0a = a0;
    data_0214da84->mUnk_20 = a1;
}

s32 func_02021ff0(s32 a0) {
    s32 v1;
    struct Unk0214da84 *v2;

    v1 = 0;
    v2 = data_0214da84;
    if (a0 == v2->mUnk_0a && v2->mUnk_0c == 3) {
        v1 = 1;
    }
    return v1;
}

s32 func_02021fd0(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    return a0 == v1->mUnk_0a ? v1->mUnk_20 : -1;
}

// non-matching: regs: 3 words differ (first +0x4)
struct Unk0214da84 *func_02021fb4(void) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    v1->mUnk_0b = 0;
    return v1;
}

void func_02021f98(void) {
    data_0214da84->mUnk_0b = 1;
}

// non-matching: size, frame: 4 bytes larger (0x5d4 vs 0x5d0); 203 words differ (first +0x8)
s32 func_020219c8(struct Unk02027f7c *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    s16 v4;
    struct Unk020208f4K *v6;
    s16 v7;
    struct Unk020208f4K *v9;
    struct Unk020208f4K *v10;
    struct Unk020208f4K *v11;
    s32 v12;
    u32 v13;
    s32 v14;
    struct Unk02023674B *v15;
    s32 v16;
    s32 v17;
    struct Unk02023674B *v18;
    s32 v19;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unk020208f4K *v24;
    s32 v25;
    u32 v26;
    s32 v27;
    struct Unk02023674B *v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v33;
    struct Unk0214da84 *v34;
    struct Unk02027f7c *v35;
    s32 v36;
    struct Unk02023674B *v37;
    s32 v38;
    s32 v40;
    s32 v41;
    s32 v42;
    struct Unk020208f4K *v43;
    s32 v44;
    u32 v45;
    s32 v46;
    struct Unk02023674B *v47;
    s32 v48;

    v1 = data_0214da84;
    if (v1 == 0 || v1->mUnk_0d != 1) {
        return 0;
    }
    if (a0 == 0 || v1->mUnk_1c[a0->mUnk_88] != 0 || a0->mUnk_8b == 5) {
        v1->mUnk_0d = 1;
        return 0;
    }
    v2 = func_02022e1c(a0, 1);
    v3 = a0->mUnk_a6;
    if (v2 == 0) {
        data_0214da84->mUnk_0d = 1;
        return 0;
    }
    v4 = 0;
    do {
        v6 = (v4 >= 0 && v4 < 0x14) ? &a0->mUnk_9e8->mUnk_90[v4] : 0;
        if (v6 != 0 && v6->mUnk_00 == v2 && v6->mUnk_28 == 0) {
        l52:;
            v7 = 0;
            do {
                v9 = (v7 >= 0 && v7 < 0x14) ? &a0->mUnk_9e8->mUnk_90[v7] : 0;
                if (v9 != 0 && v9->mUnk_00 == v2 && v9->mUnk_28 == v3) {
                l79:;
                    if (v4 >= 0 && v4 < 0x14) {
                        v10 = &a0->mUnk_9e8->mUnk_90[v4];
                        goto l89;
                    }
                    v10 = 0;
                l89:;
                    if (v7 >= 0 && v7 < 0x14) {
                        v11 = &a0->mUnk_9e8->mUnk_90[v7];
                        goto l99;
                    }
                    v11 = 0;
                l99:;
                    if (v11 != 0) {
                        data_0214da84->mUnk_0d = 1;
                        return 0;
                    }
                    if (v10 == 0) {
                        v12 = 0;
                        goto l147;
                    }
                    v13 = v10->mUnk_00;
                    if (v13 == 0) {
                        v12 = 0;
                        goto l147;
                    }
                    v14 = v10->mUnk_02;
                    if (v14 == 0) {
                        v12 = 0;
                        goto l147;
                    }
                    if (v13 >= 0x4f && v13 < 0x63) {
                        v15 = data_02138ed4.mUnk_13c;
                        goto l133;
                    }
                    v15 = data_02138ed4.mUnk_00[v13];
                l133:;
                    v16 = data_02134fa8[v15->mUnk_02 - 1][a0->mUnk_9e8->mUnk_13 - 1];
                    if (v14 < v16) {
                        v12 = 1;
                        goto l147;
                    }
                    v12 = 2;
                l147:;
                    switch (v12) {
                        case 0:
                            v17 = 0;
                            v18 = data_02138ed4.mUnk_13c;
                            v19 = v17;
                            v21 = v17;
                            v22 = v17;
                            v23 = v17;
                            do {
                                v24 = (v19 >= 0 && v19 < 0x14) ? &a0->mUnk_9e8->mUnk_90[(s16) v19] : 0;
                                if (v24 == 0) {
                                    v25 = v23;
                                } else {
                                    v26 = v24->mUnk_00;
                                    if (v26 == 0) {
                                        v25 = v22;
                                    } else {
                                        v27 = v24->mUnk_02;
                                        if (v27 == 0) {
                                            v25 = v21;
                                        } else {
                                            v28 = (v26 >= 0x4f && v26 < 0x63) ? v18 : data_02138ed4.mUnk_00[v26];
                                            v29 = data_02134fa8[v28->mUnk_02 - 1][a0->mUnk_9e8->mUnk_13 - 1];
                                            v25 = v27 < v29 ? 1 : 2;
                                        }
                                    }
                                }
                                if (v25 == 1 || v25 == 2) {
                                    v17 |= 1 << v19;
                                }
                                v19 = (s16) (v19 + 1);
                            } while (v19 < 0x14);
                            func_0209582c(a0->mUnk_88, v17);
                        l301:;
                            data_0214da84->mUnk_05 = a0->mUnk_88;
                            a0->mUnk_f6 = v4;
                            v30 = v3;
                            a0->mUnk_f4 = v2;
                            a0->mUnk_a7 = v30;
                            a0->mUnk_a8 = 1;
                            a0->mUnk_112 = 0;
                            a0->mUnk_f0 = 4;
                            a0->mUnk_a5 = 0;
                            data_0214da84->mUnk_0e = 0;
                            data_0214da84->mUnk_0f = 1;
                            data_0214da84->mUnk_24 = 0xb4;
                            func_02022438(a0);
                            v31 = 0;
                            v33 = v31;
                            do {
                                v34 = data_0214da84;
                                if (v31 != v34->mUnk_05) {
                                    v35 = (v31 >= 0 && v31 < 3) ? v34->mUnk_54[v31] : 0;
                                    if (v35 != 0) {
                                        v35->mUnk_aa = v33;
                                    }
                                }
                                v31++;
                            } while (v31 < 3);
                            func_02096b1c(a0->mUnk_88);
                            data_0214da84->mUnk_0d = 2;
                            return 1;
                        case 1:
                            v36 = 0;
                            v37 = data_02138ed4.mUnk_13c;
                            v38 = v36;
                            v40 = v36;
                            v41 = v36;
                            v42 = v36;
                            do {
                                v43 = (v38 >= 0 && v38 < 0x14) ? &a0->mUnk_9e8->mUnk_90[(s16) v38] : 0;
                                if (v43 == 0) {
                                    v44 = v42;
                                } else {
                                    v45 = v43->mUnk_00;
                                    if (v45 == 0) {
                                        v44 = v41;
                                    } else {
                                        v46 = v43->mUnk_02;
                                        if (v46 == 0) {
                                            v44 = v40;
                                        } else {
                                            v47 = (v45 >= 0x4f && v45 < 0x63) ? v37 : data_02138ed4.mUnk_00[v45];
                                            v48 = data_02134fa8[v47->mUnk_02 - 1][a0->mUnk_9e8->mUnk_13 - 1];
                                            v44 = v46 < v48 ? 1 : 2;
                                        }
                                    }
                                }
                                if (v44 == 1 || v44 == 2) {
                                    v36 |= 1 << v38;
                                }
                                v38 = (s16) (v38 + 1);
                            } while (v38 < 0x14);
                            func_0209582c(a0->mUnk_88, v36);
                            goto l301;
                        case 2:
                            data_0214da84->mUnk_0d = 1;
                            return 0;
                        default:
                            goto l301;
                    }
                }
                v7++;
            } while (v7 < 0x14);
            v7 = -1;
            goto l79;
        }
        v4++;
    } while (v4 < 0x14);
    v4 = -1;
    goto l52;
}
