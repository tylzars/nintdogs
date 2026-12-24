#include "main/code_0211a420.h"
#include "main/code_0211a140.h"
#include "main/code_0211ae24.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02118a30.h"
#include "tick_counter_and_alarm_init.h"
#include "sin_cos_table.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

struct Unk0215a07c *data_0215a07c = NULL;

void func_0211ade8(void) {
    if (data_02159eb4->mUnk_bc != 5) {
        return;
    }
    func_02003d80(0x14);
}

void func_0211ad94(void) {
    if (data_02159eb4->mUnk_bc == 5) {
        if (func_020039c8() != 0) {
            return;
        }
        func_020edc34();
        return;
    }
    func_020edc34();
}

void func_0211ad90(void) {}

void func_0211ad1c(struct Unk0211ae3c *a0) {
    if (a0->mUnk_1c90 == -1) {
        if (!func_02003a34()) {
            return;
        }
        data_02159eb4->mUnk_4868 = 1;
        return;
    }
    data_02159eb4->mUnk_4868 = 1;
}

s32 func_0211ad00(void) {
    s32 v1;

    if (data_0215a07c) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

struct Unk0215a07c *func_0211ac68(struct Unk0207d42cB **a0, struct Unk02159e2c *a1) {
    struct Unk0215a07c *v1;

    data_0215a07c = func_020038a8(a0, 0x28);
    data_0215a07c->mUnk_1c = func_020c8b58(a0);
    data_0215a07c->mUnk_1c->mUnk_2c = (s32(*)()) func_0211a4d0;
    data_0215a07c->mUnk_00 = 0;
    data_0215a07c->mUnk_04 = 1;
    data_0215a07c->mUnk_10 = 0xffff;
    data_0215a07c->mUnk_14 = 0;
    data_0215a07c->mUnk_18 = 0;
    v1 = data_0215a07c;
    v1->mUnk_20 = a1;
    return v1;
}

struct Unk0215a07c **func_0211ac34(void) {
    func_020c8af0(data_0215a07c->mUnk_1c);
    data_0215a07c = 0;
    return &data_0215a07c;
}

void func_0211ac18(void) {
    func_020c8aa0(data_0215a07c->mUnk_1c);
}

void func_0211abf8(void) {
    struct Unk0215a07c *v1;

    v1 = data_0215a07c;
    func_020c8a88(v1->mUnk_1c, v1->mUnk_20);
}

void func_0211aaf8(void) {
    struct Unk0215a07c *v1;
    struct Unk0215a07c *v2;
    struct Unk0215a07c *v3;
    s32 v4;
    struct Unk0215a07c *v5;
    s32 v6;

    func_020c85d0(data_0215a07c->mUnk_1c);
    v1 = data_0215a07c;
    if (v1->mUnk_14 != 0) {
        func_020c85b4(v1->mUnk_1c);
        v2 = data_0215a07c;
        func_020c83b8(v2->mUnk_1c, v2->mUnk_10, 1, 0x88);
        func_020c83a0(data_0215a07c->mUnk_1c);
        v3 = data_0215a07c;
        v4 = v3->mUnk_24->mUnk_00.mUnk_13 << 0xc;
        v3->mUnk_08 = v4 / 10;
        v5 = data_0215a07c;
        v6 = v5->mUnk_24->mUnk_00.mUnk_12 << 0xc;
        v5->mUnk_0c = v6 / 10;
        data_0215a07c->mUnk_14 = 0;
        data_0215a07c->mUnk_10 = 0xffff;
        data_0215a07c->mUnk_18 = 1;
    }
    if (data_0215a07c->mUnk_00 == 0) {
        return;
    }
    func_0211a864();
}

void func_0211a864(void) {
    s32 v2;
    s32 v1;
    struct Unk0211a4d0B *v3;
    s32 v4;
    const s16 *v5;
    const s16 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 *v11;
    Vec3 *v12;
    struct Unk0215a07c *v13;
    struct Unk0211a4d0 *v14;
    struct Unk0211a4d0 *v15;
    struct Unk0211a864X b0;
    MtxFx43 b48;
    MtxFx43 b96;
    Vec3 b144;
    Vec3 b156;
    Vec3 b168;

    v1 = data_0214d5fc.mUnk_02;
    v2 = 0;
    v3 = &data_0215a07c->mUnk_00->mUnk_3c;
    v4 = 0x80;
    if ((u16) (v1 & 0x40) != 0 || (u16) (v1 & 0x400) != 0) {
        v2 = 0x200;
    } else if ((u16) (v1 & 0x80) != 0 || (u16) (v1 & 2) != 0) {
        v2 = -0x200;
    }
    if ((u16) (v1 & 0x20) != 0 || (u16) (v1 & 0x800) != 0) {
        v4 = -0x200;
    } else if ((u16) (v1 & 0x10) != 0 || (u16) (v1 & 1) != 0) {
        v4 = 0x200;
    }
    v5 = data_02124e64;
    MTX_RotX43_(&b48, v5[(u16) v2 >> 4 << 1], v5[((u16) v2 >> 4 << 1) + 1]);
    v6 = data_02124e64;
    MTX_RotY43_(&b96, v6[(u16) v4 >> 4 << 1], v6[((u16) v4 >> 4 << 1) + 1]);
    func_01ff810c(&b96, v3, v3);
    b0.mUnk_00 = v3->mUnk_00;
    func_01ff810c(v3, &b48, v3);
    if (v3->mUnk_00.mUnk_10 < 0xc00) {
        v3->mUnk_00 = b0.mUnk_00;
    }
    v3->mUnk_00.mUnk_0c = 0;
    v7 = v3->mUnk_00.mUnk_08;
    v8 = v3->mUnk_00.mUnk_04;
    b144.x = v3->mUnk_00.mUnk_00;
    b144.y = v8;
    b144.z = v7;
    v9 = v3->mUnk_00.mUnk_14;
    v10 = v3->mUnk_00.mUnk_10;
    b156.x = v3->mUnk_00.mUnk_0c;
    b156.y = v10;
    b156.z = v9;
    VEC_CrossProduct(&b144, &b156, &b168);
    v11 = &b144;
    func_02006a20(v11, v11);
    v12 = &b168;
    func_02006a20(v12, v12);
    VEC_CrossProduct(&b168, &b144, &b156);
    v3->mUnk_00.mUnk_00 = b144.x;
    v3->mUnk_00.mUnk_04 = b144.y;
    v3->mUnk_00.mUnk_08 = b144.z;
    v3->mUnk_00.mUnk_0c = b156.x;
    v3->mUnk_00.mUnk_10 = b156.y;
    v3->mUnk_00.mUnk_14 = b156.z;
    v3->mUnk_00.mUnk_18 = b168.x;
    v3->mUnk_00.mUnk_1c = b168.y;
    v3->mUnk_00.mUnk_20 = b168.z;
    v13 = data_0215a07c;
    if (v13->mUnk_04 != 0) {
        v14 = v13->mUnk_00;
        v14->mUnk_20 = v14->mUnk_20 & ~1;
    } else {
        v15 = v13->mUnk_00;
        v15->mUnk_20 = v15->mUnk_20 | 1;
    }
}

void func_0211a4d0(struct Unk0211a4d0V *a0, s32 a1, s32 a2) {
    struct Unk0215a07c *v1;
    struct Unk021482b8 *v2;
    s32 v3;
    struct Unk0211a4d0 *v4;
    struct Unk0211a4d0B *v5;
    struct Unk020c9990X *v6;
    s32 v7;
    struct Unk0215a07c *v8;
    struct Unk0215a07c *v9;

    if (a1 == 0) {
        data_0215a07c->mUnk_00 = a0->mUnk_1b0[(s16) a2].mUnk_00;
        {
            struct Unk0211a4d0Y b0 = {{0xc36, -1543, 0x865}};
            struct Unk0211a4d0X b12 = {{0, 0xcff, 0x954}};
            struct Unk0211a4d0W b24 = {{-2646, -1823, 0x9ec}};

            v1 = data_0215a07c;
            v2 = v1->mUnk_24;
            if (v2) {
                v3 = v2->mUnk_00.mUnk_10;
                switch (v3) {
                    case 2:
                    case 0xe:
                    case 0x14:
                    case 0x1c:
                    case 0x34:
                    case 0x35:
                    case 0x36:
                    case 0x47:
                    case 0x54:
                    case 0x55:
                    case 0x56:
                    case 0x5f:
                    case 0x60:
                    case 0x61:
                    case 0x63:
                    case 0x64:
                    case 0x66:
                    case 0x67:
                    case 0x6b:
                    case 0x6d:
                    case 0x6e:
                    case 0x77:
                    case 0x78:
                    case 0x79:
                    case 0x7a:
                    case 0x7b:
                    case 0x7c:
                    case 0x7d:
                    case 0x7e:
                    case 0xa5:
                    case 0xaa:
                    case 0xb1:
                    case 0xb2:
                    case 0xbe:
                        b0.mUnk_00.mUnk_00 = 0xea8;
                        b0.mUnk_00.mUnk_04 = -0x115;
                        b0.mUnk_00.mUnk_08 = 0x652;
                        b12.mUnk_00.mUnk_00 = 2;
                        b12.mUnk_00.mUnk_04 = 0xfc5;
                        b12.mUnk_00.mUnk_08 = 0x2af;
                        b24.mUnk_00.mUnk_00 = 0xfffff996;
                        b24.mUnk_00.mUnk_04 = -0x275;
                        b24.mUnk_00.mUnk_08 = 0xe73;
                        break;
                }
            }
            v4 = v1->mUnk_00;
            v5 = &v4->mUnk_3c;
            v4->mUnk_3c.mUnk_00.mUnk_00 = b0.mUnk_00.mUnk_00;
            v5->mUnk_00.mUnk_04 = b0.mUnk_00.mUnk_04;
            v5->mUnk_00.mUnk_08 = b0.mUnk_00.mUnk_08;
            v5->mUnk_00.mUnk_0c = b12.mUnk_00.mUnk_00;
            v5->mUnk_00.mUnk_10 = b12.mUnk_00.mUnk_04;
            v5->mUnk_00.mUnk_14 = b12.mUnk_00.mUnk_08;
            v5->mUnk_00.mUnk_18 = b24.mUnk_00.mUnk_00;
            v5->mUnk_00.mUnk_1c = b24.mUnk_00.mUnk_04;
            v5->mUnk_00.mUnk_20 = b24.mUnk_00.mUnk_08;
            v6 = func_020ca604(data_0215a07c->mUnk_20);
            v7 = data_0215a07c->mUnk_0c;
            v6->mUnk_30.x = 0;
            v6->mUnk_30.y = 0;
            v6->mUnk_30.z = v7;
            v8 = data_0215a07c;
            v8->mUnk_00->mUnk_34 = v8->mUnk_08;
            func_020ca750(data_0215a07c->mUnk_00, 0x39ce);
            func_020ca78c(data_0215a07c->mUnk_00, 0x7fff);
            func_020ca73c(data_0215a07c->mUnk_00, 3);
            v9 = data_0215a07c;
            if (v9->mUnk_10 == 0xffff) {
                v9->mUnk_18 = 0;
            } else {
                func_020c8380(v9->mUnk_1c);
            }
        }
    }
    if (a1 != 2) {
        return;
    }
    data_0215a07c->mUnk_14 = 1;
    data_0215a07c->mUnk_00 = 0;
}

void func_0211a450(s32 a0, s32 a1) {
    struct Unk0215a07c *v1;
    struct Unk0215a07c *v2;
    struct Unk0215a07c *v3;

    data_0215a07c->mUnk_24 = func_020ff59c(a0, (s16) a1);
    v1 = data_0215a07c;
    v1->mUnk_10 = v1->mUnk_24->mUnk_00.mUnk_10;
    v2 = data_0215a07c;
    if (v2->mUnk_18 != 0) {
        return;
    }
    v2->mUnk_14 = 1;
    v3 = data_0215a07c;
    if (!v3->mUnk_00) {
        return;
    }
    func_020c8380(v3->mUnk_1c);
}

void func_0211a438(void) {
    data_0215a07c->mUnk_04 = 1;
}

struct Unk0215a07c *func_0211a420(void) {
    struct Unk0215a07c *v1;

    v1 = data_0215a07c;
    v1->mUnk_04 = 0;
    return v1;
}
