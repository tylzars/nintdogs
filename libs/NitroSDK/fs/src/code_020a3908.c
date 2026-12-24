#include "code_020a3908.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_020239a4.h"
#include "code_0208fda4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_0209d0ac.h"
#include "code_0209dc90.h"
#include "code_0209f9c0.h"
#include "code_020a42e4.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020a2428.h"
#include "main/code_020d21e4.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020c665c.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"

void func_020a42e0(void) {}

void func_020a42c0(struct Unk020a42c0 *a0) {
    func_020f9614(1);
    a0->mUnk_90 = 0;
}

// non-matching: size, frame: 4 bytes smaller (0x490 vs 0x494); 87 words differ (first +0x0)
void func_020a3e2c(s32 a0) {
    s32 v1;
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

    v1 = *(s32 *) ((u8 *) a0 + 0x94);
    v2 = a0 + 0x1d10;
    switch (v1) {
        case 0:
            func_0209fea8((struct Unk0209fea8 *) a0);
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) != 0) {
                func_020d2c64(2, 0xf6f, 0, (s32(*)()) func_020a4704, (s32(*)()) 1);
            }
            v3 = *(s32 *) ((u8 *) &data_02159eb4);
            if (*(s32 *) ((u8 *) v3 + 0x48b8) == 1) {
                *(s32 *) ((u8 *) a0 + 0x94) = 3;
                return;
            }
            if (*(s32 *) ((u8 *) v3 + 0x4860) == 0) {
                return;
            }
            v4 = func_021027bc(2, *(u8 *) ((u8 *) &data_0214d624), *(u8 *) ((u8 *) &data_0214d624 + 1));
            if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 2) == 0) {
                return;
            }
            *(s32 *) ((u8 *) a0 + 0x8c) = -1;
            switch (v4) {
                case 3:
                    *(s32 *) ((u8 *) a0 + 0x8c) = 0;
                    break;
                case 4:
                    *(s32 *) ((u8 *) a0 + 0x8c) = 1;
                    break;
                case 5:
                    *(s32 *) ((u8 *) a0 + 0x8c) = 2;
                    break;
                case 6:
                    *(s32 *) ((u8 *) a0 + 0x8c) = 3;
                    break;
            }
            v5 = *(s32 *) ((u8 *) a0 + 0x8c);
            if (v5 < 0 || func_0209fe74((struct Unk0209fea8 *) a0, v5) < 0) {
                *(s32 *) ((u8 *) a0 + 0x8c) = -1;
                return;
            }
            v6 = func_0209fe48((struct Unk0209fea8 *) a0, *(s32 *) ((u8 *) a0 + 0x8c));
            func_02102d24(2, (u16) (v6 + 0xf), 2);
            func_02102df4(2, (u16) (v6 + 0x16), 2, 2);
            func_02102df4(2, (u16) (v6 + 0xf), 2, 2);
            func_0208ff8c(2);
            func_020f9614(0);
            *(s32 *) ((u8 *) a0 + 0x94) = 1;
            return;
        case 1:
            (*(s32 *) ((u8 *) a0 + 0x90))++;
            if (*(s32 *) ((u8 *) a0 + 0x90) <= 0xa) {
                return;
            }
            v7 = func_0209fe48((struct Unk0209fea8 *) a0, *(s32 *) ((u8 *) a0 + 0x8c));
            func_02102d24(2, (u16) (v7 + 0xf), 1);
            func_02102df4(2, (u16) (v7 + 0x16), 0, 0);
            func_02102df4(2, (u16) (v7 + 0xf), 0, 0);
            *(s32 *) ((u8 *) a0 + 0x90) = 0;
            *(s32 *) ((u8 *) a0 + 0x94) = 2;
            return;
        case 2:
            (*(s32 *) ((u8 *) a0 + 0x90))++;
            if (*(s32 *) ((u8 *) a0 + 0x90) <= 0xa) {
                return;
            }
            func_020d2c64(2, 0xf70, 0, (s32(*)()) func_020a4704, 0);
            *(s32 *) ((u8 *) a0 + 0x90) = 0;
            *(s32 *) ((u8 *) a0 + 0x94) = 4;
            return;
        case 3:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x48bc) != 1) {
                return;
            }
            func_020f888c(*(s32 *) ((u8 *) v2));
            return;
        case 4:
            v8 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0x9a);
            switch (v8) {
                default:
                    return;
                case 0:
                    func_020d2c64(2, 0xf71, 0, (s32(*)()) func_020a4704, 0);
                    *(s32 *) ((u8 *) a0 + 0x94) = 5;
                    return;
                case 1:
                    func_020f9614(1);
                    *(s32 *) ((u8 *) a0 + 0x94) = 0;
                    return;
            }
            break;
        case 5:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            func_020f9614(1);
            v9 = func_0209fe74((struct Unk0209fea8 *) a0, *(s32 *) ((u8 *) a0 + 0x8c));
            func_020240d0((struct Unk020240d0Z *) func_01ffdb08((s16) * (s32 *) ((u8 *) a0 + 0x1d10)),
                          *(s16 *) ((u8 *) a0 + (v9 << 1) + 0x68));
            if (v9 < *(s32 *) ((u8 *) a0 + 0x88) - 1) {
                do {
                    v10 = v9 + 1;
                    v11 = a0 + (v9 << 1);
                    v9 = v10;
                    *(u16 *) ((u8 *) v11 + 0x68) = *(s16 *) ((u8 *) a0 + (v10 << 1) + 0x68);
                } while (v10 < *(s32 *) ((u8 *) a0 + 0x88) - 1);
            }
            *(u16 *) ((u8 *) a0 + (v9 << 1) + 0x68) = -1;
            (*(s32 *) ((u8 *) a0 + 0x88))--;
            func_0209fc40((struct Unk0209ff1cX *) a0, *(s32 *) ((u8 *) a0 + 0x88));
            *(s32 *) ((u8 *) a0 + 0x94) = 0;
            return;
        case 6:
            func_0209fea8((struct Unk0209fea8 *) a0);
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x48bc) != 1) {
                return;
            }
            func_020f888c(*(s32 *) ((u8 *) v2));
            return;
        default:
            return;
    }
}

void func_020a3dcc(struct Unk0209dc18 *a0) {
    s32 v1;

    v1 = func_0209fe30(a0);
    *(volatile s32 *) 0x4001018 = 0x1ff0000 & (-0x20 - v1 % 0x50 << 0x10);
}

void func_020a3dc8(void) {}

void func_020a3db8(void) {
    func_02003d80(0x14);
}

void func_020a3d8c(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_020a3d6c(void) {
    func_020d2c38();
    func_02003c00(0x14);
}

struct Unk020edc34 *func_020a3d38(void) {
    struct Unk020edc34 *v1;

    v1 = func_02003a34();
    if (v1) {
        v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
        v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    }
    return v1;
}

// non-matching: size: 8 bytes larger (0x94 vs 0x8c); 16 words differ (first +0x0)
struct Unk020a3cacZ *func_020a3cac(s32 a0) {
    struct Unk020a3cacY *v1;
    struct Unk020a3cacZ *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (struct Unk020a3cacY *) (&data_02159eb4->mUnk_c4);
    v2 = 0;
    if (a0 != 0x30002) {
        return v2;
    }
    v3 = v1->mUnk_1c;
    switch (v3) {
        default:
            return v2;
        case 0:
            return &v1->mUnk_ec[v1->mUnk_0c];
        case 1:
            return &v1->mUnk_ec[v1->mUnk_10 + 3];
        case 2:
            v4 = v1->mUnk_0c;
            if (v4 >= 0) {
                return &v1->mUnk_ec[v4];
            }
            v5 = v1->mUnk_10;
            if (v5 >= 0) {
                v2 = &v1->mUnk_ec[v5 + 3];
            }
            return v2;
    }
}

// non-matching: size: 4 bytes larger (0x48 vs 0x44); 5 words differ (first +0x0)
struct Unk020a3c68Z *func_020a3c68(s32 a0, s32 a1) {
    struct Unk020a3c68Y *v1;

    v1 = (struct Unk020a3c68Y *) (&data_02159eb4->mUnk_c4);
    if (a0 != 0x30002) {
        return 0;
    }
    return a1 == 0 ? &v1->mUnk_ec[v1->mUnk_0c] : &v1->mUnk_ec[v1->mUnk_10 + 3];
}

s32 func_020a3c0c(struct Unk020a2428 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    switch (a1) {
        default:
            if (a1 == 2) {
                a0->mUnk_0c = 2;
                v1 = 1;
            }
            break;
        case 0:
            a0->mUnk_0c = v1;
            v1 = 1;
            break;
        case 1:
            v1 = 1;
            a0->mUnk_0c = v1;
            break;
    }
    if (a0->mUnk_0c >= a0->mUnk_04) {
        v1 = 0;
        a0->mUnk_0c = -1;
    }
    return v1;
}

s32 func_020a3b78(struct Unk020a2428 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    switch (a1) {
        case 3:
            a0->mUnk_10 = v1;
            v1 = 1;
            break;
        case 4:
            v1 = 1;
            a0->mUnk_10 = v1;
            break;
        case 5:
            a0->mUnk_10 = 2;
            v1 = 1;
            break;
        case 6:
            a0->mUnk_10 = 3;
            v1 = 1;
            break;
        case 7:
            a0->mUnk_10 = 4;
            v1 = 1;
            break;
    }
    if (a0->mUnk_10 >= a0->mUnk_08) {
        v1 = 0;
        a0->mUnk_10 = -1;
    }
    return v1;
}

static inline struct Unk02102c34X *func_020a3908_inline(s32 a0) {
    return &data_02159eb4->mUnk_1dec[a0];
}

void func_020a3908(void *a0) {
    struct Unk020a2428 *v0 = a0;
    Unk02085d14 *v1;
    struct Unk020f240cT *v2;
    struct Unk02085ce8 *v3;
    struct Unk02102c34X *v4;
    s32 i;

    v4 = func_020a3908_inline(2);
    v1 = v4->mUnk_0c;
    v2 = (struct Unk020f240cT *) v4->mUnk_08;
    v3 = (struct Unk02085ce8 *) v4->mUnk_18;
    for (i = 0; i < v0->mUnk_04; i++) {
        struct Unk020cf098 *v6;
        s32 v5;
        s32 b0 = 0;
        s32 b1 = 0;
        s32 b2 = 0;

        v6 = func_0209a238(i);
        v5 = 0;
        if (v6) {
            func_020f2314(0, v1, v2, v0->mUnk_4c[i].mUnk_04, 0);
            func_020f1d00(b0, v0->mUnk_4c[i].mUnk_04);
            func_020f1ba4(b1, v3, v0->mUnk_4c[i].mUnk_04, v0->mUnk_4c[i].mUnk_06, &v6->mUnk_78);
            if (v0->mUnk_1c == 1) {
                v5 = 2;
            }
            func_020c6a7c(func_020ff0ac(), v6->mUnk_00, v6->mUnk_02, &v0->mUnk_8c[i]);
            func_020ff5e8(2, v0->mUnk_4c[i].mUnk_02, func_02102cd0(2, v0->mUnk_4c[i].mUnk_02), v0->mUnk_8c[i].mUnk_00,
                          v0->mUnk_8c[i].mUnk_04, v0->mUnk_8c[i].mUnk_08, b2, v5);
        }
    }
    for (i = 0; i < v0->mUnk_08; i++) {
        struct Unk0209a128 *v7;
        s32 v5;
        s32 b4 = 0;
        s32 b5 = 0;
        s32 b6 = 0;

        v7 = func_0209a128(i);
        v5 = 0;
        if (v7) {
            s32 j = i + 3;

            func_020f2314(0, v1, v2, v0->mUnk_4c[j].mUnk_04, 0);
            func_020f1d00(b4, v0->mUnk_4c[j].mUnk_04);
            func_020f1ba4(b5, v3, v0->mUnk_4c[j].mUnk_04, v0->mUnk_4c[j].mUnk_06, &v7->mUnk_78);
            if (v0->mUnk_1c == 0) {
                v5 = 2;
            }
            func_020c6a7c(func_020ff0ac(), v7->mUnk_00, v7->mUnk_02, &v0->mUnk_b0[i]);
            func_020ff5e8(2, v0->mUnk_4c[j].mUnk_02, func_02102cd0(2, v0->mUnk_4c[j].mUnk_02), v0->mUnk_b0[i].mUnk_00,
                          v0->mUnk_b0[i].mUnk_04, v0->mUnk_b0[i].mUnk_08, b6, v5);
        }
    }
}
