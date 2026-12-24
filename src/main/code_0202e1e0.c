#include "main/code_0202e1e0.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0202dabc.h"

// non-matching: size: 208 bytes smaller (0xa98 vs 0xb68); 389 words differ (first +0x8)
void func_0202e1e0(struct Unk0202db08 *a0, s32 a1, u32 a2) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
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
    s32 v18;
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

    switch (a1) {
        case 0:
            if (a2 <= 0x3000 || a2 > 0x5000) {
                if (a2 <= 0x5000 || a2 > 0xb000) {
                    if (a2 <= 0xb000 || a2 > 0xd000) {
                        if ((data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) ||
                            a0->mUnk_9e8->mUnk_64e < 0x1f4) {
                            a0->mUnk_ea = 0x1df;
                            return;
                        }
                        if (a0->mUnk_8b == 5) {
                            return;
                        }
                        v1 = data_0214da84;
                        v2 = v1->mUnk_00 * 0x10dcd + 1;
                        v1->mUnk_00 = v2;
                        if ((u16) ((u32) ((u16) v2 * 5) >> 0x10) != 0) {
                            a0->mUnk_ea = 0x1df;
                            return;
                        }
                        a0->mUnk_ea = 0x224;
                        v3 = a0->mUnk_f0;
                        if (v3 >= 4 && v3 <= 8) {
                            v4 = 1;
                        } else if (v3 == 0x57) {
                            v4 = 1;
                        } else {
                            v5 = a0->mUnk_ea;
                            v4 = (v5 >= 0xf && v5 <= 0x4b) ? 1 : v5 >= 0x119 && v5 <= 0x13c;
                        }
                        if (v4 != 0) {
                            v6 = 0;
                        } else {
                            v7 = a0->mUnk_ea;
                            v6 = (v7 >= 0x478 && v7 <= 0x47e)   ? 0
                                 : (v7 >= 0x4c7 && v7 <= 0x4ca) ? 0
                                 : v3 == 0x53                   ? 0
                                                                : v3 != 0x54;
                        }
                        if (v6 != 0) {
                            a0->mUnk_a8 = 0;
                            a0->mUnk_112 = 0;
                            a0->mUnk_f0 = 0xb;
                            a0->mUnk_a5 = 1;
                        }
                        return;
                    }
                    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                        a0->mUnk_ea = 0x1e2;
                        return;
                    }
                    if (a0->mUnk_8b != 5) {
                        a0->mUnk_ea = 0x226;
                        return;
                    }
                    a0->mUnk_ea = 0x224;
                    v8 = a0->mUnk_f0;
                    if (v8 >= 4 && v8 <= 8) {
                        v9 = 1;
                    } else if (v8 == 0x57) {
                        v9 = 1;
                    } else {
                        v10 = a0->mUnk_ea;
                        v9 = (v10 >= 0xf && v10 <= 0x4b) ? 1 : v10 >= 0x119 && v10 <= 0x13c;
                    }
                    if (v9 != 0) {
                        v11 = 0;
                    } else {
                        v12 = a0->mUnk_ea;
                        v11 = (v12 >= 0x478 && v12 <= 0x47e)   ? 0
                              : (v12 >= 0x4c7 && v12 <= 0x4ca) ? 0
                              : v8 == 0x53                     ? 0
                                                               : v8 != 0x54;
                    }
                    if (v11 != 0) {
                        a0->mUnk_a8 = 0;
                        a0->mUnk_112 = 0;
                        a0->mUnk_f0 = 0xb;
                        a0->mUnk_a5 = 6;
                    }
                    return;
                }
                if (data_02159e7c->mUnk_00 != 0x11 || a0->mUnk_9e8->mUnk_72 != 4) {
                    if (a0->mUnk_8b == 5) {
                        a0->mUnk_ea = 0x224;
                        v13 = a0->mUnk_f0;
                        if (v13 >= 4 && v13 <= 8) {
                            v14 = 1;
                        } else if (v13 == 0x57) {
                            v14 = 1;
                        } else {
                            v15 = a0->mUnk_ea;
                            v14 = (v15 >= 0xf && v15 <= 0x4b) ? 1 : v15 >= 0x119 && v15 <= 0x13c;
                        }
                        if (v14 != 0) {
                            v16 = 0;
                        } else {
                            v17 = a0->mUnk_ea;
                            v16 = (v17 >= 0x478 && v17 <= 0x47e)   ? 0
                                  : (v17 >= 0x4c7 && v17 <= 0x4ca) ? 0
                                  : v13 == 0x53                    ? 0
                                                                   : v13 != 0x54;
                        }
                        if (v16 != 0) {
                            a0->mUnk_a8 = 0;
                            a0->mUnk_112 = 0;
                            a0->mUnk_f0 = 0xb;
                            a0->mUnk_a5 = 4;
                        }
                        return;
                    }
                    a0->mUnk_ea = 0x224;
                    v18 = a0->mUnk_f0;
                    if (v18 >= 4 && v18 <= 8) {
                        v19 = 1;
                    } else if (v18 == 0x57) {
                        v19 = 1;
                    } else {
                        v20 = a0->mUnk_ea;
                        v19 = (v20 >= 0xf && v20 <= 0x4b) ? 1 : v20 >= 0x119 && v20 <= 0x13c;
                    }
                    if (v19 != 0) {
                        v21 = 0;
                    } else {
                        v22 = a0->mUnk_ea;
                        v21 = (v22 >= 0x478 && v22 <= 0x47e)   ? 0
                              : (v22 >= 0x4c7 && v22 <= 0x4ca) ? 0
                              : v18 == 0x53                    ? 0
                                                               : v18 != 0x54;
                    }
                    if (v21 != 0) {
                        a0->mUnk_a8 = 0;
                        a0->mUnk_112 = 0;
                        a0->mUnk_f0 = 0xb;
                        a0->mUnk_a5 = 3;
                    }
                    return;
                }
                a0->mUnk_ea = 0x224;
                v23 = a0->mUnk_f0;
                if (v23 >= 4 && v23 <= 8) {
                    v24 = 1;
                } else if (v23 == 0x57) {
                    v24 = 1;
                } else {
                    v25 = a0->mUnk_ea;
                    v24 = (v25 >= 0xf && v25 <= 0x4b) ? 1 : v25 >= 0x119 && v25 <= 0x13c;
                }
                if (v24 != 0) {
                    v26 = 0;
                } else {
                    v27 = a0->mUnk_ea;
                    v26 = (v27 >= 0x478 && v27 <= 0x47e)   ? 0
                          : (v27 >= 0x4c7 && v27 <= 0x4ca) ? 0
                          : v23 == 0x53                    ? 0
                                                           : v23 != 0x54;
                }
                if (v26 != 0) {
                    a0->mUnk_a8 = 0;
                    a0->mUnk_112 = 0;
                    a0->mUnk_f0 = 0xb;
                    a0->mUnk_a5 = 3;
                }
                return;
            }
            if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                a0->mUnk_ea = 0x1e1;
                return;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x225;
                return;
            }
            a0->mUnk_ea = 0x224;
            v28 = a0->mUnk_f0;
            if (v28 >= 4 && v28 <= 8) {
                v29 = 1;
            } else if (v28 == 0x57) {
                v29 = 1;
            } else {
                v30 = a0->mUnk_ea;
                v29 = (v30 >= 0xf && v30 <= 0x4b) ? 1 : v30 >= 0x119 && v30 <= 0x13c;
            }
            if (v29 != 0) {
                v31 = 0;
            } else {
                v32 = a0->mUnk_ea;
                v31 = (v32 >= 0x478 && v32 <= 0x47e)   ? 0
                      : (v32 >= 0x4c7 && v32 <= 0x4ca) ? 0
                      : v28 == 0x53                    ? 0
                                                       : v28 != 0x54;
            }
            if (v31 != 0) {
                a0->mUnk_a8 = 0;
                a0->mUnk_112 = 0;
                a0->mUnk_f0 = 0xb;
                a0->mUnk_a5 = 5;
            }
            return;
        case 1:
            if (a2 > 0x3000 && a2 <= 0x7000) {
                a0->mUnk_ea = 0x230;
                return;
            }
            if (a2 > 0x7000 && a2 <= 0x9000) {
                a0->mUnk_ea = 0x22f;
                return;
            }
            if (a2 > 0x9000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x231;
                return;
            }
            a0->mUnk_ea = 0x1e4;
            return;
        case 2:
            a0->mUnk_ea = 0x233;
            return;
        case 3:
            if (a2 <= 0x3000 || a2 > 0x7000) {
                if (a2 <= 0x7000 || a2 > 0x9000) {
                    if (a2 <= 0x9000 || a2 > 0xd000) {
                        if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                            a0->mUnk_ea = 0x1ee;
                            return;
                        }
                        if (a0->mUnk_8b != 5) {
                            a0->mUnk_ea = 0x235;
                        }
                        return;
                    }
                    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                        a0->mUnk_ea = 0x1f1;
                        return;
                    }
                    a0->mUnk_ea = 0x238;
                    return;
                }
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1ef;
                    return;
                }
                a0->mUnk_ea = 0x236;
                return;
            }
            if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                a0->mUnk_ea = 0x1f0;
                return;
            }
            a0->mUnk_ea = 0x237;
            return;
        case 4:
            if (a2 > 0x3000 && a2 <= 0x7000) {
                a0->mUnk_ea = 0x23b;
                return;
            }
            if (a2 > 0x7000 && a2 <= 0x9000) {
                return;
            }
            if (a2 > 0x9000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x23c;
                return;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x23a;
            }
            return;
        case 5:
            if (a2 > 0x3000 && a2 <= 0x9000) {
                return;
            }
            if (a2 <= 0x9000 || a2 > 0xe000) {
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x243;
                }
                return;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x241;
            }
            return;
        case 6:
            if (a2 <= 0x2000 || a2 > 0x7000) {
                if (a2 > 0x7000 && a2 <= 0xd000) {
                    return;
                }
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x244;
                }
                return;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x242;
            }
            return;
        case 7:
            if (a2 > 0x2000 && a2 <= 0x8000) {
                return;
            }
            if (a2 > 0x8000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x247;
                return;
            }
            a0->mUnk_ea = 0x251;
            return;
        case 8:
            if (a2 > 0x3000 && a2 <= 0x8000) {
                a0->mUnk_ea = 0x248;
                return;
            }
            if (a2 > 0x8000 && a2 <= 0xe000) {
                return;
            }
            a0->mUnk_ea = 0x252;
            return;
        default:
            return;
    }
}
