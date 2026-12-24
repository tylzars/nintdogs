#include "code_0203574c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201d674.h"
#include "code_02025254.h"
#include "code_0202f2dc.h"
#include "code_0203820c.h"
#include "code_020362a8.h"
#include "code_020ab418.h"

struct Unk02027f7c *func_02036258(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk02027f7c *v2;

    v1 = a0->mUnk_13e;
    v2 = v1 < 0 || v1 >= 3 ? 0 : data_0214da84->mUnk_54[v1];
    if (v2 && (v2->mUnk_b5 & 2) == 0) {
        return v2;
    }
    return 0;
}

void *func_02036224(struct Unk02014188 *a0) {
    s32 v1;

    v1 = a0->mUnk_89;
    if (v1 < 0 || v1 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[v1];
}

struct Unk02027f7c *func_020361f0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_8a;
    if (v1 < 0 || v1 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[v1];
}

struct Unk021249c8 *func_020361ac(struct Unk02027f7c *a0) {
    s16 v1;
    struct Unk021555f8B *v2;

    v1 = a0->mUnk_13e - 3;
    if (v1 < 0 || ((v2 = data_021555f8, v2->mUnk_20 <= v1))) {
        return 0;
    }
    return v2->mUnk_04[v1];
}

struct Unkov006_0215e870 *func_02036188(struct Unk02025e64 *a0) {
    return func_0200c488(9, (s16) (a0->mUnk_13e - 0x2d));
}

struct Unk02036164B *func_02036164(struct Unk0200cf88 *a0) {
    return func_0200c488(0xb, (s16) (a0->mUnk_13e - 0xd));
}

s32 func_0203614c(struct Unk0200cf88 *a0) {
    return a0->mUnk_13e == 0xa;
}

s32 func_02036114(struct Unk02036114 *a0, s32 a1) {
    s16 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (a1 == a0->mUnk_140[v1]) {
            return 0;
        }
    }
    return 1;
}

// non-matching: size: 4 bytes smaller (0xbc vs 0xc0); 19 words differ (first +0xc)
void func_02036054(void) {
    s16 v1;
    s16 v2;
    s16 v3;
    struct Unk02027f7c *v4;
    s16 v5;

    for (v1 = 0; v1 < 7; v1++) {
        v2 = 0;
        v3 = v1 + 3;
        do {
            if (v2 >= 0 && v2 < 3) {
                v4 = data_0214da84->mUnk_54[v2];
            } else {
                v4 = 0;
            }
            if (v4) {
                for (v5 = 0; v5 < 2; v5++) {
                    if (v3 == v4->mUnk_140[v5]) {
                        v4->mUnk_140[v5] = -1;
                    }
                }
            }
            v2++;
        } while (v2 < 3);
    }
}

// non-matching: size: 4 bytes larger (0x80 vs 0x7c); 2 words differ (first +0x64)
void func_02035fd8(void *a0) {
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0xc) {
        return;
    }
    *(u16 *) ((u8 *) a0 + 0x142) = *(s16 *) ((u8 *) a0 + 0x140);
    *(u16 *) ((u8 *) a0 + 0x146) = *(s16 *) ((u8 *) a0 + 0x144);
    *(u16 *) ((u8 *) a0 + 0x140) = *(s16 *) ((u8 *) a0 + 0x13e);
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 3) {
        *(u16 *) ((u8 *) a0 + 0x144) = 0x14;
    } else {
        *(u16 *) ((u8 *) a0 + 0x144) =
            *(s16 *) ((u8 *) data_02139a90 + (*(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x12) - 1 << 1));
    }
    *(u16 *) ((u8 *) a0 + 0x13e) = -1;
}

void func_02035fcc(struct Unk0200cf88 *a0, s32 a1) {
    a0->mUnk_13e = a1;
}

static inline s32 func_02036114_inline(struct Unk02027f7c *a0, s16 a1) {
    s16 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (a1 == a0->mUnk_140[v1]) {
            return 0;
        }
    }
    return 1;
}

static inline struct Unk02027f7c *func_02035e18_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[i];
}

void func_02035e18(void *a0, s32 *a1, s32 a2, s32 a3) {
    struct Unk02027f7c *v1;
    struct Unk02027f7c *v2;
    struct Unk021399dc b1;
    Vec3 b2;
    s32 v3;
    s16 i;

    v1 = a0;
    for (i = 0; i < 3; i++) {
        if (i == v1->mUnk_88) {
            continue;
        }
        v2 = func_02035e18_inline(i);
        if (v2 == 0) {
            continue;
        }
        b1 = *(struct Unk021399dc *) &v2->mUnk_2dc;
        b2 = *(Vec3 *) &v2->mUnk_260;
        v3 = func_02009bc0((struct Unk02009bc0 *) &b1, (struct Unk020285d8B *) &v1->mUnk_2a0) - 0xa000 -
             ((s32) (((s64) b2.x * b2.x + 0x800) >> 12) + (s32) (((s64) b2.y * b2.y + 0x800) >> 12) +
              (s32) (((s64) b2.z * b2.z + 0x800) >> 12)) *
                 10000;
        if (v1->mUnk_8d == 0 && v1->mUnk_8b == 2) {
            v3 -= 0x3e8000;
        }
        if (v3 < *a1) {
            if (!a2 || func_02036114_inline(v1, i + 0)) {
                *a1 = v3;
                v1->mUnk_13e = i;
            }
            if (a3) {
                v1->mUnk_3b4 = b1;
            }
        }
    }
}

static inline void *func_02035c9c_inline(s32 i) {
    if (i < 0 || data_021555f8->mUnk_20 <= i) {
        return 0;
    }
    return data_021555f8->mUnk_04[i];
}

static inline s32 func_02035c9c_inline2(struct Unk02036768 *a0) {
    if (a0->mUnk_90 == 0 || a0->mUnk_90 == 2) {
        return 1;
    }
    if (a0->mUnk_94 == 0x35 && !func_020abb3c(a0)) {
        return 1;
    }
    return 0;
}

void func_02035c9c(void *a0, s32 *a1, s32 a2, s32 a3) {
    s16 i;
    struct Unk02027f7c *v1;
    struct Unk02036768 *v2;
    struct Unk021399dc b1;
    s32 v4;

    v1 = a0;
    for (i = 0; i < 7; i++) {
        v2 = func_02035c9c_inline(i);
        if (v2 == 0) {
            continue;
        }
        if (func_02035c9c_inline2(v2)) {
            continue;
        }
        b1 = v2->mUnk_bc;
        v4 = func_02009bc0((struct Unk02009bc0 *) &b1, (struct Unk020285d8B *) &v1->mUnk_2a0) - func_02038620(v1, v2);
        if (v4 < *a1) {
            if (!a2 || func_02036114_inline(v1, i + 3)) {
                *a1 = v4;
                v1->mUnk_13e = i + 3;
            }
            if (a3) {
                v1->mUnk_3b4 = b1;
            }
        }
    }
}

void func_02035b44(void *a0, s32 *a1, s32 a2, s32 a3) {
    s16 i;
    struct Unk02027f7c *v1;
    struct Unk02036164B *v2;
    s32 v3;

    v1 = a0;
    for (i = 0; i < data_0214da7c->mUnk_20[11].mUnk_02; i++) {
        v2 = func_0200c488(0xb, i);
        if (v2 == 0) {
            continue;
        }
        v3 = func_02009bc0((struct Unk02009bc0 *) &v2->mUnk_08, (struct Unk020285d8B *) &v1->mUnk_2a0);
        if (v1->mUnk_8d == 1 && v1->mUnk_9e8->mUnk_18[3] == 10000) {
            v3 -= 0x3e8000;
        } else {
            v3 -= v1->mUnk_29c;
        }
        if (v3 < *a1) {
            if (!a2 || func_02036114_inline(v1, i + 0xd)) {
                *a1 = v3;
                v1->mUnk_13e = i + 0xd;
            }
            if (a3) {
                v1->mUnk_3b4 = v2->mUnk_08;
            }
        }
    }
}

// non-matching: size: 48 bytes smaller (0x19c vs 0x1cc); 34 words differ (first +0x8)
void func_02035978(struct Unk02035780 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 b0;
    struct Unk021399dc b4;

    if (a0->mUnk_88 != data_0214da84->mUnk_38) {
        return;
    }
    v1 = a0->mUnk_f0;
    if (v1 >= 0xa && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        func_02035780(a0);
        return;
    }
    b0 = 0;
    a0->mUnk_13e = -1;
    if (a0->mUnk_8b != 5) {
        func_02035e18(a0, &b0, 1, a1);
        func_02035c9c(a0, &b0, 1, a1);
        func_02035b44(a0, &b0, 1, a1);
        v3 = data_0214da84->mUnk_60;
        if (v3 != 0 && func_0200c0ec(v3) == 1) {
            v4 = data_02139e42[a0->mUnk_8d];
            func_0200c0d8(v3, &b4);
            v5 = func_02009bc0((struct Unk02009bc0 *) (&b4), (struct Unk020285d8B *) a0->mUnk_2a0) - v4 * (v4 << 0xe);
            if (v5 < b0) {
                v6 = 0;
                while (TRUE) {
                    if (v6 < 2) {
                        continue;
                    }
                    v7 = 1;
                    break;
                }
                if (v7 != 0) {
                    b0 = v5;
                    a0->mUnk_13e = 0xb;
                }
                if (a1 == 0) {
                    return;
                }
                a0->mUnk_3b4 = b4.mUnk_00;
            } else if (a1 == 0) {
                return;
            }
        } else if (a1 == 0) {
            return;
        }
    } else if (a1 == 0) {
        return;
    }
    if (a0->mUnk_13e != -1) {
        a0->mUnk_93 = a0->mUnk_94;
    } else {
        a0->mUnk_93 = 0;
    }
}

// non-matching: size: 4 bytes larger (0xb4 vs 0xb0); 12 words differ (first +0xc)
s32 func_020358c8(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 b0;

    v1 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x38);
    if (*(s8 *) ((u8 *) a0 + 0x88) != v1) {
        return v1;
    }
    v2 = *(s16 *) ((u8 *) a0 + 0xf0);
    v3 = v2 >= 0xa && v2 < 0x6f;
    if (v3 != 0) {
        return v3;
    }
    b0 = 0;
    v4 = *(s16 *) ((u8 *) a0 + 0x13e);
    *(u16 *) ((u8 *) a0 + 0x13e) = -1;
    if (*(s8 *) ((u8 *) a0 + 0x8b) != 5) {
        func_02035c9c((void *) a0, &b0, 1, 0);
    }
    v5 = a0 + 0x100;
    if (*(s16 *) ((u8 *) v5 + 0x3e) == -1) {
        *(u16 *) ((u8 *) v5 + 0x3e) = v4;
    }
    return v5;
}

// non-matching: size: 8 bytes smaller (0x140 vs 0x148); 13 words differ (first +0x8)
void func_02035780(struct Unk02035780 *a0) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 b0;
    struct Unk021399dc b4;

    if (a0->mUnk_88 != data_0214da84->mUnk_38) {
        return;
    }
    b0 = 0;
    v1 = a0->mUnk_13e;
    a0->mUnk_13e = -1;
    if (a0->mUnk_8b != 5) {
        func_02035e18(a0, &b0, 0, 1);
        func_02035c9c(a0, &b0, 0, 1);
        func_02035b44(a0, &b0, 0, 1);
        v2 = data_0214da84->mUnk_60;
        if (v2 != 0 && func_0200c0ec(v2) == 1) {
            v3 = data_02139e42[a0->mUnk_8d];
            func_0200c0d8(v2, &b4);
            v4 = func_02009bc0((struct Unk02009bc0 *) (&b4), (struct Unk020285d8B *) a0->mUnk_2a0) - v3 * (v3 << 0xe);
            if (v4 < b0) {
                b0 = v4;
                a0->mUnk_13e = 0xb;
                a0->mUnk_3b4 = b4.mUnk_00;
            }
        }
    }
    a0->mUnk_93 = a0->mUnk_13e != -1 ? a0->mUnk_94 : 0;
    a0->mUnk_13e = v1;
}

s32 func_0203574c(struct Unk020145e8 *a0) {
    struct Unk0203574c *v1;

    v1 = a0->mUnk_9e8;
    return v1->mUnk_1c > data_02139acc[v1->mUnk_11 - 1] + 0x3e8;
}
