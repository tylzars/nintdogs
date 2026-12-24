#include "main/code_020cd9f0.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_020230ec.h"
#include "code_0206cbc4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "main/code_020c8af0.h"
#include "main/code_020cd01c.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"

s32 func_020ce6b4(void) {
    return *(s8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x8a);
}

void func_020ce674(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (a0 <= v2->mUnk_2a) {
        return;
    }
    v2->mUnk_2a = a0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020ce66c(void) {
    return 0;
}

void func_020ce668(void) {}

s32 func_020ce664(s32 a0) {
    return a0;
}

void func_020ce660(void) {}

s32 func_020ce618(void) {
    struct Unk020ce674 *v1;
    u8 b0[16];
    u8 b16[16];

    v1 = &data_02159e38->mUnk_141c->mUnk_60;
    func_0200718c((struct Unk0200718c *) b0, (struct Unk0200718cB *) b16);
    return func_020cd01c(v1, b0, b16);
}

struct Unk020ce674 *func_020ce5fc(void) {
    return &data_02159e38->mUnk_141c->mUnk_60;
}

// non-matching: regs, order: 28 words differ (first +0x24)
s32 func_020ce510(struct Unk020ce510 *a0, u8 *a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    u8 *v8;
    s32 v9;

    v1 = 1;
    v2 = 0;
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x568;
    v4 = 0;
    do {
        v5 = 0;
        if (*(s8 *) ((u8 *) v3 + 0xe) != 0) {
            if (*(s32 *) ((u8 *) a0) == *(s32 *) ((u8 *) v3) && *(s32 *) ((u8 *) a0 + 4) == *(s32 *) ((u8 *) v3 + 4)) {
                v5 = v1;
            } else {
                v6 = v1;
                v7 = 0;
                v8 = a1;
                v9 = v3;
                do {
                    if (*(u8 *) ((u8 *) v9 + 8) != *(u8 *) (v8)) {
                        v6 = 0;
                        break;
                    }
                    v7++;
                    v8++;
                    v9++;
                } while (v7 < 6);
                if (v6 != 0) {
                    v5 = v1;
                }
            }
        }
        if (v5 != 0) {
            v1 = 0;
            break;
        }
        v2++;
        v3 += 0x10;
    } while (v2 < 0x14);
    return v1;
}

// non-matching: size, frame: 20 bytes larger (0x148 vs 0x134); 48 words differ (first +0x0)
s32 func_020ce3dc(void *a0, u8 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u8 b0[2];
    u8 b2[10];

    v1 = 0;
    v2 = (s32) data_02131554;
    v3 = v1;
    v4 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x568;
    v5 = a2;
    do {
        if (*(s16 *) ((u8 *) v2) == 4 && *(s16 *) ((u8 *) v2 + 2) == v5 && *(s8 *) ((u8 *) v4 + 0xe) == 0) {
            if (a0 == 0) {
            l28:;
                v1 = 1;
                if (a0 == 0) {
                    *(u16 *) ((u8 *) b0) = 0;
                    MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) v4, 8);
                l39:;
                    v6 = 0;
                    v7 = v6;
                    do {
                        if (a1 != 0) {
                            v8 = v4 + v6;
                            *(u8 *) ((u8 *) v8 + 8) = *(u8 *) ((u8 *) a1 + v6);
                        } else {
                            v8 = v4 + v6;
                        }
                        v9 = v6 + 1 << 0x10;
                        if (a1 == 0) {
                            v10 = v8 + 8;
                        }
                        v6 = v9 >> 0x10;
                        if (a1 == 0) {
                            *(u8 *) ((u8 *) v10) = v7;
                        }
                    } while (v6 < 6);
                    *(u8 *) ((u8 *) v4 + 0xe) = a3;
                    *(u8 *) ((u8 *) v4 + 0xf) = v3;
                    break;
                }
                *(s32 *) ((u8 *) v4) = v11;
                *(s32 *) ((u8 *) v4 + 4) = v12;
                goto l39;
            }
            v11 = *(s32 *) ((u8 *) a0);
            v12 = *(s32 *) ((u8 *) a0 + 4);
            goto l28;
        }
        v3 = (s16) (v3 + 1);
        v2 += 4;
        v4 += 0x10;
    } while (v3 < 0x14);
    *(u16 *) ((u8 *) b2) = 4;
    *(u16 *) ((u8 *) b2 + 2) = v5;
    func_020cf19c((void *) ((s32) b2), 1);
    return v1;
}

// non-matching: size, frame: 16 bytes larger (0x19c vs 0x18c); 70 words differ (first +0x0)
s32 func_020ce250(struct Unk020ce250 *a0, u8 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unk02131554 *v3;
    struct Unk020ce1d4 *v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk020ce250Z *v11;
    s32 v12;
    u8 *v13;
    s32 v14;
    u16 b0;
    struct Unk020ce250Y b2;

    v1 = 0;
    v2 = 0xffff;
    switch (a2) {
        default:
            if (a2 == 2) {
                v2 = data_021314e4;
            }
            break;
        case 0:
            v2 = data_021314d8;
            break;
        case 1:
            v2 = data_021314e8;
            break;
    }
    if (v2 != 0xffff) {
        v3 = data_02131554;
        v4 = &data_02159e38->mUnk_141c->mUnk_568;
        v5 = v2;
        v6 = 0;
        while (v3->mUnk_00 != 3 || v3->mUnk_02 != v5 || v4->mUnk_0e != 0) {
            v6++;
            v3++;
            v4++;
            if (v6 >= 0x14) {
                return v1;
            }
        }
        if (a0) {
            v7 = a0->mUnk_00;
            v8 = a0->mUnk_04;
        }
        v1 = 1;
        if (a0) {
            v4->mUnk_00 = v7;
            v4->mUnk_04 = v8;
        } else {
            b0 = 0;
            MIi_CpuClear16(b0, v4, 8);
        }
        v9 = 0;
        v10 = 0;
        do {
            if (a1) {
                v11 = (struct Unk020ce250Z *) ((u8 *) v4 + v9);
                v11->mUnk_08 = a1[v9];
            } else {
                v11 = (struct Unk020ce250Z *) ((u8 *) v4 + v9);
            }
            v12 = v9 + 1 << 0x10;
            if (!a1) {
                v13 = &v11->mUnk_08;
            }
            v9 = v12 >> 0x10;
            if (!a1) {
                *v13 = v10;
            }
        } while (v9 < 6);
        v4->mUnk_0e = a3;
        v4->mUnk_0f = v6;
        v14 = v3->mUnk_02;
        b2.mUnk_00 = 3;
        b2.mUnk_02 = v14;
        func_020cf19c(&b2, 1);
    }
    return v1;
}

// non-matching: size: 4 bytes smaller (0x5c vs 0x60); 15 words differ (first +0x0)
struct Unk020ce1d4 *func_020ce1f0(void) {
    s16 v1;
    struct Unk020ce1d4 *v2;

    v1 = 0;
    v2 = &data_02159e38->mUnk_141c->mUnk_568;
    do {
        if (v2->mUnk_0e != 0 && v2->mUnk_0f >= 0) {
            return v2;
        }
        v1++;
        v2++;
    } while (v1 < 0x14);
    return 0;
}

struct Unk02131554 *func_020ce1d4(struct Unk020ce1d4 *a0) {
    s32 v1;
    struct Unk02131554 *v2;

    v1 = a0->mUnk_0f;
    v2 = 0;
    if (v1 >= 0) {
        v2 = &data_02131554[v1];
    }
    return v2;
}

void func_020ce1a0(struct Unk020ce1a0 *a0, s32 a1, s32 a2, u8 *a3) {
    s16 v1;

    v1 = 0;
    do {
        if (*a3 != a0->mUnk_08[v1]) {
            return;
        }
        v1++;
        a3++;
    } while (v1 < 6);
}

void func_020ce174(void *a0) {
    MIi_CpuCopy16(data_02159e38->mUnk_141c->mUnk_b4, a0, 0x44);
}

// non-matching: size: 16 bytes larger (0x30 vs 0x20); 10 words differ (first +0x0)
struct Unk020ce118 *func_020ce154(s32 a0) {
    return data_02159e38->mUnk_141c + 0xb8 + (a0 << 3);
}

void func_020ce118(void *a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    MIi_CpuCopy16(a0, v1->mUnk_b4, 0x44);
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

void func_020ce0e8(struct Unk02154228 *a0) {
    MIi_CpuCopy16(data_02159e38->mUnk_14dc->mUnk_04, a0, 0x4e38);
}

void func_020ce0a8(void *a0) {
    struct Unk020ce0a8 *v1;

    v1 = data_02159e38->mUnk_14dc;
    MIi_CpuCopy16(a0, v1->mUnk_04, 0x4e38);
    v1->mUnk_4e42 = v1->mUnk_4e42 | 1;
}

struct Unk0209a128 *func_020ce084(s32 a0) {
    return &(*(struct Unk020ce084Z **) ((u8 *) data_02159e38 + (s16) a0 * (s16) 0x18 + 0x14f4))->mUnk_04;
}

void func_020ce03c(struct Unk020d5e78 *a0, s32 a1) {
    struct Unk020ce03cZ *v1;

    v1 = *(struct Unk020ce03cZ **) ((u8 *) data_02159e38 + (s16) a1 * (s16) 0x18 + 0x14f4);
    MIi_CpuCopy16(a0, v1->mUnk_04, 0x85c);
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

// non-matching: size: 16 bytes smaller (0x58 vs 0x68); 11 words differ (first +0x4)
void func_020cdfd4(s32 a0) {
    struct Unk020cdfd4Z *v1;
    u16 b0;

    v1 = *(struct Unk020cdfd4Z **) ((u8 *) data_02159e38 + (s16) a0 * (s16) 0x18 + 0x14f4);
    b0 = 0;
    MIi_CpuClear16(b0, &v1->mUnk_04, 0x85c);
    v1->mUnk_04 = 0xffff;
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

// non-matching: size: 24 bytes larger (0x6c vs 0x54); 14 words differ (first +0x0)
s32 func_020cdf80(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020cdf80Z *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = (s32) data_02159e38;
    v3 = 0;
    do {
        v4 = *(struct Unk020cdf80Z **) ((u8 *) v2 + 0x14f4);
        v2 += 0x18;
        v5 = v4->mUnk_04;
        v6 = v3 + 1;
        if (v5 != 0xffff) {
            v1++;
        }
        v7 = v6 << 0x10;
        if (v5 != 0xffff) {
            v1 <<= 0x10;
        }
        v3 = v7 >> 0x10;
        if (v5 != 0xffff) {
            v1 >>= 0x10;
        }
    } while (v3 < 5);
    return v1;
}

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 8 words differ (first +0x0)
s32 func_020cdf30(void) {
    s32 v1;
    s16 v2;

    v1 = (s32) data_02159e38;
    v2 = 0;
    do {
        if ((*(struct Unk020cdf30Z **) ((u8 *) v1 + 0x14f4))->mUnk_04 == 0xffff) {
            return v2;
        }
        v2++;
        v1 += 0x18;
    } while (v2 < 5);
    return -1;
}

void func_020cdee8(struct Unk020cdee8 *a0, struct Unk020cdee8B *a1) {
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_02 = a1->mUnk_02;
    a0->mUnk_03 = a1->mUnk_03;
    MIi_CpuCopy16(a1->mUnk_78, a0->mUnk_04, 0x10);
}

// non-matching: size: 48 bytes larger (0x528 vs 0x4f8); 149 words differ (first +0x8)
void func_020cd9f0(struct Unk020c8d14 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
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
    s32 v17;
    u32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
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
    u32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s16 v43;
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
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    u32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s16 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    u8 b4[8];

    v1 = -1;
    v2 = -1;
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x1434);
    v4 = 0;
    v5 = (s32) a0;
    v6 = -1;
    *(s32 *) ((u8 *) b4) = v4;
    *(s32 *) ((u8 *) b4 + 4) = v4;
    v7 = v3 + 4;
    do {
        v8 = *(s32 *) ((u8 *) v7);
        v9 = 1;
        if (v8 == 0 && *(s32 *) ((u8 *) v7 + 4) == 0) {
            v9 = 0;
        }
        if (v9 != 0) {
            if (*(s32 *) ((u8 *) v5) == v8 && *(s32 *) ((u8 *) v5 + 4) == *(s32 *) ((u8 *) v7 + 4)) {
                v1 = v4;
                break;
            }
            if ((*(s32 *) ((u8 *) b4) == 0 && *(s32 *) ((u8 *) b4 + 4) == 0) ||
                func_020d058c((struct Unk020d058cZ *) (v7 + 0x60), (struct Unk0202333cX *) ((s32) b4)) != 0) {
                v6 = v4;
                v10 = *(s32 *) ((u8 *) v7 + 0x64);
                *(s32 *) ((u8 *) b4) = *(s32 *) ((u8 *) v7 + 0x60);
                *(s32 *) ((u8 *) b4 + 4) = v10;
            }
        } else if (v2 < 0) {
            v2 = v4;
        }
        v4++;
        v7 += 0xa4;
    } while (v4 < 0x32);
    v11 = v1;
    if (v11 >= 0) {
        v54 = (s16) v11 * (s16) 0xa4;
        v55 = v3 + 4;
        v56 = v55 + v54;
        if (*(s32 *) ((u8 *) v55 + v54) == *(s32 *) ((u8 *) v5) &&
            *(s32 *) ((u8 *) v56 + 4) == *(s32 *) ((u8 *) v5 + 4)) {
            v57 = v5;
            v58 = v56;
            for (v59 = 5; v59 != 0; v59--) {
                *(struct Unk020cd9f0Z *) ((u8 *) v58) = *(struct Unk020cd9f0Z *) ((u8 *) v57);
            }
            *(struct Unk020cd9f0Y *) ((u8 *) v58) = *(struct Unk020cd9f0Y *) ((u8 *) v57);
            v60 = *(u16 *) ((u8 *) v56 + 0x5c);
            if (v60 < 0x63) {
                *(u16 *) ((u8 *) v56 + 0x5c) = v60 + 1;
            }
        } else {
            v61 = v5;
            v62 = v56;
            for (v63 = 5; v63 != 0; v63--) {
                *(struct Unk020cd9f0Z *) ((u8 *) v62) = *(struct Unk020cd9f0Z *) ((u8 *) v61);
            }
            *(struct Unk020cd9f0Y *) ((u8 *) v62) = *(struct Unk020cd9f0Y *) ((u8 *) v61);
            *(u16 *) ((u8 *) v56 + 0x5c) = 1;
        }
        v64 = 0;
        *(u16 *) ((u8 *) v56 + 0x5e) = v64;
        v65 = *(s32 *) ((u8 *) &data_0214d750);
        v66 = v65 + 0x1c;
        *(u8 *) ((u8 *) v56 + 0x65) = *(s32 *) ((u8 *) v65 + 0x1c);
        *(u8 *) ((u8 *) v56 + 0x64) = *(s32 *) ((u8 *) v66 + 4);
        v67 = v65 + 0x2c;
        *(u8 *) ((u8 *) v56 + 0x63) = *(s32 *) ((u8 *) v66 + 8);
        *(u8 *) ((u8 *) v56 + 0x62) = *(s32 *) ((u8 *) v65 + 0x2c);
        *(u8 *) ((u8 *) v56 + 0x61) = *(s32 *) ((u8 *) v67 + 4);
        *(u8 *) ((u8 *) v56 + 0x60) = *(s32 *) ((u8 *) v67 + 8);
        *(u8 *) ((u8 *) v56 + 0x66) = v64;
        *(u8 *) ((u8 *) v56 + 0x67) = v64;
        do {
            v68 = v5 + 0x68;
            v69 = v56 + 0x68;
            v70 = 5;
            do {
                v71 = *(u16 *) ((u8 *) v68);
                v72 = v68 + 2;
                v73 = *(u16 *) ((u8 *) v72);
                v68 = v72 + 2;
                v70--;
                *(u16 *) ((u8 *) v69) = v71;
                v74 = v69 + 2;
                *(u16 *) ((u8 *) v74) = v73;
                v69 = v74 + 2;
            } while (v70 != 0);
            v64++;
            v5 += 0x14;
            v56 += 0x14;
        } while (v64 < 3);
    } else if (v2 >= 0) {
        v12 = (s16) v2 * (s16) 0xa4;
        v13 = v3 + 4;
        v14 = v13 + v12;
        if (*(s32 *) ((u8 *) v13 + v12) == *(s32 *) ((u8 *) v5) &&
            *(s32 *) ((u8 *) v14 + 4) == *(s32 *) ((u8 *) v5 + 4)) {
            v15 = v5;
            v16 = v14;
            for (v17 = 5; v17 != 0; v17--) {
                *(struct Unk020cd9f0Z *) ((u8 *) v16) = *(struct Unk020cd9f0Z *) ((u8 *) v15);
            }
            *(struct Unk020cd9f0Y *) ((u8 *) v16) = *(struct Unk020cd9f0Y *) ((u8 *) v15);
            v18 = *(u16 *) ((u8 *) v14 + 0x5c);
            if (v18 < 0x63) {
                *(u16 *) ((u8 *) v14 + 0x5c) = v18 + 1;
            }
        } else {
            v19 = v5;
            v20 = v14;
            for (v21 = 5; v21 != 0; v21--) {
                *(struct Unk020cd9f0Z *) ((u8 *) v20) = *(struct Unk020cd9f0Z *) ((u8 *) v19);
            }
            *(struct Unk020cd9f0Y *) ((u8 *) v20) = *(struct Unk020cd9f0Y *) ((u8 *) v19);
            *(u16 *) ((u8 *) v14 + 0x5c) = 1;
        }
        v22 = 0;
        *(u16 *) ((u8 *) v14 + 0x5e) = v22;
        v23 = *(s32 *) ((u8 *) &data_0214d750);
        v24 = v23 + 0x1c;
        *(u8 *) ((u8 *) v14 + 0x65) = *(s32 *) ((u8 *) v23 + 0x1c);
        *(u8 *) ((u8 *) v14 + 0x64) = *(s32 *) ((u8 *) v24 + 4);
        v25 = v23 + 0x2c;
        *(u8 *) ((u8 *) v14 + 0x63) = *(s32 *) ((u8 *) v24 + 8);
        *(u8 *) ((u8 *) v14 + 0x62) = *(s32 *) ((u8 *) v23 + 0x2c);
        *(u8 *) ((u8 *) v14 + 0x61) = *(s32 *) ((u8 *) v25 + 4);
        *(u8 *) ((u8 *) v14 + 0x60) = *(s32 *) ((u8 *) v25 + 8);
        *(u8 *) ((u8 *) v14 + 0x66) = v22;
        *(u8 *) ((u8 *) v14 + 0x67) = v22;
        do {
            v26 = v5 + 0x68;
            v27 = v14 + 0x68;
            v28 = 5;
            do {
                v29 = *(u16 *) ((u8 *) v26);
                v30 = v26 + 2;
                v31 = *(u16 *) ((u8 *) v30);
                v26 = v30 + 2;
                v28--;
                *(u16 *) ((u8 *) v27) = v29;
                v32 = v27 + 2;
                *(u16 *) ((u8 *) v32) = v31;
                v27 = v32 + 2;
            } while (v28 != 0);
            v22++;
            v5 += 0x14;
            v14 += 0x14;
        } while (v22 < 3);
    } else {
        v33 = (s16) v6 * (s16) 0xa4;
        v34 = v3 + 4;
        v35 = v34 + v33;
        if (*(s32 *) ((u8 *) v34 + v33) == *(s32 *) ((u8 *) v5) &&
            *(s32 *) ((u8 *) v35 + 4) == *(s32 *) ((u8 *) v5 + 4)) {
            v36 = v5;
            v37 = v35;
            for (v38 = 5; v38 != 0; v38--) {
                *(struct Unk020cd9f0Z *) ((u8 *) v37) = *(struct Unk020cd9f0Z *) ((u8 *) v36);
            }
            *(struct Unk020cd9f0Y *) ((u8 *) v37) = *(struct Unk020cd9f0Y *) ((u8 *) v36);
            v39 = *(u16 *) ((u8 *) v35 + 0x5c);
            if (v39 < 0x63) {
                *(u16 *) ((u8 *) v35 + 0x5c) = v39 + 1;
            }
        } else {
            v40 = v5;
            v41 = v35;
            for (v42 = 5; v42 != 0; v42--) {
                *(struct Unk020cd9f0Z *) ((u8 *) v41) = *(struct Unk020cd9f0Z *) ((u8 *) v40);
            }
            *(struct Unk020cd9f0Y *) ((u8 *) v41) = *(struct Unk020cd9f0Y *) ((u8 *) v40);
            *(u16 *) ((u8 *) v35 + 0x5c) = 1;
        }
        v43 = 0;
        *(u16 *) ((u8 *) v35 + 0x5e) = v43;
        v44 = *(s32 *) ((u8 *) &data_0214d750);
        v45 = v44 + 0x1c;
        *(u8 *) ((u8 *) v35 + 0x65) = *(s32 *) ((u8 *) v44 + 0x1c);
        *(u8 *) ((u8 *) v35 + 0x64) = *(s32 *) ((u8 *) v45 + 4);
        v46 = v44 + 0x2c;
        *(u8 *) ((u8 *) v35 + 0x63) = *(s32 *) ((u8 *) v45 + 8);
        *(u8 *) ((u8 *) v35 + 0x62) = *(s32 *) ((u8 *) v44 + 0x2c);
        *(u8 *) ((u8 *) v35 + 0x61) = *(s32 *) ((u8 *) v46 + 4);
        *(u8 *) ((u8 *) v35 + 0x60) = *(s32 *) ((u8 *) v46 + 8);
        *(u8 *) ((u8 *) v35 + 0x66) = v43;
        *(u8 *) ((u8 *) v35 + 0x67) = v43;
        do {
            v47 = v5 + 0x68;
            v48 = v35 + 0x68;
            v49 = 5;
            do {
                v50 = *(u16 *) ((u8 *) v47);
                v51 = v47 + 2;
                v52 = *(u16 *) ((u8 *) v51);
                v47 = v51 + 2;
                v49--;
                *(u16 *) ((u8 *) v48) = v50;
                v53 = v48 + 2;
                *(u16 *) ((u8 *) v53) = v52;
                v48 = v53 + 2;
            } while (v49 != 0);
            v43++;
            v5 += 0x14;
            v35 += 0x14;
        } while (v43 < 3);
    }
    *(u16 *) ((u8 *) v3 + 0x2012) |= 1;
}
