#include "code_02094890.h"
#include "code_0203de80.h"
#include "code_020652a4.h"
#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_02093e00.h"
#include "code_02095290.h"
#include "code_02096a2c.h"
#include "code_0207d4dc.h"
#include "code_0207d6f4.h"

// non-matching: size: 720 bytes larger (0x5ec vs 0x31c); 279 words differ (first +0x8)
s32 func_02094f74(s16 *a0, s32 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    u32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    u32 v17;
    s32 v18;
    s32 v19;

    v1 = 0;
    v2 = v1;
    data_02154688.mUnk_00 = v1;
    data_02154688.mUnk_04 = v1;
    data_02154688.mUnk_08 = v1;
    data_02154688.mUnk_0c = v1;
    data_02154688.mUnk_10 = v1;
    data_02154688.mUnk_14 = v1;
    data_02154688.mUnk_18 = v1;
    func_02095290(a0);
    for (v3 = 1; v3 < 0x10; v3++) {
        v4 = data_027c005c.mUnk_00[v3];
        data_02154688.mUnk_10 = data_02154688.mUnk_10 + v4;
        if (v3 < 3) {
            v1 += v4;
        } else if (v3 < 8) {
            v2 += v4;
        }
        if (v3 < 4) {
            v5 = data_02154688.mUnk_08;
            data_02154688.mUnk_00 = data_02154688.mUnk_00 + v4;
            if (v5 < v4) {
                data_02154688.mUnk_08 = v4;
            }
        } else if (v3 > 7) {
            if (v3 < 0xc) {
                data_02154688.mUnk_04 = data_02154688.mUnk_04 + v4;
            }
            if (data_02154688.mUnk_0c < v4) {
                data_02154688.mUnk_0c = v4;
            }
        }
        if (v3 >= 4 && v3 <= 0xb) {
            data_02154688.mUnk_14 = data_02154688.mUnk_14 + v4;
        } else if (v3 > 0xb && data_02154688.mUnk_18 < v4) {
            data_02154688.mUnk_18 = v4;
        }
    }
    v6 = 0;
    *a1 = data_02154688.mUnk_10;
    v7 = data_02154688.mUnk_10;
    v8 = data_027c005c.mUnk_34;
    v9 = v6;
    if (v8 >= (u32) ((u32) (s32) ((u64) v7 * 0xcccccccd >> 32) >> 3) &&
        data_027c005c.mUnk_04 <= (u32) ((u32) (s32) ((u64) v7 * 0xcccccccd >> 32) >> 4)) {
        v9 = 1;
    }
    if (v9 != 0) {
        v10 = a2 * 0xb;
        if (v7 >= (u32) ((u32) (s32) ((u64) v10 * 0xcccccccd >> 32) >> 3)) {
            v6 = 1;
        }
    }
    v11 = data_02154650;
    v12 = data_02154688.mUnk_00;
    if (v12 < (u32) ((u32) (a2 * data_0213d180[v11]) / data_0213d188[v11])) {
        v13 = a2 * 0xb;
        if (v7 >= (u32) ((u32) (s32) ((u64) v13 * 0xcccccccd >> 32) >> 3)) {
            goto l115;
        }
        if (v6 != 0) {
            v14 = a2 * 3;
            if (v7 < v14) {
                v15 = v2 * 0xa;
                if ((v15 >> 0x1f) + ((s32) ((s64) v15 * 0x2e8ba2e9 >> 32) >> 2) >= v1 && v6 == 0) {
                    data_02154610 = 3;
                    goto l188;
                }
            }
            goto l158;
        }
    } else {
    l115:;
        v16 = data_02154688.mUnk_08 << 1;
        if ((s32) ((s64) v16 * 0x55555556 >> 32) + (v16 >> 0x1f) <= data_02154688.mUnk_0c) {
            v17 = v12 << 1;
            if ((s32) ((s64) v17 * 0x55555556 >> 32) + (v17 >> 0x1f) <= data_02154688.mUnk_04) {
                v18 = v7 << 2;
                if ((u32) (data_027c005c.mUnk_3c + (v8 + data_027c005c.mUnk_38)) <=
                    (u32) ((u32) (s32) ((u64) v18 * 0xcccccccd >> 32) >> 3)) {
                    if (v6 != 0) {
                        v14 = a2 * 3;
                        if (v7 < v14) {
                            v15 = v2 * 0xa;
                            if ((v15 >> 0x1f) + ((s32) ((s64) v15 * 0x2e8ba2e9 >> 32) >> 2) >= v1 && v6 == 0) {
                                data_02154610 = 3;
                                v19 = data_02154610;
                                if (v19 != 0) {
                                    data_02154610 = v19 - 1;
                                }
                                return 0;
                            }
                        }
                        if ((data_02154610 == 0 || v14 <= v7) &&
                            (v7 >= v14 || data_027c005c.mUnk_04 < (u32) (v7 / data_0213d190[v11]) ||
                             data_027c005c.mUnk_08 > (u32) (v7 / data_0213d198[v11]))) {
                            return 1;
                        }
                    }
                } else {
                    v14 = a2 * 3;
                    if (v7 < v14) {
                        v15 = v2 * 0xa;
                        if ((v15 >> 0x1f) + ((s32) ((s64) v15 * 0x2e8ba2e9 >> 32) >> 2) >= v1 && v6 == 0) {
                            data_02154610 = 3;
                            v19 = data_02154610;
                            if (v19 != 0) {
                                data_02154610 = v19 - 1;
                            }
                            return 0;
                        }
                    }
                    if ((data_02154610 == 0 || v14 <= v7) &&
                        (v7 >= v14 || data_027c005c.mUnk_04 < (u32) (v7 / data_0213d190[v11]) ||
                         data_027c005c.mUnk_08 > (u32) (v7 / data_0213d198[v11]))) {
                        return 1;
                    }
                }
            } else {
                v14 = a2 * 3;
                if (v7 < v14) {
                    v15 = v2 * 0xa;
                    if ((v15 >> 0x1f) + ((s32) ((s64) v15 * 0x2e8ba2e9 >> 32) >> 2) >= v1 && v6 == 0) {
                        data_02154610 = 3;
                        v19 = data_02154610;
                        if (v19 != 0) {
                            data_02154610 = v19 - 1;
                        }
                        return 0;
                    }
                }
                if ((data_02154610 == 0 || v14 <= v7) &&
                    (v7 >= v14 || data_027c005c.mUnk_04 < (u32) (v7 / data_0213d190[v11]) ||
                     data_027c005c.mUnk_08 > (u32) (v7 / data_0213d198[v11]))) {
                    return 1;
                }
            }
        } else {
            v14 = a2 * 3;
            if (v7 < v14) {
                v15 = v2 * 0xa;
                if ((v15 >> 0x1f) + ((s32) ((s64) v15 * 0x2e8ba2e9 >> 32) >> 2) >= v1 && v6 == 0) {
                    data_02154610 = 3;
                l188:;
                    v19 = data_02154610;
                    if (v19 != 0) {
                        data_02154610 = v19 - 1;
                    }
                    return 0;
                }
            }
        l158:;
            if ((data_02154610 == 0 || v14 <= v7) &&
                (v7 >= v14 || data_027c005c.mUnk_04 < (u32) (v7 / data_0213d190[v11]) ||
                 data_027c005c.mUnk_08 > (u32) (v7 / data_0213d198[v11]))) {
                return 1;
            }
        }
    }
    goto l188;
}

// non-matching: size: 8 bytes larger (0x60 vs 0x58); 11 words differ (first +0x8)
s32 func_02094f1c(s32 a0, s32 a1) {
    func_02094bf0((struct Unk02154664B **) (&((u8 *) data_02154664)[a0]), a1);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) data_0215467c + (a0 << 2)) + a1 * 0x18 + 0x94) = 1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) data_0215467c + (a0 << 2)) + a1 * 0x18 + 0x98) = 1;
    return *(s32 *) ((u8 *) data_0215467c + (a0 << 2)) + a1 * 0x18;
}

// non-matching: regs, order: 32 words differ (first +0x8)
s32 func_02094e54(s32 a0, struct Unk02094e54 *a1) {
    s32 v1;
    s32 v2;
    struct Unk02094e54 *v3;
    struct Unk0215467cB **v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = 0;
    v3 = a1;
    v4 = data_0215467c;
    v5 = 0;
    v6 = 0;
    do {
        if (a1) {
            if (v3->mUnk_00 == 0 || v3->mUnk_02 != 0x100) {
                v1 |= 1 << v2;
            }
            v4[a0]->mUnk_94[v2].mUnk_14 = v3;
            if (v4[a0]->mUnk_94[v2].mUnk_14->mUnk_00 != 0) {
                v4[a0]->mUnk_94[v2].mUnk_00 = v6;
                v4[a0]->mUnk_94[v2].mUnk_04 = 1;
            }
        } else {
            v4[a0]->mUnk_94[v2].mUnk_00 = v5;
            v4[a0]->mUnk_94[v2].mUnk_04 = v5;
        }
        v2++;
        v3++;
    } while (v2 < 0x14);
    return v1;
}

// non-matching: regs, order: 6 words differ (first +0x38)
s32 func_02094db4(s32 a0) {
    s16 *v1;
    s16 *v2;
    s32 v4;
    s32 v5;

    if (data_02154624 != 1) {
        return 0;
    }
    data_02154624 = 0;
    func_02097550();
    v1 = data_0215461c;
    v2 = data_0215465c;
    v4 = v1 - v2;
    v5 = data_021545f4;
    data_02154604 = v1;
    data_02154658 = v4;
    return func_02094740((struct Unk02094740B **) data_02154664, a0, v2, v4, v5);
}

s32 func_02094d9c(s32 a0) {
    return func_020946d0((struct Unk020946d0Y **) data_02154664, a0);
}

void func_02094d24(void *a0, u32 a1) {
    data_021545e0 = NNS_FndCreateExpHeapEx(a0, a1, 0);
    data_021545d8 = NNS_FndAllocFromExpHeapEx(data_021545e0, 0x18, 4);
    func_0209417c(data_021545d8);
    data_021545d8->mUnk_14 = NNS_FndAllocFromExpHeapEx(data_021545e0, 0x13c, 4);
    data_021545dc = 1;
    func_0209419c();
}

s32 func_02094c90(struct Unk02154664B **a0, u32 a1) {
    struct Unk02154664B *v1;
    u32 v2;

    if (a0) {
        v1 = NNS_FndAllocFromExpHeapEx(data_021545e0, a1 * 0x18 + 0x94, 4);
        v1->mUnk_00 = a1;
        for (v2 = 0; v2 < a1; v2++) {
            func_0209417c(&(&v1->mUnk_94)[v2]);
        }
        v1->mUnk_90 = (s32) data_021545d8;
        v1->mUnk_04 = 0;
        *a0 = v1;
        return 1;
    }
    return 0;
}

void func_02094c80(struct Unk02154664B **a0) {
    if (a0) {
        *a0 = 0;
    }
}

void func_02094bf0(struct Unk02154664B **a0, u32 a1) {
    struct Unk02154664B *v1;
    struct Unk021545d8 *v2;
    struct Unk021545d8 *v3;
    struct Unk021545d8 *v4;

    if (!a0) {
        return;
    }
    v1 = *a0;
    if (!v1) {
        return;
    }
    if (a1 >= v1->mUnk_00) {
        return;
    }
    v2 = &v1->mUnk_94;
    v3 = data_021545d8;
    v4 = &v2[a1];
    MI_CpuCopy8(v3->mUnk_14, v4->mUnk_14, 0x13c);
    v2[a1].mUnk_00 = v3->mUnk_00;
    v4->mUnk_04 = v3->mUnk_04;
    v4->mUnk_08 = v3->mUnk_08;
}

void func_02094bb8(struct Unk02094bb8 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    do {
        a0->mUnk_00[v1].mUnk_00 = -1;
        a0->mUnk_00[v1].mUnk_04 = v2;
        a0->mUnk_00[v1].mUnk_08 = v2;
        a0->mUnk_00[v1].mUnk_0c = v2;
        v1++;
    } while (v1 < 8);
    a0->mUnk_80 = v2;
    a0->mUnk_84 = -1;
}

void func_02094bb4(void) {}

// non-matching: size, frame: 60 bytes larger (0x360 vs 0x324); 130 words differ (first +0x4)
s32 func_02094890(void *a0, struct Unk02154664B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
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
    u32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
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
    u32 v35;
    u8 b12[16];

    v1 = 0;
    v2 = (s32) a1;
    v3 = 0;
    v4 = 0;
    v5 = (s32) a1 + 0x94;
    v6 = (s32) a1 + 8;
    v7 = 0;
    do {
        *(s32 *) ((u8 *) v6 + (v4 << 4)) = -1;
        v8 = v6 + (v4 << 4);
        *(s32 *) ((u8 *) v8 + 4) = v7;
        *(s32 *) ((u8 *) v8 + 8) = v7;
        v4++;
        *(s32 *) ((u8 *) v8 + 0xc) = v7;
    } while (v4 < 8);
    *(s32 *) ((u8 *) v6 + 0x80) = v7;
    v9 = v2;
    *(s32 *) ((u8 *) v6 + 0x84) = -1;
    if ((u32) * (s32 *) ((u8 *) v9) > 0) {
        v10 = v5;
        v11 = 0;
        do {
            if (*(s32 *) ((u8 *) v10) != 0 && *(s32 *) ((u8 *) v10 + 4) != 0) {
                v12 = func_02093b94(a0, (struct Unk02093b94B *) v10);
                v13 = 0;
                *(s32 *) ((u8 *) v10 + 0xc) = v12;
                *(s32 *) ((u8 *) v10 + 0x10) = v13;
                if (v12 >= 0x800) {
                    v14 = 0;
                    if (v1 > 0) {
                        do {
                            if (*(s32 *) ((u8 *) v6 + (v14 << 4) + 4) < v12) {
                                v15 = v1;
                                if (v1 <= v14) {
                                    break;
                                }
                                do {
                                    if (v15 < 8) {
                                        v16 = v6 + (v15 << 4);
                                        *(struct Unk02094890Z *) ((u8 *) v16) =
                                            *(struct Unk02094890Z *) ((u8 *) v16 - 0x10);
                                    }
                                    v15--;
                                } while (v15 > v14);
                                break;
                            }
                            v14++;
                        } while (v14 < v1);
                    }
                    *(s32 *) ((u8 *) v6 + (v14 << 4)) = v7;
                    *(s32 *) ((u8 *) v6 + (v14 << 4) + 4) = v12;
                    if (v1 < 7) {
                        v1++;
                    }
                }
            }
            v7++;
            v10 += 0x18;
        } while (v7 < (u32) * (s32 *) ((u8 *) v2));
    }
    *(s32 *) ((u8 *) v6 + 0x80) = v1;
    v17 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x14));
    if (v17 > 0x1f40) {
        v18 = v17 - 0x1f40;
        v19 = v3 + ((v18 >> 0x1f) + ((s32) ((s64) v18 * 0x10624dd3 >> 32) >> 5) << 0xa);
        v3 = v19;
        if (v19 > 0x2800) {
            v3 = 0x2800;
        }
    }
    v20 = 0;
    if (v1 > 0) {
        do {
            v21 = func_02092ef8(a0, (struct Unk02092ef8B *) (v5 + *(s32 *) ((u8 *) v6 + (v20 << 4)) * 0x18)) + v3;
            if (v21 >= 0x4400) {
                *(s32 *) ((u8 *) v6 + (v20 << 4) + 8) = v21;
                v22 = *(s32 *) ((u8 *) v6 + (v20 << 4));
            }
            v20++;
            if (v21 >= 0x4400) {
                *(s32 *) ((u8 *) v5 + v22 * 0x18 + 0x10) = v21;
            }
        } while (v20 < v1);
    }
    v23 = *(s32 *) ((u8 *) v6 + 0x80);
    v24 = 0;
    v25 = 0;
    if (v23 > 0) {
        do {
            v26 = v6 + (v25 << 4);
            v27 = *(s32 *) ((u8 *) v26 + 8);
            if (v27 != 0) {
                v28 = *(s32 *) ((u8 *) v26 + 4);
                v24++;
                *(s32 *) ((u8 *) v26 + 0xc) = v27 + v28 / 8;
            }
            v23 = *(s32 *) ((u8 *) v6 + 0x80);
            v25++;
        } while (v25 < v23);
    }
    v29 = 0;
    if (v23 - 1 > 0) {
        v30 = (s32) b12;
        do {
            v31 = v29;
            if (v29 < v23) {
                v32 = v6 + (v29 << 4);
                do {
                    v33 = v6 + (v31 << 4);
                    if (*(s32 *) ((u8 *) v32 + 0xc) < *(s32 *) ((u8 *) v33 + 0xc)) {
                        *(struct Unk02094890Z *) ((u8 *) v30) = *(struct Unk02094890Z *) ((u8 *) v32);
                        *(struct Unk02094890Z *) ((u8 *) v32) = *(struct Unk02094890Z *) ((u8 *) v33);
                        *(struct Unk02094890Z *) ((u8 *) v33) = *(struct Unk02094890Z *) ((u8 *) v30);
                    }
                    v23 = *(s32 *) ((u8 *) v6 + 0x80);
                    v31++;
                } while (v31 < v23);
            }
            v29++;
        } while (v29 < v23 - 1);
    }
    *(s32 *) ((u8 *) v6 + 0x80) = v24;
    if (v24 != 0 && (v34 = *(s32 *) ((u8 *) v6 + 0xc)) >= *(s32 *) ((u8 *) v2 + 4) + 0x4800) {
        if (v24 > 1 && v34 - *(s32 *) ((u8 *) v6 + 0x1c) < 0x600) {
            v35 = *(s32 *) ((u8 *) data_0213d16c);
            if ((u32) * (s32 *) ((u8 *) v6) / v35 != (u32) * (s32 *) ((u8 *) v6 + 0x10) / v35) {
                *(s32 *) ((u8 *) v6 + 0x80) = 0;
                *(s32 *) ((u8 *) v6 + 0x84) = -5;
            }
        }
    } else {
        *(s32 *) ((u8 *) v6 + 0x80) = 0;
        *(s32 *) ((u8 *) v6 + 0x84) = -1;
    }
    return v2 + 8;
}
