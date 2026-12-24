#include "main/code_020cad58.h"
#include "code_02085e88.h"
#include "code_020861e0.h"

void *func_020cb9f8(struct Unk020cb9f8Z *a0, s32 a1) {
    return (void *) (a0->mUnk_18 + (a1 << 3));
}

// non-matching: size: 80 bytes smaller (0x224 vs 0x274); 95 words differ (first +0x8)
s32 func_020cb784(struct Unk020cb784Z *a0, struct Unk020cb784Y *a1, s32 a2, s32 *a3, s32 *a4, s32 (*a5)()) {
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    u32 v2;
    s32 v1;

    v1 = a1->mUnk_06;
    v2 = a1->mUnk_04 | (u16) (a1->mUnk_02 >> 8) << 0x10;
    v3 = v1 & 0xff;
    v4 = a1->mUnk_08 | (v1 << 0x10);
    v5 = a1->mUnk_0c | (a1->mUnk_0a << 0x10);
    v6 = 0;
    if (v2 <= 0x30006) {
        if (v2 < 0x30006) {
            if (v2 <= 0x30000) {
                if (v2 < 0x30000) {
                    if (v2 <= 0x10002 && v2 < 0x10002) {
                        switch (v2) {
                            case 0:
                                a0->mUnk_00 = 1;
                                break;
                            case 4:
                                a0->mUnk_02 = v1;
                                break;
                            case 9:
                                *a4 = 1;
                                break;
                        }
                    }
                } else {
                    v6 = a5(v2, v3);
                }
            } else {
                switch (v2) {
                    case 0x30002:
                    case 0x30003:
                    case 0x30004:
                    case 0x30005:
                        v6 = a5(v2, v3);
                        break;
                }
            }
        } else {
            v6 = a5(v2, v3);
        }
    } else {
        switch (v2) {
            case 0x70003:
                a0->mUnk_00 = 3;
                break;
            case 0xff0000:
                *a3 = a2 + v3;
                break;
            case 0x70000:
                a0->mUnk_00 = 2;
                a0->mUnk_04 = 2;
                a0->mUnk_08 = v4;
                a0->mUnk_0c = v5;
                break;
            case 0x70002:
                a0->mUnk_00 = 2;
                a0->mUnk_04 = 1;
                a0->mUnk_08 = v4;
                a0->mUnk_0c = -1;
                break;
            case 0x30008:
            case 0x30009:
            case 0x3000b:
            case 0x3000d:
            case 0x3000e:
            case 0x3000f:
            case 0x30010:
            case 0x30011:
            case 0x30012:
            case 0x30013:
            case 0x30014:
            case 0x30015:
                v6 = a5(v2, v3);
                break;
            case 0x60002:
                a0->mUnk_06 = v1;
                break;
        }
    }
    return v6;
}

// non-matching: size, frame: 16 bytes larger (0x240 vs 0x230); 55 words differ (first +0x4)
s32 func_020cb554(struct Unk02085e88 *a0, u16 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    u16 v2;
    s32 v3;
    s32 v4;
    u32 v5;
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
    u16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u8 b20[4];
    u8 b24[12];

    v1 = *(u8 *) ((u8 *) a0 + 0x17);
    v2 = 0;
    v3 = a3;
    v4 = 0;
    v5 = 0;
    *(u16 *) ((u8 *) b20) = v2;
    v6 = 1;
    v7 = (s32) b20;
    do {
        v8 = v7 + (v5 << 2);
        v5++;
        *(s32 *) ((u8 *) v8 + 4) = v2;
    } while (v5 < 2);
    *(s32 *) ((u8 *) b24 + (*(u16 *) ((u8 *) b20) << 2)) = (s32) a1;
    v9 = 1;
    v10 = 2;
    do {
        v11 = *(u16 *) ((u8 *) b20);
        v12 = v2;
        v13 = (s32) b20 + (v11 << 2);
        v14 = *(s32 *) ((u8 *) v13 + 4);
        v15 = 2;
        v2 = *(u16 *) ((u8 *) v14);
        switch (v2) {
            case 0xd:
                break;
            case 0xa:
                if (a4 != 0) {
                    if (v12 != 0xa) {
                        v1 += a2 + *(u8 *) ((u8 *) a0 + 0x17);
                    }
                } else {
                    v1 += a2 + *(u8 *) ((u8 *) a0 + 0x17);
                }
                break;
            case 0:
                if (v11 != 0) {
                    *(s32 *) ((u8 *) v13 + 4) = 0;
                    v13 = *(u16 *) ((u8 *) b20);
                } else {
                    v6 = 0;
                }
                v15 = 0;
                if (v11 != 0) {
                    *(u16 *) ((u8 *) b20) = v13 - 1;
                }
                break;
            case 0x1a:
                v16 = *(u16 *) ((u8 *) v14 + 2);
                v17 = v16 >> 8;
                v18 = *(u16 *) ((u8 *) v14 + 6) & 0xff;
                v15 = v16 & 0xff;
                v19 = (v17 << 0x10) | *(u16 *) ((u8 *) v14 + 4);
                switch (v19) {
                    case 0:
                        v6 = 0;
                        v15 = 0;
                        break;
                    case 9:
                        v4 = 1;
                        break;
                    default:
                        if (v17 == 3 && (v20 = v3) != 0 && (v21 = ((s32(*)()) v20)(v19, v18)) != 0) {
                            *(s32 *) ((u8 *) b20 + (v11 << 2) + 4) = v15 + v14;
                            v15 = 0;
                            (*(u16 *) ((u8 *) b20))++;
                            *(s32 *) ((u8 *) b20 + (*(u16 *) ((u8 *) b20) << 2) + 4) = v21;
                        }
                        break;
                }
                break;
            default:
                if (v4 != 0) {
                    if (v2 >= 0x61 && v2 <= 0x7a) {
                        v2 -= 0x20;
                    } else if (v2 >= 0xe0 && v2 <= 0xfd && v2 != 0xf7) {
                        v2 -= 0x20;
                    }
                    v4 = 0;
                }
                break;
        }
        v22 = v6;
        *(s32 *) ((u8 *) b20 + (*(u16 *) ((u8 *) b20) << 2) + 4) =
            v15 + *(s32 *) ((u8 *) b20 + (*(u16 *) ((u8 *) b20) << 2) + 4);
    } while (v22 != 0);
    return v1;
}

s32 func_020cb534(struct Unk02085e88 *a0, u16 *a1, s32 a2, s32 a3) {
    return func_020cb554(a0, a1, a2, a3, 1);
}

s32 func_020cb514(struct Unk02085e88 *a0, u16 *a1, s32 a2) {
    return func_020cb554(a0, a1, a2, 0, 0);
}

// non-matching: size, frame: 20 bytes larger (0x278 vs 0x264); 46 words differ (first +0x8)
u16 *func_020cb2b0(struct Unk02085e88 *a0, u16 *a1, s32 *a2, s32 a3, s32 (*a4)(), s32 a5) {
    s32 v1;
    s32 *v2;
    s32 v3;
    struct Unk02085e88 *v4;
    s32 v5;
    u32 v6;
    s32 v7;
    struct Unk020cb2b0Z *v8;
    struct Unk020cb2b0Z *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk020cb2b0Z *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u16 v19;
    s32 v20;
    u16 v21;
    s32 v22;
    s32 v23;
    u16 *v24;
    struct Unk020cb2b0Z b24;
    u16 *b28[2];

    v1 = 0;
    v2 = a2;
    v3 = a3;
    v4 = a0;
    v5 = 0;
    v6 = 0;
    b24.mUnk_00 = v1;
    v7 = 1;
    v8 = &b24;
    do {
        v9 = &v8[v6];
        v6++;
        *(s32 *) ((u8 *) v9 + 4) = v1;
    } while (v6 < 2);
    v10 = b24.mUnk_00;
    v11 = a5 + v3;
    v12 = 1;
    v13 = 2;
    b28[v10] = a1;
    v14 = &b24;
    v15 = 2;
    do {
        v16 = b24.mUnk_00;
        v17 = 2;
        v18 = *(s32 *) ((u8 *) v14 + (v16 << 2) + 4);
        v19 = *(u16 *) ((u8 *) v18);
        switch (v19) {
            case 0xd:
                break;
            case 0xa:
                v7 = 0;
                break;
            case 0:
                if (v16 != 0) {
                    *(s32 *) ((u8 *) v14 + (v16 << 2) + 4) = 0;
                    v13 = b24.mUnk_00;
                } else {
                    v7 = 0;
                }
                v17 = 0;
                if (v16 != 0) {
                    v13--;
                    b24.mUnk_00 = v13;
                }
                break;
            case 0x1a:
                v20 = *(u16 *) ((u8 *) v18 + 2);
                v21 = v20 >> 8;
                v22 = *(u16 *) ((u8 *) v18 + 6) & 0xff;
                v17 = v20 & 0xff;
                v13 = (v21 << 0x10) | *(u16 *) ((u8 *) v18 + 4);
                switch (v13) {
                    case 0:
                        if (v16 == 0) {
                            v7 = 0;
                        } else {
                            *(s32 *) ((u8 *) v14 + (v16 << 2) + 4) = 0;
                            v17 = 0;
                            v13 = b24.mUnk_00 - 1;
                            b24.mUnk_00 = v13;
                        }
                        break;
                    case 9:
                        v5 = 1;
                        break;
                    default:
                        if (v21 == 3) {
                            v13 = a4(v13, v22);
                            if (v13 != 0) {
                                *(s32 *) ((u8 *) v14 + (v16 << 2) + 4) = v17 + v18;
                                v17 = 0;
                                b24.mUnk_00 = b24.mUnk_00 + 1;
                                *(s32 *) ((u8 *) v14 + (b24.mUnk_00 << 2) + 4) = v13;
                            }
                        }
                        break;
                }
                break;
            default:
                if (v5 != 0) {
                    if (v19 >= 0x61 && v19 <= 0x7a) {
                        v19 -= 0x20;
                    } else if (v19 >= 0xe0 && v19 <= 0xfd && v19 != 0xf7) {
                        v19 -= 0x20;
                    }
                    v5 = 0;
                }
                if (a5 != 0) {
                    v13 = v11;
                    v1 += v13;
                } else {
                    v13 = v3 + func_02085fe4(v4, v19);
                    v1 += v13;
                }
                break;
        }
        if (v17 != 0) {
            v13 = v17 + *(s32 *) ((u8 *) v14 + (b24.mUnk_00 << 2) + 4);
            *(s32 *) ((u8 *) v14 + (b24.mUnk_00 << 2) + 4) = v13;
        }
    } while (v7 != 0);
    if (v2) {
        v23 = v3;
        if (v1 > v23) {
            v1 -= v23;
        }
        *v2 = v1;
    }
    v24 = b28[b24.mUnk_00];
    if (*v24 == 0) {
        v24 = 0;
    }
    return v24;
}

// non-matching: frame, regs, order: 21 words differ (first +0x0)
s32 func_020cb244(struct Unk02085e88 *a0, u16 *a1, s32 a2, void (*a3)()) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 b8;

    v1 = 0;
    b8 = v1;
    if (a1) {
        v2 = &b8;
        v3 = 0;
        do {
            v4 = b8;
            a1 = func_020cb2b0(a0, a1, v2, a2, (s32(*)()) a3, v3);
            if (v1 < v4) {
                v1 = v4;
            }
        } while (a1);
    }
    return v1;
}

s32 func_020cb204(u32 a0) {
    if (a0 >= 0x61 && a0 <= 0x7a) {
        return (u16) (a0 - 0x20);
    }
    if (a0 < 0xe0) {
        return a0;
    }
    if (a0 > 0xfd) {
        return a0;
    }
    if (a0 != 0xf7) {
        a0 = (u16) (a0 - 0x20);
    }
    return a0;
}

// non-matching: size, frame: 170 words differ (first +0x0)
s32 func_020cad58(s32 a0, struct Unk02085e88 *a1, struct Unk02086374 *a2, struct Unk020d2d84 param_4,
                  struct Unk020d2d84 param_5, s32 param_6, s32 param_7, u16 *param_8, s32 param_9, s32 (*param_10)(),
                  s32 param_11) {
    u8 *a3;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02086374 *v5;
    s32 v6;
    s32 v7;
    s32 (*v8)();
    u32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u16 *v15;
    s32 v16;
    s32 *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    u16 *v27;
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
    u16 v41;
    struct Unk020cb784Z *v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    u8 b52[2];
    u8 b54[2];
    u8 b56[4];
    u8 b60[4];
    u8 b64[4];
    u8 b68[4];
    u8 b72[4];
    u8 b76[4];
    u8 b80[12];
    u8 x1[64];
    u8 x2[64];

    a3 = (u8 *) &param_4;
    v1 = 0;
    v2 = *(s32 *) ((u8 *) a3 + 0x14);
    *(s32 *) ((u8 *) a3 + 0x10) = *(s32 *) ((u8 *) a3 + 0x10);
    v3 = *(s32 *) ((u8 *) a3 + 0x1c);
    v4 = a0;
    *(s32 *) ((u8 *) a3 + 0x1c) = v3;
    v5 = a2;
    v6 = 1;
    v7 = *(s32 *) ((u8 *) a3 + 8);
    v8 = (s32(*)())(*(s32 *) ((u8 *) a3 + 0x18));
    v9 = 0;
    *(s32 *) ((u8 *) b64) = v1;
    *(s32 *) ((u8 *) b68) = v2;
    *(u16 *) ((u8 *) b76) = v1;
    v10 = (s32) b76;
    v11 = 0;
    do {
        v12 = v10 + (v9 << 2);
        v9++;
        *(s32 *) ((u8 *) v12 + 4) = v11;
    } while (v9 < 2);
    v13 = v4;
    *(u16 *) ((u8 *) v13) = v11;
    *(u16 *) ((u8 *) v13 + 2) = v11;
    *(u16 *) ((u8 *) v13 + 4) = v11;
    *(u16 *) ((u8 *) v13 + 6) = -1;
    do {
        v14 = v4 + (v11 << 2);
        v11++;
        *(s32 *) ((u8 *) v14 + 8) = -1;
    } while (v11 < 3);
    v15 = (u16 *) (*(s32 *) ((u8 *) a3 + 0x10));
    v16 = 0;
    *(s32 *) ((u8 *) b72) = v16;
    if (v15 != 0) {
        v17 = (s32 *) ((s32) b72);
        v18 = 0;
        do {
            v15 = func_020cb2b0(a1, v15, v17, v7, v8, v18);
            v19 = *(s32 *) ((u8 *) b72);
            if (v16 < v19) {
                v16 = v19;
            }
        } while (v15 != 0);
    }
    v20 = func_020cb554(a1, (u16 *) (*(s32 *) ((u8 *) a3 + 0x10)), *(s32 *) ((u8 *) a3 + 0xc), 0, 1);
    *(u16 *) ((u8 *) x1) = *(u16 *) (a3);
    v21 = func_020866b4(*(s32 *) ((u8 *) x1), v16, (s32) x1);
    *(u16 *) ((u8 *) x2) = *(u16 *) ((u8 *) a3 + 4);
    v22 = func_0208666c(*(s32 *) ((u8 *) x2), v20, (s32) x2);
    *(u16 *) ((u8 *) b52) = *(u16 *) (a3);
    v23 = (u32) (*(u16 *) ((u8 *) b52) << 0x10) >> 0x1e;
    if (v23 == 1) {
        v24 = v16 + 1;
        v16 = v24 / 2;
    } else if (v23 != 2) {
        v16 = 0;
    }
    v25 = *(s32 *) ((u8 *) a3 + 0x1c);
    v26 = v21 + v16;
    v27 = (u16 *) (*(s32 *) ((u8 *) a3 + 0x10));
    v28 = v26;
    func_020cb2b0(a1, v27, (s32 *) ((s32) b60), v7, v8, v25);
    v29 = *(s32 *) ((u8 *) b60);
    *(u16 *) ((u8 *) b54) = *(u16 *) (a3);
    v30 = (u32) (*(u16 *) ((u8 *) b54) << 0x10) >> 0x1e;
    if (v30 == 1) {
        v31 = v29 + 1;
        v29 = v31 / 2;
    } else if (v30 != 2) {
        v29 = 0;
    }
    v32 = v26 - v29;
    v33 = *(s32 *) ((u8 *) a3 + 0x1c) + v7;
    *(s32 *) ((u8 *) b80 + (*(u16 *) ((u8 *) b76) << 2)) = *(s32 *) ((u8 *) a3 + 0x10);
    v34 = 2;
    v35 = 1;
    do {
        v36 = 2;
        v37 = 1;
        v38 = *(u16 *) ((u8 *) b76);
        v39 = *(s32 *) ((u8 *) b76 + (v38 << 2) + 4);
        v40 = v38;
        v41 = *(u16 *) ((u8 *) v39);
        switch (v41) {
            case 0xd:
                break;
            case 0x1a:
                v42 = (struct Unk020cb784Z *) v4;
                v36 = *(u16 *) ((u8 *) v39 + 2) & 0xff;
                v43 = func_020cb784(v42, (struct Unk020cb784Y *) v39, *(s32 *) ((u8 *) a3 + 0x14), (s32 *) ((s32) b68),
                                    (s32 *) ((s32) b64), v8);
                if (v43 != 0) {
                    v44 = v36 + v39;
                    v45 = v40;
                    v37 = 0;
                    *(s32 *) ((u8 *) b76 + (v45 << 2) + 4) = v44;
                    (*(u16 *) ((u8 *) b76))++;
                    *(s32 *) ((u8 *) b76 + (*(u16 *) ((u8 *) b76) << 2) + 4) = v43;
                }
                break;
            case 0xa:
                v46 = *(s32 *) ((u8 *) a3 + 0x1c);
                v47 = v28;
                func_020cb2b0(a1, (u16 *) (v39 + 2), (s32 *) ((s32) b60), v7, v8, v46);
                v48 = *(s32 *) ((u8 *) b60);
                *(u16 *) ((u8 *) b56) = *(u16 *) (a3);
                v49 = (u32) (*(u16 *) ((u8 *) b56) << 0x10) >> 0x1e;
                if (v49 == 1) {
                    v50 = v48 + 1;
                    v48 = v50 / 2;
                } else if (v49 != 2) {
                    v48 = 0;
                }
                v32 = v47 - v48;
                v22 += *(u8 *) ((u8 *) a1 + 0x17) + *(s32 *) ((u8 *) a3 + 0xc);
                break;
            case 0:
                if (v38 == 0) {
                    v6 = 0;
                    v1 = 0;
                } else {
                    *(s32 *) ((u8 *) b76 + (v38 << 2) + 4) = 0;
                    v51 = *(u16 *) ((u8 *) b76);
                    v37 = 0;
                    *(u16 *) ((u8 *) b76) = v51 - 1;
                }
                break;
            default:
                if (*(s32 *) ((u8 *) b64) != 0) {
                    if (v41 >= 0x61 && v41 <= 0x7a) {
                        v41 -= 0x20;
                    } else if (v41 >= 0xe0 && v41 <= 0xfd && v41 != 0xf7) {
                        v41 -= 0x20;
                    }
                    *(s32 *) ((u8 *) b64) = 0;
                }
                func_020863bc(a1, v5, v32 - func_02085eb0(a1, v41), v22, v41, *(s32 *) ((u8 *) b68));
                v32 = *(s32 *) ((u8 *) a3 + 0x1c) != 0 ? v32 + v33 : v32 + (v7 + func_02085fe4(a1, v41));
                break;
        }
        if (v37 != 0) {
            *(s32 *) ((u8 *) b76 + (*(u16 *) ((u8 *) b76) << 2) + 4) =
                v36 + *(s32 *) ((u8 *) b76 + (*(u16 *) ((u8 *) b76) << 2) + 4);
            if (*(s16 *) ((u8 *) v4) == 1 && (v52 = *(u16 *) ((u8 *) b76)) == 0) {
                v1 = *(s32 *) ((u8 *) b76 + (v52 << 2) + 4);
                v6 = 0;
                for (v53 = *(u16 *) ((u8 *) v1); v53 == 0xa; v53 = *(u16 *) ((u8 *) v1)) {
                    v1 += 2;
                }
                if (v53 == 0) {
                    v1 = 0;
                }
            }
        }
    } while (v6 != 0);
    return v1;
}
