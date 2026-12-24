#include "code_020230ec.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020239a4.h"
#include "code_02095290.h"
#include "main/code_020208f4.h"
#include "main/code_020cfe78.h"

// non-matching: size: 24 bytes smaller (0x164 vs 0x17c); 51 words differ (first +0x8)
void func_02023828(struct Unk02027f7c *a0) {
    s32 v1;
    struct Unk02023828Z *v2;
    s32 v3;
    u32 v4;
    s32 v5;
    struct Unk02023674B *v6;
    s32 v7;

    v1 = a0->mUnk_f6;
    if (v1 >= 0 && v1 < 0x14) {
        v2 = (struct Unk02023828Z *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 * (s16) 0x3c + 0x90));
    } else {
        v2 = 0;
    }
    a0->mUnk_d2 = 1;
    if (!v2) {
        v3 = 0;
    } else {
        v4 = v2->mUnk_00;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = v2->mUnk_02;
            if (v5 == 0) {
                v3 = 0;
            } else {
                if (v4 >= 0x4f && v4 < 0x63) {
                    v6 = data_02138ed4.mUnk_13c;
                } else {
                    v6 = data_02138ed4.mUnk_00[v4];
                }
                v7 = *(u8 *) ((u8 *) data_02134fa8 + a0->mUnk_9e8->mUnk_13 + (v6->mUnk_02 - 1) * 5 - 1);
                if (v5 < v7) {
                    v3 = 1;
                } else {
                    v3 = 2;
                }
            }
        }
    }
    if (v3 != 1) {
        return;
    }
    v2->mUnk_02 = v2->mUnk_02 - 1;
    if (v2->mUnk_02 != 0) {
        a0->mUnk_a8 = 0;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = 6;
        a0->mUnk_a5 = 0;
        data_0214da84->mUnk_0f = 4;
        return;
    }
    func_0202405c(a0, (struct Unk0202405cY *) v2);
    func_020230ec(a0);
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 5;
    a0->mUnk_a5 = 0;
    data_0214da84->mUnk_0f = 3;
}

// non-matching: size: 4 bytes larger (0xb4 vs 0xb0); 16 words differ (first +0x4)
s32 func_02023778(struct Unk02023778 *a0, s32 a1) {
    struct Unk02023778Z *v1;
    u32 v2;
    s32 v3;
    struct Unk02023674B *v4;
    s32 v5;
    s32 v6;

    if (a1 >= 0 && a1 < 0x14) {
        v1 = (struct Unk02023778Z *) ((u8 *) a0->mUnk_9e8 + ((s16) a1 * (s16) 0x3c + 0x90));
    } else {
        v1 = 0;
    }
    if (!v1) {
        return 0;
    }
    v2 = v1->mUnk_00;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->mUnk_02;
    if (v3 == 0) {
        return 0;
    }
    if (v2 >= 0x4f && v2 < 0x63) {
        v4 = data_02138ed4.mUnk_13c;
    } else {
        v4 = data_02138ed4.mUnk_00[v2];
    }
    v5 = *(u8 *) ((u8 *) data_02134fa8 + a0->mUnk_9e8->mUnk_13 + (v4->mUnk_02 - 1) * 5 - 1);
    if (v3 < v5) {
        v6 = 1;
    } else {
        v6 = 2;
    }
    return v6;
}

s32 func_02023770(struct Unk0200cf88 *a0) {
    return a0->mUnk_f6;
}

// non-matching: size: 8 bytes smaller (0xf4 vs 0xfc); 8 words differ (first +0x18)
void func_02023674(struct Unk02035780 *a0, u32 a1, s32 a2, s32 a3) {
    u32 v1;
    s32 v2;
    struct Unk02023674B *v3;
    struct Unk02023674B *v4;
    s32 v5;

    v1 = a0->mUnk_f2;
    v2 = a0->mUnk_a6;
    if (v1 >= 0x4f && v1 < 0x63) {
        v3 = &data_02138ed4.mUnk_13c[v2];
    } else {
        v3 = &data_02138ed4.mUnk_00[v1][v2];
    }
    if (a1 >= 0x4f && a1 < 0x63) {
        v4 = &data_02138ed4.mUnk_13c[a2];
    } else {
        v4 = &data_02138ed4.mUnk_00[a1][a2];
    }
    v5 = a0->mUnk_ee;
    if (v5 >= 0x3d && v5 <= 0x4b) {
        return;
    }
    if (v5 >= 0x134 && v5 <= 0x13c) {
        return;
    }
    if (v3->mUnk_04 == v4->mUnk_04 && v3->mUnk_05 == v4->mUnk_05 && v3->mUnk_03 > v4->mUnk_03) {
        return;
    }
    a0->mUnk_a4 = 1;
    a0->mUnk_f2 = a1;
    a0->mUnk_a6 = a2;
    a0->mUnk_116 = 0xb4;
}

void func_02023644(struct Unk02025bfc *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_72;
    if (v1 != 5) {
        return;
    }
    func_02023674((struct Unk02035780 *) a0, a1, a2, v1);
}

void func_020235f4(struct Unk02035780 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (data_02159e7c->mUnk_00 != 0x11) {
        return;
    }
    v1 = a0->mUnk_9e8->mUnk_72;
    if (v1 != 2) {
        return;
    }
    func_02023674(a0, a1, a2, v1);
}

void func_020235a4(struct Unk02025bfc *a0, s32 a1, s32 a2) {
    s32 v1;

    if (data_02159e7c->mUnk_00 != 0x11) {
        return;
    }
    v1 = a0->mUnk_9e8->mUnk_72;
    if (v1 != 4) {
        return;
    }
    func_02023674((struct Unk02035780 *) a0, a1, a2, v1);
}

// non-matching: size: 8 bytes smaller (0x1c vs 0x24); 7 words differ (first +0x0)
void func_02023580(struct Unk02025bfc *a0) {
    a0->mUnk_a4 = 0;
    a0->mUnk_f2 = 0;
    a0->mUnk_a6 = 0;
    a0->mUnk_116 = 0;
}

// non-matching: order: 7 words differ (first +0x18)
s32 func_020234f8(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s16 v1;
    struct Unk020234f8Z *v2;

    for (v1 = 0; v1 < 0x14; v1++) {
        if (v1 >= 0 && v1 < 0x14) {
            v2 = (struct Unk020234f8Z *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 * (s16) 0x3c + 0x90));
        } else {
            v2 = 0;
        }
        if (v2 && v2->mUnk_00 == a1 && v2->mUnk_28 == a2) {
            return v1;
        }
    }
    return -1;
}

// non-matching: size, frame: 4 bytes larger (0x1c0 vs 0x1bc); 40 words differ (first +0x1c)
s32 func_0202333c(struct Unk02027f7c *a0) {
    s16 v1;
    struct Unk0202333cZ *v2;
    s32 v3;
    s16 v4;
    s32 v5;
    struct Unk0202333cY *v6;
    s32 v7;
    u32 v8;
    s32 v9;
    struct Unk02023674B *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0202333cX b8;

    for (v1 = 0; v1 < 0x14; v1++) {
        if (v1 >= 0 && v1 < 0x14) {
            v2 = (struct Unk0202333cZ *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 * (s16) 0x3c + 0x90));
        } else {
            v2 = 0;
        }
        if (v2 && v2->mUnk_02 == 0 && v2->mUnk_00 == 0) {
            return v1;
        }
    }
    v3 = -1;
    func_020d0668((struct Unk020d0668 *) (&b8));
    v4 = 0;
    v5 = 0;
    do {
        if (v4 >= 0 && v4 < 0x14) {
            v6 = (struct Unk0202333cY *) ((u8 *) a0->mUnk_9e8 + ((s16) v4 * (s16) 0x3c + 0x90));
        } else {
            v6 = 0;
        }
        if (!v6) {
            v7 = 0;
        } else {
            v8 = v6->mUnk_00;
            if (v8 == 0) {
                v7 = 0;
            } else {
                v9 = v6->mUnk_02;
                if (v9 == 0) {
                    v7 = 0;
                } else {
                    if (v8 >= 0x4f && v8 < 0x63) {
                        v10 = data_02138ed4.mUnk_13c;
                    } else {
                        v10 = data_02138ed4.mUnk_00[v8];
                    }
                    v11 = *(u8 *) ((u8 *) data_02134fa8 + a0->mUnk_9e8->mUnk_13 + (v10->mUnk_02 - 1) * 5 - 1);
                    if (v9 < v11) {
                        v7 = 1;
                    } else {
                        v7 = 2;
                    }
                }
            }
        }
        if (v7 != 2 &&
            ((b8.mUnk_00 == 0 && b8.mUnk_04 == 0) || func_020d058c((struct Unk020d058cZ *) (&v6->mUnk_08), &b8) != 0)) {
            v12 = v6->mUnk_08;
            v13 = v6->mUnk_0c;
            v3 = v4;
            b8.mUnk_00 = v12;
            b8.mUnk_04 = v13;
        }
        v4++;
    } while (v4 < 0x14);
    return v3;
}

// non-matching: size: 4 bytes larger (0x124 vs 0x120); 14 words differ (first +0x30)
void func_0202321c(struct Unk0202321c *a0) {
    s16 v1;
    struct Unk0202321cZ *v2;
    s32 v3;
    u32 v4;
    s32 v5;
    struct Unk02023674B *v6;
    s32 v7;

    v1 = 0;
    a0->mUnk_940 = v1;
    a0->mUnk_944 = v1;
    do {
        if (v1 >= 0 && v1 < 0x14) {
            v2 = (struct Unk0202321cZ *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 * (s16) 0x3c + 0x90));
        } else {
            v2 = 0;
        }
        if (!v2) {
            v3 = 0;
        } else {
            v4 = v2->mUnk_00;
            if (v4 == 0) {
                v3 = 0;
            } else {
                v5 = v2->mUnk_02;
                if (v5 == 0) {
                    v3 = 0;
                } else {
                    if (v4 >= 0x4f && v4 < 0x63) {
                        v6 = data_02138ed4.mUnk_13c;
                    } else {
                        v6 = data_02138ed4.mUnk_00[v4];
                    }
                    v7 = *(u8 *) ((u8 *) data_02134fa8 + a0->mUnk_9e8->mUnk_13 + (v6->mUnk_02 - 1) * 5 - 1);
                    if (v5 < v7) {
                        v3 = 1;
                    } else {
                        v3 = 2;
                    }
                }
            }
        }
        if (v3 == 2) {
            if (v2->mUnk_00 == 1) {
                a0->mUnk_940 = a0->mUnk_940 | (1 << v1);
            }
            a0->mUnk_944 = a0->mUnk_944 | (1 << v1);
        }
        v1++;
    } while (v1 < 0x14);
}

// non-matching: size: 4 bytes larger (0x134 vs 0x130); 18 words differ (first +0x2c)
void func_020230ec(struct Unk02027f7c *a0) {
    s16 v1;
    s32 v2;
    struct Unk020230ecZ *v3;
    s32 v4;
    u32 v5;
    s32 v6;
    struct Unk02023674B *v7;
    s32 v8;

    v1 = 0;
    v2 = 0;
    do {
        if (v1 >= 0 && v1 < 0x14) {
            v3 = (struct Unk020230ecZ *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 * (s16) 0x3c + 0x90));
        } else {
            v3 = 0;
        }
        if (!v3) {
            v4 = 0;
        } else {
            v5 = v3->mUnk_00;
            if (v5 == 0) {
                v4 = 0;
            } else {
                v6 = v3->mUnk_02;
                if (v6 == 0) {
                    v4 = 0;
                } else {
                    if (v5 >= 0x4f && v5 < 0x63) {
                        v7 = data_02138ed4.mUnk_13c;
                    } else {
                        v7 = data_02138ed4.mUnk_00[v5];
                    }
                    v8 = *(u8 *) ((u8 *) data_02134fa8 + a0->mUnk_9e8->mUnk_13 + (v7->mUnk_02 - 1) * 5 - 1);
                    if (v6 < v8) {
                        v4 = 1;
                    } else {
                        v4 = 2;
                    }
                }
            }
        }
        if (v4 == 1 && func_020956d0(a0->mUnk_88, v1) != 0) {
            func_0202405c(a0, (struct Unk0202405cY *) v3);
        }
        v1++;
    } while (v1 < 0x14);
    a0->mUnk_f6 = func_0202333c(a0);
    func_02023e90(a0);
}
