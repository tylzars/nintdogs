#include "ov004/code_0215df60.h"
#include "code_0206906c.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "vram_transfer_queue.h"

// non-matching: size, frame: 120 bytes larger (0x570 vs 0x4f8); 254 words differ (first +0x4)
s32 func_ov004_0215e258(void) {
    s32 v1;
    struct Unkov004_0215e258Z *v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0215e258Z *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov004_0215b5a4 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u32 v15;
    u32 v16;
    s32 v17;
    u32 v18;
    struct Unkov004_0215e258X *v19;
    s32 v20;
    u8 *v21;
    u16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    struct Unkov004_0215b5a4 *v31;
    s32 v32;
    s32 v33;
    u32 v34;
    s32 v35;
    u32 v36;
    s32 v37;
    u32 v38;
    s32 v39;
    u16 v40;
    struct Unkov004_0215e258W *v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    struct Unkov004_0215e258Z b20;
    struct Unkov004_0215e258U b52;

    b52.mUnk_00 = data_ov004_0216dfec.mUnk_00;
    v1 = 0;
    v2 = &b20;
    v3 = v1;
    do {
        v2->mUnk_00[v1] = v3;
        v1++;
    } while (v1 < 8);
    v4 = -2;
    v5 = &b20;
    v6 = v4;
    v7 = 2;
    do {
        v8 = v6;
        v9 = -v4;
        do {
            v10 = data_ov004_0216e3c0->mUnk_36c4;
            v11 = v10->mUnk_00 + v8;
            v12 = v10->mUnk_01 + v4;
            if (v11 >= 0 && v11 <= 0x3f && v12 >= 0 && v12 <= 0x2f) {
                v13 = v8 > 0 ? v8 : -v8;
                if (v13 >= 2) {
                    v14 = v4 > 0 ? v4 : v9;
                    if (v14 < 2) {
                        goto l52;
                    }
                } else {
                l52:;
                    v15 = v11 & 0xff;
                    if (v15 < 0x20) {
                        v16 = v12 & 0xff;
                        v17 = v16 < 0x20 ? v15 + (v16 << 5) << 1 : (v15 + (v16 - 0x20 << 5) << 1) + 0x1000;
                    } else {
                        v18 = v12 & 0xff;
                        v17 = v18 < 0x20 ? (v15 - 0x20 + (v18 << 5) << 1) + 0x800
                                         : (v15 - 0x20 + (v18 - 0x20 << 5) << 1) + 0x1800;
                    }
                    v19 = &((struct Unkov004_0215e258W *) data_ov004_0216e3c0)->mUnk_48;
                    v20 = v7;
                    v21 = &data_ov004_0216ddd6;
                    v22 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + v17) & 0x3ff;
                    do {
                        v23 = 0;
                        v24 = *v21;
                        if (v24 > 0) {
                            do {
                                v25 = *(u16 *) ((u8 *) v19 + (v23 << 1) + 0x11ba);
                                v23++;
                                if (v22 == (v25 & 0x3ff)) {
                                    v5->mUnk_00[v20] = 1;
                                }
                            } while (v23 < v24);
                        }
                        v19++;
                        v21++;
                        v20++;
                    } while (v20 < 8);
                }
            }
            v8++;
        } while (v8 <= 2);
        v4++;
    } while (v4 <= 2);
    v26 = -2;
    v27 = data_ov004_0216ddd4.mUnk_01;
    v28 = v26;
    do {
        v29 = v28;
        v30 = -v26;
        do {
            v31 = data_ov004_0216e3c0->mUnk_36c4;
            v32 = v31->mUnk_00 + v29;
            v33 = v31->mUnk_01 + v26;
            if (v32 >= 0) {
                if (v32 <= 0x3f && v33 >= 0 && v33 <= 0x2f) {
                    v34 = v32 & 0xff;
                    v35 = 0;
                    if (v34 < 0x20) {
                        v36 = v33 & 0xff;
                        v37 = v36 < 0x20 ? v34 + (v36 << 5) << 1 : (v34 + (v36 - 0x20 << 5) << 1) + 0x1000;
                    } else {
                        v38 = v33 & 0xff;
                        v37 = v38 < 0x20 ? (v34 - 0x20 + (v38 << 5) << 1) + 0x800
                                         : (v34 - 0x20 + (v38 - 0x20 << 5) << 1) + 0x1800;
                    }
                    v39 = 0;
                    v40 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + v37) & 0x3ff;
                    if (v27 > 0) {
                        v41 = (struct Unkov004_0215e258W *) data_ov004_0216e3c0;
                        do {
                            v42 = v41->mUnk_11de[v39];
                            v39++;
                            if (v40 == (v42 & 0x3ff)) {
                                v35 = 1;
                            }
                        } while (v39 < v27);
                    }
                    if (v35 == 0) {
                        v43 = v29 > 0 ? v29 : -v29;
                        if (v43 <= 1 && v26 <= 0) {
                            b52.mUnk_00.mUnk_00 = 0;
                        }
                        if (v29 >= 0 && v26 <= 0) {
                            b52.mUnk_00.mUnk_04 = 0;
                        }
                        if (v29 >= 0) {
                            v44 = v26 > 0 ? v26 : v30;
                            if (v44 <= 1) {
                                b52.mUnk_00.mUnk_08 = 0;
                            }
                            if (v26 >= 0) {
                                b52.mUnk_00.mUnk_0c = 0;
                            }
                        }
                        v45 = v29 > 0 ? v29 : -v29;
                        if (v45 <= 1 && v26 >= 0) {
                            b52.mUnk_00.mUnk_10 = 0;
                        }
                        if (v29 <= 0 && v26 >= 0) {
                            b52.mUnk_00.mUnk_14 = 0;
                        }
                        if (v29 <= 0) {
                            v46 = v26 > 0 ? v26 : v30;
                            if (v46 <= 1) {
                                b52.mUnk_00.mUnk_18 = 0;
                            }
                            if (v26 <= 0) {
                                b52.mUnk_00.mUnk_1c = 0;
                            }
                        }
                    }
                } else {
                    if (v32 < 0) {
                        b52.mUnk_00.mUnk_14 = 0;
                        b52.mUnk_00.mUnk_18 = 0;
                        b52.mUnk_00.mUnk_1c = 0;
                    }
                    if (v32 > 0x3f) {
                        b52.mUnk_00.mUnk_04 = 0;
                        b52.mUnk_00.mUnk_0c = 0;
                        b52.mUnk_00.mUnk_08 = 0;
                    }
                    if (v33 < 0) {
                        b52.mUnk_00.mUnk_00 = 0;
                        b52.mUnk_00.mUnk_04 = 0;
                        b52.mUnk_00.mUnk_1c = 0;
                    }
                    if (v33 > 0x2f) {
                        b52.mUnk_00.mUnk_0c = 0;
                        b52.mUnk_00.mUnk_10 = 0;
                        b52.mUnk_00.mUnk_14 = 0;
                    }
                }
            } else {
                b52.mUnk_00.mUnk_14 = 0;
                b52.mUnk_00.mUnk_18 = 0;
                b52.mUnk_00.mUnk_1c = 0;
                if (v32 > 0x3f) {
                    b52.mUnk_00.mUnk_04 = 0;
                    b52.mUnk_00.mUnk_0c = 0;
                    b52.mUnk_00.mUnk_08 = 0;
                }
                if (v33 < 0) {
                    b52.mUnk_00.mUnk_00 = 0;
                    b52.mUnk_00.mUnk_04 = 0;
                    b52.mUnk_00.mUnk_1c = 0;
                }
                if (v33 > 0x2f) {
                    b52.mUnk_00.mUnk_0c = 0;
                    b52.mUnk_00.mUnk_10 = 0;
                    b52.mUnk_00.mUnk_14 = 0;
                }
            }
            v29++;
        } while (v29 <= 2);
        v26++;
    } while (v26 <= 2);
    if (b20.mUnk_0c != 0) {
        return 3;
    }
    if (b20.mUnk_08 != 0) {
        return 2;
    }
    if (b20.mUnk_14 != 0) {
        return 5;
    }
    if (b20.mUnk_10 != 0) {
        return 4;
    }
    if (b20.mUnk_18 != 0) {
        return 6;
    }
    if (b20.mUnk_1c != 0) {
        return 7;
    }
    if (b52.mUnk_00.mUnk_00 == 0 && b52.mUnk_00.mUnk_04 == 0 && b52.mUnk_00.mUnk_08 == 0 && b52.mUnk_00.mUnk_0c == 0 &&
        b52.mUnk_00.mUnk_10 == 0 && b52.mUnk_00.mUnk_14 == 0 && b52.mUnk_00.mUnk_18 == 0 && b52.mUnk_00.mUnk_1c == 0) {
        return 0;
    }
    return 1;
}

// non-matching: size: 52 bytes larger (0x32c vs 0x2f8); 154 words differ (first +0x4)
void func_ov004_0215df60(s32 a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u32 v20;
    s32 v21;
    u32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;

    v1 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    v2 = *(s32 *) ((u8 *) v1 + 0x36c4);
    v3 = *(u8 *) ((u8 *) v1 + 0x1a);
    v4 = *(u8 *) ((u8 *) v2);
    v5 = *(u8 *) ((u8 *) v1 + 0x1b);
    if (v4 < v3) {
        v6 = v4;
    } else {
        v6 = v3;
        v3 = v4;
    }
    v7 = *(u8 *) ((u8 *) v2 + 1);
    if (v7 < v5) {
        v8 = v7;
    } else {
        v8 = v5;
        v5 = v7;
    }
    if (v6 != 0) {
        v6 = (v6 - 1) & 0xff;
    }
    if (v3 < 0x3f) {
        v3 = (v3 + 1) & 0xff;
    }
    if (v8 != 0) {
        v8 = (v8 - 1) & 0xff;
    }
    if (v5 < 0x2f) {
        v5 = (v5 + 1) & 0xff;
    }
    if (v6 >= 0x20 || v3 < 0x20) {
        if (v8 < 0x20) {
            if (v5 >= 0x20) {
                v9 = v8 < 0x20 ? v8 << 6 : (v8 - 0x20 << 6) + 0x1000;
                v10 = 0x1000;
                if (v6 >= 0x20) {
                    v9 = v8 < 0x20 ? (v8 << 6) + 0x800 : (v8 - 0x20 << 6) + 0x1800;
                    v10 = 0x1800;
                }
                NNS_GfdRegisterNewVramTransferTask(0x19, v9, (void *) (v2 + 0x264 + (v9 >> 1 << 1)), 0x20 - v8 << 6);
                NNS_GfdRegisterNewVramTransferTask(
                    0x19, v10,
                    (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x264 +
                              (v10 >> 1 << 1)),
                    v5 - 0x1f << 6);
                return;
            }
            v11 = v8 < 0x20 ? v8 << 6 : (v8 - 0x20 << 6) + 0x1000;
        } else {
            v11 = (v8 - 0x20 << 6) + 0x1000;
        }
        if (v6 >= 0x20) {
            v11 = v8 < 0x20 ? (v8 << 6) + 0x800 : (v8 - 0x20 << 6) + 0x1800;
        }
        NNS_GfdRegisterNewVramTransferTask(0x19, v11, (void *) (v2 + 0x264 + (v11 >> 1 << 1)), v5 - v8 + 1 << 6);
        return;
    }
    if (v8 < 0x20) {
        if (v5 >= 0x20) {
            if (v8 < 0x20) {
                v12 = v8 << 6;
                v13 = v8 << 6;
                v14 = v13 + 0x800;
            } else {
                v12 = (v8 - 0x20 << 6) + 0x1000;
                v13 = v8 - 0x20;
            }
            v15 = 0x20 - v8;
            if (v8 >= 0x20) {
            }
            v16 = v15 << 6;
            v17 = v2 + 0x264;
            v18 = v12 >> 1;
            if (v8 >= 0x20) {
                v14 = (v13 << 6) + 0x1800;
            }
            NNS_GfdRegisterNewVramTransferTask(0x19, v12, (void *) (v17 + (v18 << 1)), v16);
            NNS_GfdRegisterNewVramTransferTask(
                0x19, v14,
                (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x264 + (v14 >> 1 << 1)),
                v16);
            v19 = v5 - 0x1f << 6;
            NNS_GfdRegisterNewVramTransferTask(
                0x19, 0x1000, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x1264),
                v19);
            NNS_GfdRegisterNewVramTransferTask(
                0x19, 0x1800, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x1a64),
                v19);
            return;
        }
        if (v8 < 0x20) {
            v20 = v8 << 6;
            v21 = v8 << 6;
            v22 = v21 + 0x800;
        } else {
            v20 = (v8 - 0x20 << 6) + 0x1000;
            if (v8 < 0x20) {
                v21 = v8 << 6;
                v22 = v21 + 0x800;
            } else {
                v21 = v8 - 0x20;
            }
        }
    } else {
        v20 = (v8 - 0x20 << 6) + 0x1000;
        if (v8 < 0x20) {
            v21 = v8 << 6;
            v22 = v21 + 0x800;
        } else {
            v21 = v8 - 0x20;
        }
    }
    v23 = v5 - v8 + 1;
    if (v8 >= 0x20) {
    }
    v24 = v23 << 6;
    v25 = v2 + 0x264;
    v26 = v20 >> 1;
    if (v8 >= 0x20) {
        v22 = (v21 << 6) + 0x1800;
    }
    NNS_GfdRegisterNewVramTransferTask(0x19, v20, (void *) (v25 + (v26 << 1)), v24);
    NNS_GfdRegisterNewVramTransferTask(
        0x19, v22,
        (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x264 + (v22 >> 1 << 1)), v24);
}
