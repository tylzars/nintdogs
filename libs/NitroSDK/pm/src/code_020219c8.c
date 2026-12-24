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

// non-matching: size, frame: 36 bytes larger (0x338 vs 0x314); 106 words differ (first +0x8)
void func_02022124(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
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
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s64 v41;
    u8 b8[6];
    u8 b14[1];
    u8 b15[1];
    u8 b16[4];
    u8 b20[12];
    u8 b32[12];

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = a1;
    v3 = *(s8 *) ((u8 *) v1 + 0xc);
    v4 = a3;
    if (v3 == 2) {
        return;
    }
    func_02022a80();
    switch (a2) {
        case 0:
            v5 = *(s8 *) ((u8 *) a0 + 0x88);
            v6 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
            if (v6 != 0) {
                v6 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v6));
            }
            v7 = (s32(*)())(*(s32 *) ((u8 *) data_02138498 + (v5 << 2)));
            if (v6 == 0) {
                v6 = 0;
            }
            func_02081208(v6, 0x6c, v7);
            v8 = *(s8 *) ((u8 *) a0 + 0x88);
            v9 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
            if (v9 != 0) {
                v9 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v9));
            }
            v10 = (s32(*)())(*(s32 *) ((u8 *) data_02138474 + (v8 << 2)));
            if (v9 == 0) {
                v9 = 0;
            }
            func_02081208(v9, 0x6d, v10);
            break;
        case 1:
            v11 = *(s8 *) ((u8 *) a0 + 0x88);
            v12 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
            if (v12 != 0) {
                v12 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v12));
            }
            v13 = (s32(*)())(*(s32 *) ((u8 *) data_0213848c + (v11 << 2)));
            if (v12 == 0) {
                v12 = 0;
            }
            func_02081208(v12, 0x6c, v13);
            v14 = *(s8 *) ((u8 *) a0 + 0x88);
            v15 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
            if (v15 != 0) {
                v15 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v15));
            }
            v16 = (s32(*)())(*(s32 *) ((u8 *) data_02138468 + (v14 << 2)));
            if (v15 == 0) {
                v15 = 0;
            }
            func_02081208(v15, 0x6d, v16);
            break;
        case 2:
            v17 = *(s8 *) ((u8 *) a0 + 0x88);
            v18 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
            if (v18 != 0) {
                v18 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v18));
            }
            v19 = (s32(*)())(*(s32 *) ((u8 *) data_02138480 + (v17 << 2)));
            if (v18 == 0) {
                v18 = 0;
            }
            func_02081208(v18, 0x6c, v19);
            v20 = *(s8 *) ((u8 *) a0 + 0x88);
            v21 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
            if (v21 != 0) {
                v21 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v21));
            }
            v22 = (s32(*)())(*(s32 *) ((u8 *) data_0213845c + (v20 << 2)));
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
    v24 = *(u16 *) ((u8 *) data_02139a54);
    v25 = *(u8 *) ((u8 *) data_02139a44 + 1);
    v26 = *(u8 *) ((u8 *) data_02139a44 + 2);
    *(u8 *) ((u8 *) v23) = *(u8 *) ((u8 *) data_02139a44);
    v27 = *(u16 *) ((u8 *) data_02139a54 + 2);
    v28 = *(u16 *) ((u8 *) data_02139a54 + 4);
    *(u8 *) ((u8 *) b15) = v25;
    *(u8 *) ((u8 *) b16) = v26;
    *(u16 *) ((u8 *) b8) = v24;
    *(u16 *) ((u8 *) b8 + 2) = v27;
    *(u16 *) ((u8 *) b8 + 4) = v28;
    func_0202285c(a0, (void *) ((s32) b20), (struct Unk020285d8B *) ((s32) b32));
    v29 = 0;
    v30 = v23;
    v31 = (s32) b8;
    v32 = (s32) b20;
    do {
        v33 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
        v34 = (struct Unk0208129c *) (v32 + *(u8 *) ((u8 *) v30) * 0xc);
        if (v33 != 0) {
            v33 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v33));
        }
        v35 = *(s16 *) ((u8 *) v31 + (v29 << 1));
        v36 = *(s32 *) ((u8 *) &data_0214da84);
        if (v33 == 0) {
            v33 = 0;
        }
        *(s32 *) ((u8 *) v36 + (v29 << 2) + 0x73e0) = (s32) func_0208129c(v33, v35, v34);
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v29 << 2) + 0x73e0) != 0) {
            v37 = func_020a5fcc();
            v38 = func_02067ca0(*(s16 *) ((u8 *) v37 + 0x6c), *(s16 *) ((u8 *) func_020a5fcc() + 0x6e));
            v39 = v38 >> 0x1f;
            v40 = *(s32 *) ((u8 *) &data_0214da84);
            v41 = (u64) v38 * 0x1c00;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) v40 + (v29 << 2) + 0x73e0) + 0x54) =
                (s16) ((u32) ((s32) v41 + 0x800) >> 0xc |
                       (s32) ((((s64) (v39 * 0x1c00 + (v38 * 0 + (s32) (v41 >> 32))) << 32 | (u32) (s32) v41) +
                               0x800) >>
                              32)
                           << 0x14);
        }
        v29++;
        v30++;
    } while (v29 < 3);
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xc) = 2;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2a) = 0xc8;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xa) = v2;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x20) = v4;
}

// non-matching: size: 4 bytes smaller (0x100 vs 0x104); 19 words differ (first +0x1c)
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

// non-matching: size: 4 bytes smaller (0x18 vs 0x1c); 4 words differ (first +0x0)
struct Unk0214da84 *func_02021fb4(void) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    v1->mUnk_0b = 0;
    return v1;
}

// non-matching: size: 4 bytes smaller (0x18 vs 0x1c); 4 words differ (first +0x0)
void func_02021f98(void) {
    data_0214da84->mUnk_0b = 1;
}

// non-matching: size: 44 bytes smaller (0x5a4 vs 0x5d0); 193 words differ (first +0x8)
s32 func_020219c8(struct Unk02027f7c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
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
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    u32 v45;
    s32 v46;
    s32 v47;
    s32 v48;

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    if (v1 == 0 || *(s8 *) ((u8 *) v1 + 0xd) != 1) {
        return 0;
    }
    if (a0 == 0 || *(s8 *) ((u8 *) v1 + *(s8 *) ((u8 *) a0 + 0x88) + 0x1c) != 0 || *(s8 *) ((u8 *) a0 + 0x8b) == 5) {
        *(u8 *) ((u8 *) v1 + 0xd) = 1;
        return 0;
    }
    v2 = func_02022e1c(a0, 1);
    v3 = *(u8 *) ((u8 *) a0 + 0xa6);
    if (v2 == 0) {
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xd) = 1;
        return 0;
    }
    v4 = 0;
    v5 = v4;
    do {
        v6 = (v4 >= 0 && v4 < 0x14) ? (s16) v4 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90) : v5;
        if (v6 != 0 && *(u16 *) ((u8 *) v6) == v2 && *(u8 *) ((u8 *) v6 + 0x28) == 0) {
        l52:;
            v7 = 0;
            v8 = v7;
            do {
                v9 = (v7 >= 0 && v7 < 0x14) ? (s16) v7 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90) : v8;
                if (v9 != 0 && *(u16 *) ((u8 *) v9) == v2 && *(u8 *) ((u8 *) v9 + 0x28) == v3) {
                l79:;
                    if (v4 >= 0 && v4 < 0x14) {
                        v10 = (s16) v4 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90);
                        goto l89;
                    }
                    v10 = 0;
                l89:;
                    if (v7 >= 0 && v7 < 0x14) {
                        v11 = (s16) v7 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90);
                        goto l99;
                    }
                    v11 = 0;
                l99:;
                    if (v11 != 0) {
                        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xd) = 1;
                        return 0;
                    }
                    if (v10 == 0) {
                        v12 = 0;
                        goto l147;
                    }
                    v13 = *(u16 *) ((u8 *) v10);
                    if (v13 == 0) {
                        v12 = 0;
                        goto l147;
                    }
                    v14 = *(u16 *) ((u8 *) v10 + 2);
                    if (v14 == 0) {
                        v12 = 0;
                        goto l147;
                    }
                    if (v13 >= 0x4f && v13 < 0x63) {
                        v15 = *(s32 *) ((u8 *) &data_02138ed4 + 0x13c);
                        goto l133;
                    }
                    v15 = *(s32 *) ((u8 *) &data_02138ed4 + (v13 << 2));
                l133:;
                    v16 = *(u8 *) ((u8 *) data_02134fa8 + *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x13) +
                                   (*(u8 *) ((u8 *) v15 + 2) - 1) * 5 - 1);
                    if (v14 < v16) {
                        v12 = 1;
                        goto l147;
                    }
                    v12 = 2;
                l147:;
                    switch (v12) {
                        case 0:
                            v17 = 0;
                            v18 = *(s32 *) ((u8 *) &data_02138ed4 + 0x13c);
                            v19 = v17;
                            v20 = v17;
                            v21 = v17;
                            v22 = v17;
                            v23 = v17;
                            do {
                                v24 = (v19 >= 0 && v19 < 0x14)
                                          ? (s16) v19 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90)
                                          : v20;
                                if (v24 == 0) {
                                    v25 = v23;
                                } else {
                                    v26 = *(u16 *) ((u8 *) v24);
                                    if (v26 == 0) {
                                        v25 = v22;
                                    } else {
                                        v27 = *(u16 *) ((u8 *) v24 + 2);
                                        if (v27 == 0) {
                                            v25 = v21;
                                        } else {
                                            v28 = (v26 >= 0x4f && v26 < 0x63)
                                                      ? v18
                                                      : *(s32 *) ((u8 *) &data_02138ed4 + (v26 << 2));
                                            v29 = *(u8 *) ((u8 *) data_02134fa8 +
                                                           *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x13) +
                                                           (*(u8 *) ((u8 *) v28 + 2) - 1) * 5 - 1);
                                            v25 = v27 < v29 ? 1 : 2;
                                        }
                                    }
                                }
                                if (v25 == 1 || v25 == 2) {
                                    v17 |= 1 << v19;
                                }
                                v19 = (s16) (v19 + 1);
                            } while (v19 < 0x14);
                            func_0209582c(*(s8 *) ((u8 *) a0 + 0x88), v17);
                        l301:;
                            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 5) = *(s8 *) ((u8 *) a0 + 0x88);
                            *(u16 *) ((u8 *) a0 + 0xf6) = v4;
                            v30 = v3;
                            *(u16 *) ((u8 *) a0 + 0xf4) = v2;
                            *(u8 *) ((u8 *) a0 + 0xa7) = v30;
                            *(u8 *) ((u8 *) a0 + 0xa8) = 1;
                            *(u16 *) ((u8 *) a0 + 0x112) = 0;
                            *(u16 *) ((u8 *) a0 + 0xf0) = 4;
                            *(u8 *) ((u8 *) a0 + 0xa5) = 0;
                            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xe) = 0;
                            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xf) = 1;
                            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x24) = 0xb4;
                            func_02022438(a0);
                            v31 = 0;
                            v32 = v31;
                            v33 = v31;
                            do {
                                v34 = *(s32 *) ((u8 *) &data_0214da84);
                                if (v31 != *(s8 *) ((u8 *) v34 + 5)) {
                                    v35 = (v31 >= 0 && v31 < 3) ? *(s32 *) ((u8 *) v34 + (v31 << 2) + 0x54) : v32;
                                    if (v35 != 0) {
                                        *(u8 *) ((u8 *) v35 + 0xaa) = v33;
                                    }
                                }
                                v31++;
                            } while (v31 < 3);
                            func_02096b1c(*(s8 *) ((u8 *) a0 + 0x88));
                            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xd) = 2;
                            return 1;
                        case 1:
                            v36 = 0;
                            v37 = *(s32 *) ((u8 *) &data_02138ed4 + 0x13c);
                            v38 = v36;
                            v39 = v36;
                            v40 = v36;
                            v41 = v36;
                            v42 = v36;
                            do {
                                v43 = (v38 >= 0 && v38 < 0x14)
                                          ? (s16) v38 * (s16) 0x3c + (*(s32 *) ((u8 *) a0 + 0x9e8) + 0x90)
                                          : v39;
                                if (v43 == 0) {
                                    v44 = v42;
                                } else {
                                    v45 = *(u16 *) ((u8 *) v43);
                                    if (v45 == 0) {
                                        v44 = v41;
                                    } else {
                                        v46 = *(u16 *) ((u8 *) v43 + 2);
                                        if (v46 == 0) {
                                            v44 = v40;
                                        } else {
                                            v47 = (v45 >= 0x4f && v45 < 0x63)
                                                      ? v37
                                                      : *(s32 *) ((u8 *) &data_02138ed4 + (v45 << 2));
                                            v48 = *(u8 *) ((u8 *) data_02134fa8 +
                                                           *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x13) +
                                                           (*(u8 *) ((u8 *) v47 + 2) - 1) * 5 - 1);
                                            v44 = v46 < v48 ? 1 : 2;
                                        }
                                    }
                                }
                                if (v44 == 1 || v44 == 2) {
                                    v36 |= 1 << v38;
                                }
                                v38 = (s16) (v38 + 1);
                            } while (v38 < 0x14);
                            func_0209582c(*(s8 *) ((u8 *) a0 + 0x88), v36);
                            goto l301;
                        case 2:
                            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xd) = 1;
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
