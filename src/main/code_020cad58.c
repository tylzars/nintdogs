#include "main/code_020cad58.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"

struct Unk020cb9f8B *func_020cb9f8(struct Unk020cb9f8 *a0, s32 a1) {
    return &a0->mUnk_18[a1];
}

// non-matching: size: 24 bytes larger (0x28c vs 0x274); 73 words differ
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
        case 1:
        case 2:
        case 8:
        case 3:
        case 7:
        case 0x10000:
        case 0x10001:
        case 0x10002:
        case 0x10003:
            break;
        case 0x70003:
            a0->mUnk_00 = 3;
            break;
        case 0xff0000:
            *a3 = a2 + v3;
            break;
        case 0x70000:
            a0->mUnk_00 = 2;
            a0->mUnk_04 = 2;
            a0->mUnk_08[0] = v4;
            a0->mUnk_08[1] = v5;
            break;
        case 0x70002:
            a0->mUnk_00 = 2;
            a0->mUnk_04 = 1;
            a0->mUnk_08[0] = v4;
            a0->mUnk_08[1] = -1;
            break;
        case 0x30000:
        case 0x30002:
        case 0x30003:
        case 0x30004:
        case 0x30005:
        case 0x30006:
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
    return v6;
}

// non-matching: size, frame: 4 bytes larger (0x234 vs 0x230); 23 words differ
s32 func_020cb554(struct Unk02085e88 *a0, u16 *a1, s32 a2, s32 (*a3)(), s32 a4) {
    s32 v1;
    u16 v2;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v11;
    s32 v12;
    u16 *v14;
    s32 v15;
    u16 v16;
    u16 v17;
    s32 v18;
    s32 v19;
    u16 *v21;
    struct Unk020cb2b0Z b0;

    v1 = a0->mUnk_17;
    v2 = 0;
    v4 = 0;
    b0.mUnk_00 = v2;
    v6 = 1;
    for (v5 = 0; v5 < 2; v5++) {
        b0.mUnk_04[v5] = 0;
    }
    b0.mUnk_04[b0.mUnk_00] = a1;
    do {
        v11 = b0.mUnk_00;
        v12 = v2;
        v14 = b0.mUnk_04[v11];
        v15 = 2;
        v2 = *v14;
        switch (v2) {
            case 0xd:
                break;
            case 0xa:
                if (a4 != 0) {
                    if (v12 != 0xa) {
                        v1 += a2 + a0->mUnk_17;
                    }
                } else {
                    v1 += a2 + a0->mUnk_17;
                }
                break;
            case 0:
                if (v11 != 0) {
                    b0.mUnk_04[v11] = 0;
                } else {
                    v6 = 0;
                }
                v15 = 0;
                if (v11 != 0) {
                    b0.mUnk_00--;
                }
                break;
            case 0x1a:
                v16 = v14[1];
                v17 = v16 >> 8;
                v18 = v14[3] & 0xff;
                v15 = v16 & 0xff;
                v19 = (v17 << 0x10) | v14[2];
                switch (v19) {
                    case 0:
                        v6 = 0;
                        v15 = 0;
                        break;
                    case 9:
                        v4 = 1;
                        break;
                    default:
                        if (v17 == 3 && a3 != 0 && (v21 = (u16 *) a3(v19, v18)) != 0) {
                            b0.mUnk_04[v11] = (u16 *) ((u8 *) v14 + v15);
                            v15 = 0;
                            b0.mUnk_00++;
                            b0.mUnk_04[b0.mUnk_00] = v21;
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
        b0.mUnk_04[b0.mUnk_00] = (u16 *) ((u8 *) b0.mUnk_04[b0.mUnk_00] + v15);
    } while (v6 != 0);
    return v1;
}

s32 func_020cb534(struct Unk02085e88 *a0, u16 *a1, s32 a2, s32 (*a3)()) {
    return func_020cb554(a0, a1, a2, a3, 1);
}

s32 func_020cb514(struct Unk02085e88 *a0, u16 *a1, s32 a2) {
    return func_020cb554(a0, a1, a2, 0, 0);
}

// non-matching: size: 4 bytes larger (0x268 vs 0x264); 35 words differ
u16 *func_020cb2b0(struct Unk02085e88 *a0, u16 *a1, s32 *a2, s32 a3, s32 (*a4)(), s32 a5) {
    s32 v1;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v11;
    s32 v13;
    s32 v16;
    s32 v17;
    u16 *v18;
    u16 v19;
    u16 v20;
    u16 v21;
    s32 v22;
    u16 *v24;
    struct Unk020cb2b0Z b0;

    v1 = 0;
    v5 = 0;
    b0.mUnk_00 = v1;
    v7 = 1;
    for (v6 = 0; v6 < 2; v6++) {
        b0.mUnk_04[v6] = 0;
    }
    v11 = a5 + a3;
    b0.mUnk_04[b0.mUnk_00] = a1;
    do {
        v16 = b0.mUnk_00;
        v17 = 2;
        v18 = b0.mUnk_04[v16];
        v19 = *v18;
        switch (v19) {
            case 0xd:
                break;
            case 0xa:
                v7 = 0;
                break;
            case 0:
                if (v16 != 0) {
                    b0.mUnk_04[v16] = 0;
                } else {
                    v7 = 0;
                }
                v17 = 0;
                if (v16 != 0) {
                    b0.mUnk_00--;
                }
                break;
            case 0x1a:
                v20 = v18[1];
                v21 = v20 >> 8;
                v22 = v18[3] & 0xff;
                v17 = v20 & 0xff;
                v13 = (v21 << 0x10) | v18[2];
                switch (v13) {
                    case 0:
                        if (v16 == 0) {
                            v7 = 0;
                        } else {
                            b0.mUnk_04[v16] = 0;
                            v17 = 0;
                            b0.mUnk_00--;
                        }
                        break;
                    case 9:
                        v5 = 1;
                        break;
                    default:
                        if (v21 == 3) {
                            v24 = (u16 *) a4(v13, v22);
                            if (v24 != 0) {
                                b0.mUnk_04[v16] = (u16 *) ((u8 *) v18 + v17);
                                v17 = 0;
                                b0.mUnk_00++;
                                b0.mUnk_04[b0.mUnk_00] = v24;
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
                    v1 += v11;
                } else {
                    v1 += a3 + func_02085fe4(a0, v19);
                }
                break;
        }
        if (v17 != 0) {
            b0.mUnk_04[b0.mUnk_00] = (u16 *) ((u8 *) b0.mUnk_04[b0.mUnk_00] + v17);
        }
    } while (v7 != 0);
    if (a2) {
        if (v1 > a3) {
            v1 -= a3;
        }
        *a2 = v1;
    }
    v24 = b0.mUnk_04[b0.mUnk_00];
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

// non-matching: size, frame: 20 bytes larger (0x4c0 vs 0x4ac); 214 words differ
s32 func_020cad58(struct Unk020cb784Z *a0, struct Unk02085e88 *a1, struct Unk02086374 *a2, struct Unk020861a4Z a3,
                  struct Unk020861a4Z a4, s32 a5, s32 a6, u16 *a7, s32 a8, s32 (*a9)(), s32 a10) {
    u16 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v6;
    s32 v16;
    s32 v21;
    s32 v22;
    s32 v26;
    s32 v28;
    s32 v32;
    s32 v33;
    s32 v36;
    s32 v37;
    s32 v38;
    u16 *v39;
    u16 v41;
    u16 *v42;
    u16 *v43;
    s32 b0;
    s32 b1;
    s32 b2;
    s32 b3;
    struct Unk020cb2b0Z b4;

    v1 = 0;
    v6 = 1;
    b1 = 0;
    b2 = a8;
    b4.mUnk_00 = 0;
    for (v4 = 0; v4 < 2; v4++) {
        b4.mUnk_04[v4] = 0;
    }
    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = -1;
    for (v3 = 0; v3 < 3; v3++) {
        a0->mUnk_08[v3] = -1;
    }
    v43 = a7;
    v16 = 0;
    b3 = v16;
    if (v43 != 0) {
        v2 = 0;
        do {
            v43 = func_020cb2b0(a1, v43, &b3, a5, a9, v2);
            if (v16 < b3) {
                v16 = b3;
            }
        } while (v43 != 0);
    }
    v2 = func_020cb554(a1, a7, a6, 0, 1);
    v21 = func_020866b4(a3, v16);
    v22 = func_0208666c(a4, v2);
    if (a3.mUnk_00_14 == 1) {
        v16 = (v16 + 1) / 2;
    } else if (a3.mUnk_00_14 != 2) {
        v16 = 0;
    }
    v26 = v21 + v16;
    v28 = v26;
    func_020cb2b0(a1, a7, &b0, a5, a9, a10);
    if (a3.mUnk_00_14 == 1) {
        b0 = (b0 + 1) / 2;
    } else if (a3.mUnk_00_14 != 2) {
        b0 = 0;
    }
    v32 = v26 - b0;
    v33 = a10 + a5;
    b4.mUnk_04[b4.mUnk_00] = a7;
    do {
        v36 = 2;
        v37 = 1;
        v38 = b4.mUnk_00;
        v39 = b4.mUnk_04[v38];
        v41 = *v39;
        switch (v41) {
            case 0xd:
                break;
            case 0x1a:
                v36 = v39[1] & 0xff;
                v42 = (u16 *) func_020cb784(a0, (struct Unk020cb784Y *) v39, a8, &b2, &b1, a9);
                if (v42 != 0) {
                    v37 = 0;
                    b4.mUnk_04[v38] = (u16 *) ((u8 *) v39 + v36);
                    b4.mUnk_00++;
                    b4.mUnk_04[b4.mUnk_00] = v42;
                }
                break;
            case 0xa:
                func_020cb2b0(a1, v39 + 1, &b0, a5, a9, a10);
                if (a3.mUnk_00_14 == 1) {
                    b0 = (b0 + 1) / 2;
                } else if (a3.mUnk_00_14 != 2) {
                    b0 = 0;
                }
                v32 = v28 - b0;
                v22 += a1->mUnk_17 + a6;
                break;
            case 0:
                if (v38 == 0) {
                    v6 = 0;
                    v1 = 0;
                } else {
                    b4.mUnk_04[v38] = 0;
                    v37 = 0;
                    b4.mUnk_00--;
                }
                break;
            default:
                if (b1 != 0) {
                    if (v41 >= 0x61 && v41 <= 0x7a) {
                        v41 -= 0x20;
                    } else if (v41 >= 0xe0 && v41 <= 0xfd && v41 != 0xf7) {
                        v41 -= 0x20;
                    }
                    b1 = 0;
                }
                func_020863bc(a1, a2, v32 - func_02085eb0(a1, v41), v22, v41, b2);
                v32 = a10 != 0 ? v32 + v33 : v32 + (a5 + func_02085fe4(a1, v41));
                break;
        }
        if (v37 != 0) {
            b4.mUnk_04[b4.mUnk_00] = (u16 *) ((u8 *) b4.mUnk_04[b4.mUnk_00] + v36);
            if (a0->mUnk_00 == 1 && b4.mUnk_00 == 0) {
                v1 = b4.mUnk_04[b4.mUnk_00];
                v6 = 0;
                while (*v1 == 0xa) {
                    v1++;
                }
                if (*v1 == 0) {
                    v1 = 0;
                }
            }
        }
    } while (v6 != 0);
    return (s32) v1;
}
