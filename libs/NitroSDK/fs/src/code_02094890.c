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

// non-matching: size: 652 bytes larger (0x5a8 vs 0x31c); 222 words differ (first +0x8)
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
    u32 v10;
    s32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u32 v18;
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
    if (v8 >= v7 / 10 && data_027c005c.mUnk_04 <= v7 / 20) {
        v9 = 1;
    }
    if (v9 != 0) {
        v10 = a2 * 0xb;
        if (v7 >= v10 / 10) {
            v6 = 1;
        }
    }
    v11 = data_02154650;
    v12 = data_02154688.mUnk_00;
    if (v12 < a2 * data_0213d180[v11] / data_0213d188[v11]) {
        v13 = a2 * 0xb;
        if (v7 >= v13 / 10) {
            goto l115;
        }
        if (v6 != 0) {
            v14 = a2 * 3;
            if (v7 < v14) {
                v15 = v2 * 0xa;
                if (v15 / 22 >= v1 && v6 == 0) {
                    data_02154610 = 3;
                    goto l188;
                }
            }
            goto l158;
        }
    } else {
    l115:;
        v16 = data_02154688.mUnk_08 << 1;
        if (v16 / 3 <= data_02154688.mUnk_0c) {
            v17 = v12 << 1;
            if (v17 / 3 <= data_02154688.mUnk_04) {
                v18 = v7 << 2;
                if (data_027c005c.mUnk_3c + (v8 + data_027c005c.mUnk_38) <= v18 / 10) {
                    if (v6 != 0) {
                        v14 = a2 * 3;
                        if (v7 < v14) {
                            v15 = v2 * 0xa;
                            if (v15 / 22 >= v1 && v6 == 0) {
                                data_02154610 = 3;
                                v19 = data_02154610;
                                if (v19 != 0) {
                                    data_02154610 = v19 - 1;
                                }
                                return 0;
                            }
                        }
                        if ((data_02154610 == 0 || v14 <= v7) &&
                            (v7 >= v14 || data_027c005c.mUnk_04 < v7 / data_0213d190[v11] ||
                             data_027c005c.mUnk_08 > v7 / data_0213d198[v11])) {
                            return 1;
                        }
                    }
                } else {
                    v14 = a2 * 3;
                    if (v7 < v14) {
                        v15 = v2 * 0xa;
                        if (v15 / 22 >= v1 && v6 == 0) {
                            data_02154610 = 3;
                            v19 = data_02154610;
                            if (v19 != 0) {
                                data_02154610 = v19 - 1;
                            }
                            return 0;
                        }
                    }
                    if ((data_02154610 == 0 || v14 <= v7) &&
                        (v7 >= v14 || data_027c005c.mUnk_04 < v7 / data_0213d190[v11] ||
                         data_027c005c.mUnk_08 > v7 / data_0213d198[v11])) {
                        return 1;
                    }
                }
            } else {
                v14 = a2 * 3;
                if (v7 < v14) {
                    v15 = v2 * 0xa;
                    if (v15 / 22 >= v1 && v6 == 0) {
                        data_02154610 = 3;
                        v19 = data_02154610;
                        if (v19 != 0) {
                            data_02154610 = v19 - 1;
                        }
                        return 0;
                    }
                }
                if ((data_02154610 == 0 || v14 <= v7) &&
                    (v7 >= v14 || data_027c005c.mUnk_04 < v7 / data_0213d190[v11] ||
                     data_027c005c.mUnk_08 > v7 / data_0213d198[v11])) {
                    return 1;
                }
            }
        } else {
            v14 = a2 * 3;
            if (v7 < v14) {
                v15 = v2 * 0xa;
                if (v15 / 22 >= v1 && v6 == 0) {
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
            if ((data_02154610 == 0 || v14 <= v7) && (v7 >= v14 || data_027c005c.mUnk_04 < v7 / data_0213d190[v11] ||
                                                      data_027c005c.mUnk_08 > v7 / data_0213d198[v11])) {
                return 1;
            }
        }
    }
    goto l188;
}

// non-matching: regs, order: 11 words differ (first +0xc)
s32 func_02094f1c(s32 a0, s32 a1) {
    struct Unk02154664B *v1;

    func_02094bf0(&data_02154664[a0], a1);
    data_0215467c[a0]->mUnk_94[a1].mUnk_00 = 1;
    data_0215467c[a0]->mUnk_94[a1].mUnk_04 = 1;
    v1 = data_0215467c[a0];
    return (s32) &v1->mUnk_94[a1];
}

// non-matching: regs, order: 32 words differ (first +0x8)
s32 func_02094e54(s32 a0, struct Unk02093bc4 *a1) {
    s32 v1;
    s32 v2;
    struct Unk02093bc4 *v3;
    struct Unk02154664B **v4;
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
    v5 = data_021545f4;
    v2 = data_0215465c;
    v4 = v1 - v2;
    data_02154604 = v1;
    data_02154658 = v4;
    return func_02094740(data_02154664, a0, v2, v4, v5);
}

s32 func_02094d9c(s32 a0) {
    return func_020946d0(data_02154664, a0);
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
            func_0209417c(&v1->mUnk_94[v2]);
        }
        v1->mUnk_90 = data_021545d8;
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
    v2 = v1->mUnk_94;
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

// non-matching: size: 8 bytes larger (0x32c vs 0x324); 106 words differ (first +0x8)
struct Unk02094bb8 *func_02094890(struct Unk021545d8 *a0, struct Unk02154664B *a1) {
    s32 v1;
    s32 v3;
    struct Unk021545d8 *v5;
    struct Unk02094bb8 *v6;
    u32 v7;
    s32 v12;
    s32 v14;
    s32 v15;
    u32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v29;
    s32 v31;
    s32 v34;
    u32 v35;
    struct Unk02094bb8B b0;

    v1 = 0;
    v3 = 0;
    v24 = 0;
    v7 = 0;
    v5 = a1->mUnk_94;
    v6 = &a1->mUnk_08;
    do {
        v6->mUnk_00[v24].mUnk_00 = -1;
        v6->mUnk_00[v24].mUnk_04 = v7;
        v6->mUnk_00[v24].mUnk_08 = v7;
        v6->mUnk_00[v24].mUnk_0c = v7;
        v24++;
    } while (v24 < 8);
    v6->mUnk_80 = v7;
    v6->mUnk_84 = -1;
    for (; v7 < a1->mUnk_00; v7++, v5++) {
        if (v5->mUnk_00 != 0 && v5->mUnk_04 != 0) {
            v12 = func_02093b94((struct Unk02093b94 *) a0, (struct Unk02093b94B *) v5);
            v5->mUnk_0c = v12;
            v5->mUnk_10 = 0;
            if (v12 >= 0x800) {
                for (v14 = 0; v14 < v1; v14++) {
                    if (v6->mUnk_00[v14].mUnk_04 < v12) {
                        for (v15 = v1; v15 > v14; v15--) {
                            if (v15 < 8) {
                                v6->mUnk_00[v15] = v6->mUnk_00[v15 - 1];
                            }
                        }
                        break;
                    }
                }
                v6->mUnk_00[v14].mUnk_00 = v7;
                v6->mUnk_00[v14].mUnk_04 = v12;
                if (v1 < 7) {
                    v1++;
                }
            }
        }
    }
    v5 = a1->mUnk_94;
    v6->mUnk_80 = v1;
    v17 = a0->mUnk_14->mUnk_00;
    if (v17 > 0x1f40) {
        v18 = v17 - 0x1f40;
        v19 = v3 + (v18 / 500 << 0xa);
        v3 = v19;
        if (v19 > 0x2800) {
            v3 = 0x2800;
        }
    }
    v20 = 0;
    if (v1 > 0) {
        do {
            v21 = func_02092ef8(a0, &v5[v6->mUnk_00[v20].mUnk_00]) + v3;
            if (v21 >= 0x4400) {
                v6->mUnk_00[v20].mUnk_08 = v21;
                v22 = v6->mUnk_00[v20].mUnk_00;
            }
            v20++;
            if (v21 >= 0x4400) {
                v5[v22].mUnk_10 = v21;
            }
        } while (v20 < v1);
    }
    v23 = v6->mUnk_80;
    v24 = 0;
    v25 = 0;
    if (v23 > 0) {
        do {
            if (v6->mUnk_00[v25].mUnk_08 != 0) {
                v24++;
                v6->mUnk_00[v25].mUnk_0c = v6->mUnk_00[v25].mUnk_08 + v6->mUnk_00[v25].mUnk_04 / 8;
            }
            v23 = v6->mUnk_80;
            v25++;
        } while (v25 < v23);
    }
    v29 = 0;
    if (v23 - 1 > 0) {
        do {
            v31 = v29;
            if (v29 < v23) {
                do {
                    if (v6->mUnk_00[v29].mUnk_0c < v6->mUnk_00[v31].mUnk_0c) {
                        b0 = v6->mUnk_00[v29];
                        v6->mUnk_00[v29] = v6->mUnk_00[v31];
                        v6->mUnk_00[v31] = b0;
                    }
                    v23 = v6->mUnk_80;
                    v31++;
                } while (v31 < v23);
            }
            v29++;
        } while (v29 < v23 - 1);
    }
    v6->mUnk_80 = v24;
    if (v24 != 0 && (v34 = v6->mUnk_00[0].mUnk_0c) >= a1->mUnk_04 + 0x4800) {
        if (v24 > 1 && v34 - v6->mUnk_00[1].mUnk_0c < 0x600) {
            v35 = data_0213d16c;
            if (v6->mUnk_00[0].mUnk_00 / v35 != v6->mUnk_00[1].mUnk_00 / v35) {
                v6->mUnk_80 = 0;
                v6->mUnk_84 = -5;
            }
        }
    } else {
        v6->mUnk_80 = 0;
        v6->mUnk_84 = -1;
    }
    return v6;
}
