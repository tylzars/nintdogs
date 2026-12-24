#include "main/code_020d2d84.h"
#include "code_02005a68.h"
#include "code_02067c84.h"
#include "code_02085e88.h"
#include "code_0206cbc4.h"
#include "code_0208d820.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "main/code_020b89fc.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020d385c.h"
#include "main/code_020d3bb0.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"
#include "vram_transfer_queue.h"

static inline struct Unk020d2d84B func_020d2d84_inline(void) {
    struct Unk020d2d84B b = {0};

    return b;
}

static inline void func_020d2d84_inline2(s32 a0, struct Unk0209b160B *a1, s32 a2) {
    if (a0 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, a1->mUnk_0c[0] + a2, 0x180);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, a1->mUnk_0c[0] + a2, 0x180);
    }
}

static inline void func_020d2d84_inline3(s32 a0, struct Unk0209b160B *a1, s32 a2) {
    if (a0 == 0) {
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, a1->mUnk_0c[0] + a2, 0x180);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, a1->mUnk_0c[0] + a2, 0x180);
    }
}

static inline s32 func_020d2d84_inline4(void) {
    s32 v1;
    u32 x;
    u32 y;

    v1 = -1;
    if ((data_0214d624.mUnk_02 & 2) != 0) {
        x = data_0214d624.mUnk_00;
        y = data_0214d624.mUnk_01;
        if (x >= 0x38 && x <= 0xc7 && y >= 0x9a && y <= 0xb6) {
            v1 = 0;
        }
    }
    return v1;
}

// non-matching: size, frame: 12 bytes larger (0xae4 vs 0xad8); mov fp, sp at +0x8 vs no mov fp; mov sp, r5 before the
// ldm at +0x834 vs no mov sp
void func_020d2d84(void) {
    s32 v;
    u32 x;
    u32 y;
    s32 r;
    struct Unk0209b160B *p;
    void *q;
    struct Unk020d467cX *o;

    if (data_02159e60 != 0) {
        return;
    }
    v = 0;
    data_02159e64->mUnk_ac = v;
    switch (data_02159e64->mUnk_6c) {
        case 0:
            if (func_020d3bb0(data_02159e64) == 0) {
                return;
            }
            data_02159e64->mUnk_6c = 1;
            data_02159e64->mUnk_6e = 0;
            data_02159e64->mUnk_8c = (s32(*)()) func_020d4e8c;
            data_02159e64->mUnk_90 = 0;
            data_02159e64->mUnk_92 = -0xc0;
            func_0208d984();
            break;
        case 1:
            data_02159e64->mUnk_6e = data_02159e64->mUnk_6e + 1;
            if (data_02159e64->mUnk_6e >= 0xf) {
                data_02159e64->mUnk_6c = 2;
                data_02159e64->mUnk_6e = 0;
                data_02159e64->mUnk_8c = (s32(*)()) func_020d4cd8;
                data_02159e64->mUnk_90 = -8;
                data_02159e64->mUnk_92 = 0;
                return;
            }
            data_02159e64->mUnk_8c = (s32(*)()) func_020d4d94;
            data_02159e64->mUnk_90 = -(data_02159e64->mUnk_6e * 8) / 15;
            r = data_02134f84.mUnk_18(func_02067ca0(data_02159e64->mUnk_6e << 12, 0xf000));
            data_02159e64->mUnk_92 = ((s32) (((s64) r * 0xc0000 + 0x800) >> 12) >> 12) - 0xc0;
            break;
        case 2:
            switch (data_02159e64->mUnk_94) {
                case 0:
                    if (data_02159e64->mUnk_98 > 0) {
                        data_02159e64->mUnk_98 = data_02159e64->mUnk_98 - 1;
                        if (data_02159e64->mUnk_98 <= 0) {
                            v = 1;
                        }
                    }
                    break;
                case 5:
                    data_02159e64->mUnk_70 = data_02159e64->mUnk_70 + 1;
                    if (data_02159e64->mUnk_70 >= 9) {
                        data_02159e64->mUnk_70 = 0;
                        data_02159e64->mUnk_72 = (data_02159e64->mUnk_72 + 1) % 3;
                        func_020d2d84_inline2(data_02159e64->mUnk_74, data_02159e64->mUnk_14,
                                              data_02159e64->mUnk_72 * 0x180u);
                    }
                    if (data_02159e64->mUnk_98 > 0) {
                        data_02159e64->mUnk_98 = data_02159e64->mUnk_98 - 1;
                        if (data_02159e64->mUnk_98 <= 0) {
                            v = 1;
                        }
                    }
                    break;
                case 1:
                    if ((data_0214d624.mUnk_02 & 2) != 0) {
                        x = data_0214d624.mUnk_00;
                        y = data_0214d624.mUnk_01;
                        if (x >= 0xc0 && x <= 0xdf && y >= 0x98 && y <= 0xb7) {
                            v = 1;
                        }
                    }
                    if (v != 0) {
                        func_020d2d84_inline2(data_02159e64->mUnk_74, data_02159e64->mUnk_10, 0x480);
                        func_0208ff8c(0xe);
                    }
                    break;
                case 2:
                    if ((data_0214d624.mUnk_02 & 2) != 0) {
                        x = data_0214d624.mUnk_00;
                        y = data_0214d624.mUnk_01;
                        if (x >= 0xc0 && x <= 0xdf && y >= 0x98 && y <= 0xb7) {
                            v = 1;
                        }
                    }
                    if (v != 0) {
                        func_020d2d84_inline3(data_02159e64->mUnk_74, data_02159e64->mUnk_10, 0x480);
                        func_0208ff8c(0xe);
                    }
                    break;
                case 3:
                    if (data_02159e64->mUnk_9c >= 0) {
                        data_02159e64->mUnk_9a = data_02159e64->mUnk_9c;
                        data_02159e64->mUnk_9c = -1;
                    } else {
                        data_02159e64->mUnk_9a = func_020d3b58();
                    }
                    if (data_02159e64->mUnk_9a >= 0) {
                        v = 1;
                        if (data_02159e64->mUnk_9a != 0) {
                            data_02159e64->mUnk_96 = 0;
                            func_0208ff8c(1);
                        } else {
                            data_02159e64->mUnk_96 = 1;
                            func_0208ff8c(0);
                        }
                    }
                    break;
                case 4:
                    if (data_02159e64->mUnk_9c < 0) {
                        data_02159e64->mUnk_9a = func_020d2d84_inline4();
                    } else {
                        data_02159e64->mUnk_9a = data_02159e64->mUnk_9c;
                        data_02159e64->mUnk_9c = -1;
                    }
                    if (data_02159e64->mUnk_9a >= 0) {
                        v = 1;
                        data_02159e64->mUnk_96 = 1;
                        func_0208ff8c(0xc);
                    }
                    break;
            }
            if (v == 0) {
                return;
            }
            if (data_02159e64->mUnk_6c == 2) {
                data_02159e64->mUnk_6c = 3;
                data_02159e64->mUnk_6e = 0;
            }
            data_02159e64->mUnk_ac = 1;
            break;
        case 3:
            data_02159e64->mUnk_6e = data_02159e64->mUnk_6e + 1;
            if (data_02159e64->mUnk_96 >= 0) {
                func_020d3a48(data_02159e64->mUnk_96, data_02159e64->mUnk_6e, 0xa);
            }
            if (data_02159e64->mUnk_6e < 0xa) {
                return;
            }
            data_02159e64->mUnk_6c = 4;
            data_02159e64->mUnk_6e = 0;
            switch (data_02159e64->mUnk_94) {
                case 1:
                    func_020d2d84_inline2(data_02159e64->mUnk_74, data_02159e64->mUnk_0c, 0x480);
                    break;
                case 2:
                    func_020d2d84_inline3(data_02159e64->mUnk_74, data_02159e64->mUnk_0c, 0x480);
                    break;
            }
            break;
        case 4:
            data_02159e64->mUnk_6e = data_02159e64->mUnk_6e + 1;
            if (data_02159e64->mUnk_96 >= 0) {
                s16 n = 0xa - data_02159e64->mUnk_6e;
                func_020d3a48(data_02159e64->mUnk_96, n, 0xa);
            }
            if (data_02159e64->mUnk_6e < 0xa) {
                return;
            }
            if (data_02159e64->mUnk_a0 == 0) {
                data_02159e64->mUnk_6c = 8;
                data_02159e64->mUnk_6e = 0;
                data_02159e64->mUnk_8c = (s32(*)()) func_020d4b70;
                func_0208d820();
                return;
            }
            data_02159e64->mUnk_6c = 5;
            data_02159e64->mUnk_6e = 0;
            break;
        case 5:
            data_02159e64->mUnk_6e = data_02159e64->mUnk_6e + 1;
            func_020d385c(data_02159e64->mUnk_6e, 0x14);
            if (data_02159e64->mUnk_6e < 0x14) {
                return;
            }
            data_02159e64->mUnk_6c = 6;
            data_02159e64->mUnk_6e = 0;
            break;
        case 6: {
            struct Unk020d2d84B b;
            volatile u16 v1;
            struct Unk020d2d84 c2;
            struct Unk0209d90cW *a0;
            s32 t;
            u8 b1[24];

            o = data_02159e64->mUnk_5c;
            v1 = 0xffff;
            MIi_CpuClear16(v1, o->mUnk_00, o->mUnk_10);
            a0 = data_02159e64;
            t = a0->mUnk_a0;
            c2 = data_02130f98;
            b = func_020d2d84_inline();
            b.mUnk_00_0 = (0x50 - func_020cb534((struct Unk02085e88 *) data_02159e5c, (u16 *) t, 5, a0->mUnk_84)) / 2;
            a0->mUnk_a0 = func_020cacf0(b1, data_02159e5c, a0->mUnk_5c, c2, b, 1, 5, t, 9, a0->mUnk_84);
        }
            o = data_02159e64->mUnk_5c;
            if (data_02159e64->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0, o->mUnk_00, o->mUnk_10);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0, o->mUnk_00, o->mUnk_10);
            }
            data_02159e64->mUnk_6c = 7;
            data_02159e64->mUnk_6e = 0;
            break;
        case 7:
            data_02159e64->mUnk_6e = data_02159e64->mUnk_6e + 1;
            {
                s16 n = 0x14 - data_02159e64->mUnk_6e;
                func_020d385c(n, 0x14);
            }
            if (data_02159e64->mUnk_6e < 0x14) {
                return;
            }
            data_02159e64->mUnk_6c = 2;
            data_02159e64->mUnk_6e = 0;
            MIi_CpuCopy16((void *) (data_02159e64->mUnk_18->mUnk_0c + 0x1c0), data_02159e64->mUnk_1c, 0x40);
            q = data_02159e64->mUnk_1c;
            if (data_02159e64->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, q, 0x40);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, q, 0x40);
            }
            break;
        case 8:
            data_02159e64->mUnk_6e = data_02159e64->mUnk_6e + 1;
            if (data_02159e64->mUnk_6e >= 0xf) {
                data_02159e64->mUnk_6c = 0;
                data_02159e64->mUnk_6e = 0;
                data_02159e64->mUnk_8c = (s32(*)()) func_020d49c8;
                data_02159e64->mUnk_90 = 0;
                data_02159e64->mUnk_92 = 0xc0;
                if (data_02159e64->mUnk_7a == 0xffff) {
                    data_02159e64->mUnk_a4 = 1;
                }
                return;
            }
            data_02159e64->mUnk_8c = (s32(*)()) func_020d4a88;
            data_02159e64->mUnk_90 = -8 - -(data_02159e64->mUnk_6e * 8) / 15;
            r = data_02134f84.mUnk_18(func_02067ca0(data_02159e64->mUnk_6e << 12, 0xf000));
            data_02159e64->mUnk_92 = (s32) (((s64) r * 0xc0000 + 0x800) >> 12) >> 12;
            break;
    }
}
