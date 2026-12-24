#include "main/code_0211a140.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0206810c.h"
#include "code_0209b160.h"
#include "code_020a60fc.h"
#include "code_020c1b80.h"
#include "code_020c4038.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ff1b4.h"
#include "main/code_021194f0.h"
#include "tick_counter_and_alarm_init.h"

void func_0211ade8(void) {
    if (data_02159eb4->mUnk_bc != 5) {
        return;
    }
    func_02003d80(0x14);
}

// non-matching: order: 8 words differ (first +0x18)
void func_0211ad94(void) {
    if (data_02159eb4->mUnk_bc != 5) {
        func_020edc34();
        return;
    }
    if (func_020039c8() != 0) {
        return;
    }
    func_020edc34();
}

void func_0211ad90(void) {}

// non-matching: size: 12 bytes smaller (0x68 vs 0x74); 12 words differ (first +0x18)
struct Unk020edc34 *func_0211ad1c(struct Unk0211ad1c *a0) {
    struct Unk020edc34 *v1;
    struct Unk020edc34 *v2;
    struct Unk020edc34 *v3;

    if (a0->mUnk_1c90 != -1) {
        v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
        v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
        return v1;
    }
    v2 = func_02003a34();
    if (!v2) {
        return v2;
    }
    v3 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v3->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v3;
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

    data_0215a07c = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x28);
    data_0215a07c->mUnk_1c = (struct Unk02159e0c *) func_020c8b58(a0);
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
    func_020c8a88((s32) v1->mUnk_1c, v1->mUnk_20);
}

// non-matching: size, frame: 20 bytes larger (0x114 vs 0x100); 42 words differ (first +0x0)
void func_0211aaf8(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;

    func_020c85d0((struct Unk02159e0c *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a07c) + 0x1c)));
    v1 = *(s32 *) ((u8 *) &data_0215a07c);
    if (*(s32 *) ((u8 *) v1 + 0x14) != 0) {
        func_020c85b4((struct Unk02159e0c *) (*(s32 *) ((u8 *) v1 + 0x1c)));
        v2 = *(s32 *) ((u8 *) &data_0215a07c);
        func_020c83b8((struct Unk02159e0c *) (*(s32 *) ((u8 *) v2 + 0x1c)), *(u16 *) ((u8 *) v2 + 0x10), 1, 0x88);
        func_020c83a0((struct Unk02159e0c *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a07c) + 0x1c)));
        v3 = *(s32 *) ((u8 *) &data_0215a07c);
        v4 = *(s8 *) ((u8 *) *(s32 *) ((u8 *) v3 + 0x24) + 0x13) << 0xc;
        *(s32 *) ((u8 *) v3 + 8) = (v4 >> 0x1f) + ((s32) ((s64) v4 * 0x66666667 >> 32) >> 2);
        v5 = *(s32 *) ((u8 *) &data_0215a07c);
        v6 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x24) + 0x12) << 0xc;
        *(s32 *) ((u8 *) v5 + 0xc) = (v6 >> 0x1f) + ((s32) ((s64) v6 * 0x66666667 >> 32) >> 2);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a07c) + 0x14) = 0;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a07c) + 0x10) = 0xffff;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a07c) + 0x18) = 1;
    }
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a07c)) == 0) {
        return;
    }
    func_0211a864();
}

// non-matching: frame, regs, order: 69 words differ (first +0x4)
void func_0211a864(void) {
    s32 v1;
    s32 v2;
    struct Unk0211a4d0B *v3;
    s32 v4;
    struct Unk02124e64 *v5;
    struct Unk02124e64 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk0211a864Z *v11;
    struct Unk0211a864Y *v12;
    struct Unk0215a07c *v13;
    struct Unk0211a4d0 *v14;
    struct Unk0211a4d0 *v15;
    struct Unk0211a864X b0;
    u8 b48[48];
    u8 b96[48];
    struct Unk0211a864Z b144;
    struct Unk0211a864W b156;
    struct Unk0211a864Y b168;

    v1 = data_0214d5fc.mUnk_02;
    v2 = 0;
    v3 = &data_0215a07c->mUnk_00->mUnk_3c;
    v4 = 0x80;
    if ((u16) (v1 & 0x40) == 0 && (u16) (v1 & 0x400) == 0) {
        if ((u16) (v1 & 0x80) != 0 || (u16) (v1 & 2) != 0) {
            v2 = -0x200;
        }
    } else {
        v2 = 0x200;
    }
    if ((u16) (v1 & 0x20) == 0 && (u16) (v1 & 0x800) == 0) {
        if ((u16) (v1 & 0x10) != 0 || (u16) (v1 & 1) != 0) {
            v4 = 0x200;
        }
    } else {
        v4 = -0x200;
    }
    v5 = data_02124e64;
    MTX_RotX43_(b48, v5->mUnk_00[(u16) v2 >> 4 << 1], v5->mUnk_00[((u16) v2 >> 4 << 1) + 1]);
    v6 = data_02124e64;
    MTX_RotY43_(b96, v6->mUnk_00[(u16) v4 >> 4 << 1], v6->mUnk_00[((u16) v4 >> 4 << 1) + 1]);
    func_01ff810c(b96, v3, v3);
    b0.mUnk_00 = v3->mUnk_00;
    func_01ff810c(v3, b48, v3);
    if (v3->mUnk_00.mUnk_10 < 0xc00) {
        v3->mUnk_00 = b0.mUnk_00;
    }
    v3->mUnk_00.mUnk_0c = 0;
    v7 = v3->mUnk_00.mUnk_08;
    v8 = v3->mUnk_00.mUnk_04;
    b144.mUnk_00 = v3->mUnk_00.mUnk_00;
    b144.mUnk_04 = v8;
    b144.mUnk_08 = v7;
    v9 = v3->mUnk_00.mUnk_14;
    v10 = v3->mUnk_00.mUnk_10;
    b156.mUnk_00 = v3->mUnk_00.mUnk_0c;
    b156.mUnk_04 = v10;
    b156.mUnk_08 = v9;
    VEC_CrossProduct((Vec3 *) (&b144), (Vec3 *) (&b156), (Vec3 *) (&b168));
    v11 = &b144;
    func_02006a20(v11, v11);
    v12 = &b168;
    func_02006a20(v12, v12);
    VEC_CrossProduct((Vec3 *) (&b168), (Vec3 *) (&b144), (Vec3 *) (&b156));
    v3->mUnk_00.mUnk_00 = b144.mUnk_00;
    v3->mUnk_00.mUnk_04 = b144.mUnk_04;
    v3->mUnk_00.mUnk_08 = b144.mUnk_08;
    v3->mUnk_00.mUnk_0c = b156.mUnk_00;
    v3->mUnk_00.mUnk_10 = b156.mUnk_04;
    v3->mUnk_00.mUnk_14 = b156.mUnk_08;
    v3->mUnk_00.mUnk_18 = b168.mUnk_00;
    v3->mUnk_00.mUnk_1c = b168.mUnk_04;
    v3->mUnk_00.mUnk_20 = b168.mUnk_08;
    v13 = data_0215a07c;
    if (v13->mUnk_04 != 0) {
        v14 = v13->mUnk_00;
        v14->mUnk_20 = v14->mUnk_20 & ~1;
    } else {
        v15 = v13->mUnk_00;
        v15->mUnk_20 = v15->mUnk_20 | 1;
    }
}

void func_0211a4d0(s32 a0, s32 a1, s32 a2) {
    struct Unk0215a07c *v1;
    struct Unk021482b8 *v2;
    s32 v3;
    struct Unk0211a4d0 *v4;
    struct Unk0211a4d0B *v5;
    struct Unk0211a4d0Z *v6;
    s32 v7;
    struct Unk0215a07c *v8;
    struct Unk0215a07c *v9;
    struct Unk0211a4d0Y b0;
    struct Unk0211a4d0X b12;
    struct Unk0211a4d0W b24;

    if (a1 == 0) {
        data_0215a07c->mUnk_00 = *(struct Unk0211a4d0 **) ((u8 *) a0 + (s16) a2 * (s16) 0xc + 0x1b0);
        b0.mUnk_00 = data_0214b300.mUnk_00;
        b12.mUnk_00 = data_0214b30c.mUnk_00;
        b24.mUnk_00 = data_0214b318.mUnk_00;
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
        v6 = func_020ca604((s32) data_0215a07c->mUnk_20);
        v7 = data_0215a07c->mUnk_0c;
        v6->mUnk_30 = 0;
        v6->mUnk_34 = 0;
        v6->mUnk_38 = v7;
        v8 = data_0215a07c;
        v8->mUnk_00->mUnk_34 = v8->mUnk_08;
        func_020ca750(data_0215a07c->mUnk_00, 0x39ce);
        func_020ca78c(data_0215a07c->mUnk_00, 0x7fff);
        func_020ca73c((struct Unk020ca73c *) data_0215a07c->mUnk_00, 3);
        v9 = data_0215a07c;
        if (v9->mUnk_10 == 0xffff) {
            v9->mUnk_18 = 0;
        } else {
            func_020c8380(v9->mUnk_1c);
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

// non-matching: size: 68 bytes larger (0x26c vs 0x228); 85 words differ (first +0xc)
struct Unk02131b48 *func_0211a1f8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    struct Unk0211a1f8Z *v7;
    s32 v8;
    s32 v9;

    v1 = OS_GetTick();
    v2 = 0;
    if (a1 != 0) {
        if (a0 < 0x12c) {
            v3 = 0;
            if (a0 >= 0x1388) {
                v3 = 2;
            }
        } else if (a0 >= 0x12c) {
            v3 = a0 < 0x1388 ? 1 : 2;
        } else if (a0 >= 0x1388) {
            v3 = 2;
        }
    } else if (a0 < 0x12c) {
        v3 = 3;
        if (a0 >= 0x1388) {
            v3 = 5;
        }
    } else if (a0 >= 0x12c) {
        v3 = a0 < 0x1388 ? 4 : 5;
    } else if (a0 >= 0x1388) {
        v3 = 5;
    }
    v4 = data_02131ad8;
    v5 = (u32) (data_02131b24[a2].mUnk_00[v3] * (u16) (v1 * 0x10dcd + 1)) >> 0x10;
    v6 = 0;
    if (v4 <= 0) {
        return 0;
    }
    v7 = (struct Unk0211a1f8Z *) ((u8 *) data_02131b48 + v3);
    do {
        v8 = v7[v6].mUnk_02;
        switch (v8) {
            case 0:
                v2 += data_02131814[a2].mUnk_00;
                break;
            case 1:
                v2 += data_02131814[a2].mUnk_01;
                break;
            case 2:
                v2 += data_02131814[a2].mUnk_02;
                break;
            case 9:
                v2 += data_02131814[a2].mUnk_00;
                break;
            case 0xa:
                v2 += data_02131814[a2].mUnk_01;
                break;
            case 0xb:
                v2 += data_02131814[a2].mUnk_02;
                break;
        }
        if (v5 < v2) {
            v9 = data_02131b48[v6].mUnk_00;
            if (((v9 == 0 && data_02131b49[v6].mUnk_00 == 0x1c) || (v9 == 1 && data_02131b49[v6].mUnk_00 == 0x34) ||
                 (v9 == 1 && data_02131b49[v6].mUnk_00 == 0x35)) &&
                func_020ce8c4() < 0x4e20) {
                return data_02131b48;
            }
            return &data_02131b48[v6];
        }
        v6++;
    } while (v6 < v4);
    return 0;
}

struct Unk0214a3d0 *func_0211a1e4(s32 a0) {
    return &data_0214a3d0[a0];
}

// non-matching: regs, order: 22 words differ (first +0x34)
void func_0211a140(s32 a0, struct Unk0211a140X *a1) {
    struct Unk0211a140W *v1;
    s16 v2;
    struct Unk0211a140Z *v3;
    s32 v4;

    v1 = &((struct Unk0211a140W *) data_0214a3d0)[a0];
    a1->mUnk_f8 = v1->mUnk_1c;
    a1->mUnk_fc = v1->mUnk_20;
    a1->mUnk_120 = v1->mUnk_1c;
    v2 = 0;
    a1->mUnk_128 = v1->mUnk_2c;
    a1->mUnk_124 = v1->mUnk_14;
    a1->mUnk_ac = v1->mUnk_18;
    a1->mUnk_160 = v1->mUnk_60;
    a1->mUnk_12c = v1->mUnk_64;
    a1->mUnk_168 = v1->mUnk_68;
    do {
        v3 = &a1->mUnk_00[v2];
        v4 = v1->mUnk_30[v2];
        v2++;
        *(s32 *) ((u8 *) v3 + 0x108) = v4;
    } while (v2 < 6);
}
