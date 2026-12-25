#include "linked_list_add_remove_and_walk.h"
#include "main/code_020d2d84.h"
#include "code_0206cbc4.h"
#include "code_02085e88.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02067c84.h"
#include "main/code_020b89fc.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"

static inline void func_020d2d84_inline2(s32 a0, struct Unk0209b160B *a1, s32 a2) {
    if (a0 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, a1->mUnk_0c[0] + a2, 0x180);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, a1->mUnk_0c[0] + a2, 0x180);
    }
}

s32 func_020d3bb0(struct MessageWindow *a0) {
    s32 v1;
    enum { func_020d3bb0_enum } v5;
    u16 *v2;
    struct Unk02007344 *v3;
    struct Unk02007344 *v4;
    s32 v9;
    struct Unk0209b160B *v10;
    struct Unk0214cf5cB *v11;
    struct Unk0209b160B *v12;
    s32 v13;
    struct Unk0214cf5cB *v14;
    struct Unk0209b160B *v15;
    struct Unk0209b160B *v16;
    struct Unk0209b160B *v17;
    struct Unk0209b160B *v18;
    struct Unk0214cf5cB *v19;
    struct Unk0209b160B *v20;
    s32 v21;
    struct Unk02007344 *v22;
    u16 *v24;
    struct Unk02007344 *v28;
    struct Unk0209b160B *v29;
    s16 v31;
    struct Unk02007344 *v34;
    u16 *v35;
    s32 v37;
    struct Unk02007344 *v39;
    struct Unk02007344 *v40;
    struct Unk0209b160B *v41;
    struct Unk02007344 *v42;
    struct Unk02007344 *v43;
    s32 v44;
    struct Unk020861a4Z b1;
    volatile u16 b30;
    volatile u16 b34;
    volatile u16 b36;
    struct Unk020861a4Z b89;
    struct Unk020cb784Z b48;
    struct Unk020cb784Z b68;
    struct Unk020cb784Z b88;

    v1 = a0->mFileIndex;
    v5 = func_020d3bb0_enum;
    if (v1 == 0xffff) {
        return v5;
    }
    a0->mMessages = data_02159e30->mUnk_04[v1];
    v2 = func_020cbbe8(a0->mMessages, a0->mMessageId, a0->mUnk_80);
    v3 = a0->mUnk_5c;
    v4 = v3;
    b30 = 0xffff;
    MIi_CpuClear16(b30, v3->mUnk_00.mUnk_00, v4->mUnk_10);
    b89.mUnk_00 = data_02130f9c;
    {
        struct Unk020861a4Z b2 = {0};

        b1 = b2;
    }
    b1.mUnk_00_0 = (0x50 - func_020cb534(data_02159e5c, v2, 5, a0->mUnk_84)) / 2;
    a0->mUnk_a0 = func_020cacf0(&b48, data_02159e5c, a0->mUnk_5c, b89, b1, 1, 5, v2, 9, a0->mUnk_84);
    a0->mUnk_78 = 0;
    a0->mUnk_74 = a0->mUnk_76;
    if (a0->mUnk_74 != 0) {
        a0->mUnk_78 = a0->mUnk_78 | 1;
    } else {
        a0->mUnk_78 = a0->mUnk_78 | 2;
    }
    a0->mUnk_96 = -1;
    v9 = b48.mUnk_00;
    switch (v9) {
        case 0:
            a0->mUnk_94 = 0;
            a0->mUnk_98 = b48.mUnk_02;
            v10 = gMessageWindow->mUnk_04;
            func_020d2d84_inline2(a0->mUnk_74, v10, 0x480);
            break;
        case 3:
            a0->mUnk_94 = 5;
            a0->mUnk_98 = b48.mUnk_02;
            a0->mUnk_70 = 0;
            a0->mUnk_72 = 0;
            v11 = gMessageWindow->mUnk_00;
            if (a0->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, OFFSET_PTR(void, v11->mUnk_14, 0x800), 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, OFFSET_PTR(void, v11->mUnk_14, 0x800), 0x800);
            }
            v12 = gMessageWindow->mUnk_14;
            func_020d2d84_inline2(a0->mUnk_74, v12, 0);
            break;
        case 1:
            v13 = 0;
            if (a0->mUnk_74 != 0) {
                if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                    v13 = 1;
                }
            } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
                v13 = 1;
            }
            a0->mUnk_98 = 0;
            if (v13 == 0) {
                a0->mUnk_94 = 1;
                v14 = gMessageWindow->mUnk_00;
                if (a0->mUnk_74 != 0) {
                    NNS_GfdRegisterNewVramTransferTask(7, 0x1800, v14->mUnk_14, 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, v14->mUnk_14, 0x800);
                }
                v15 = gMessageWindow->mUnk_04;
                if (a0->mUnk_74 != 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, v15->mUnk_0c[0], 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, v15->mUnk_0c[0], 0x800);
                }
                v16 = gMessageWindow->mUnk_0c;
                func_020d2d84_inline2(a0->mUnk_74, v16, 0x480);
            } else {
                a0->mUnk_78 = a0->mUnk_78 | 1;
                a0->mUnk_78 = a0->mUnk_78 | 2;
                a0->mUnk_94 = 2;
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, gMessageWindow->mUnk_00->mUnk_14, 0x800);
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, gMessageWindow->mUnk_00->mUnk_14, 0x800);
                v17 = gMessageWindow->mUnk_04;
                func_020d2d84_inline2(a0->mUnk_74, v17, 0x480);
                v18 = gMessageWindow->mUnk_0c;
                if (a0->mUnk_74 == 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, v18->mUnk_0c[0], 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, v18->mUnk_0c[0], 0x800);
                }
            }
            break;
        case 2:
            a0->mUnk_98 = 0;
            v19 = gMessageWindow->mUnk_00;
            if (a0->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, v19->mUnk_14, 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, v19->mUnk_14, 0x800);
            }
            v20 = gMessageWindow->mUnk_04;
            if (a0->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0, v20->mUnk_0c[0], 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0, v20->mUnk_0c[0], 0x800);
            }
            v21 = b48.mUnk_04;
            switch (v21) {
                case 1: {
                    struct Unk020861a4Z b90;
                    struct Unk020861a4Z b91;

                    a0->mUnk_94 = 4;
                    v22 = a0->mUnk_68;
                    v24 = func_020cbc18(a0->mMessages, b48.mUnk_08[0]);
                    b90.mUnk_00 = data_02130fa0;
                    b91.mUnk_00 = data_02130fa4;
                    b34 = data_02130f94[0] |
                          ((data_02130f94[0] << 0xc) | (data_02130f94[0] << 8) | (data_02130f94[0] << 4));
                    MIi_CpuClear16(b34, v22->mUnk_00.mUnk_00, v22->mUnk_10);
                    func_020cacf0(&b68, data_02159e5c, v22, b90, b91, 1, 1, v24, 1, 0);
                    v28 = a0->mUnk_68;
                    if (a0->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, v28->mUnk_00.mUnk_00, v28->mUnk_10);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, v28->mUnk_00.mUnk_00, v28->mUnk_10);
                    }
                    v29 = gMessageWindow->mUnk_08;
                    func_020d2d84_inline2(a0->mUnk_74, v29, 0x180);
                    break;
                }
                case 2:
                    a0->mUnk_94 = 3;
                    for (v31 = 0; v31 < 2; v31++) {
                        struct Unk020861a4Z b92;
                        struct Unk020861a4Z b93;

                        v34 = (&a0->mUnk_60)[v31];
                        v35 = func_020cbc18(a0->mMessages, b48.mUnk_08[v31]);
                        b92.mUnk_00 = data_02130fa8;
                        b93.mUnk_00 = data_02130fac;
                        v37 = data_02130f94[v31];
                        b36 = v37 | ((v37 << 0xc) | (v37 << 8) | (v37 << 4));
                        MIi_CpuClear16(b36, v34->mUnk_00.mUnk_00, v34->mUnk_10);
                        func_020cacf0(&b88, data_02159e5c, v34, b92, b93, 1, 1, v35, 1, 0);
                    }
                    v39 = a0->mUnk_60;
                    if (a0->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, v39->mUnk_00.mUnk_00, v39->mUnk_10);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, v39->mUnk_00.mUnk_00, v39->mUnk_10);
                    }
                    v40 = a0->mUnk_64;
                    if (a0->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1e00, v40->mUnk_00.mUnk_00, v40->mUnk_10);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1e00, v40->mUnk_00.mUnk_00, v40->mUnk_10);
                    }
                    v41 = gMessageWindow->mUnk_08;
                    func_020d2d84_inline2(a0->mUnk_74, v41, 0);
                    break;
            }
            break;
    }
    if (a0->mUnk_74 != 0) {
        v42 = v3;
        NNS_GfdRegisterNewVramTransferTask(7, 0, v42->mUnk_00.mUnk_00, v42->mUnk_10);
    } else {
        v43 = v3;
        NNS_GfdRegisterNewVramTransferTask(0x14, 0, v43->mUnk_00.mUnk_00, v43->mUnk_10);
    }
    MIi_CpuCopy16(OFFSET_PTR(void, a0->mUnk_18->mRawData, 0x1c0), a0->mUnk_1c, 0x40);
    if (a0->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, a0->mUnk_1c, 0x40);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, a0->mUnk_1c, 0x40);
    }
    v44 = b48.mUnk_06;
    switch (v44) {
        case 0:
            func_0208ff8c(9);
            break;
        case 1:
            func_0208ff8c(0xa);
            break;
        case 2:
            func_0208ff8c(0xb);
            break;
    }
    a0->mUnk_76 = 0;
    a0->mFileIndex = 0xffff;
    return 1;
}

s32 func_020d3b58(void) {
    s32 v1;
    u32 v2;
    u32 v3;

    v1 = -1;
    if ((gTouchState.mFlags & 2) == 0) {
        return v1;
    }
    v2 = gTouchState.mY;
    v3 = gTouchState.mX;
    if (v2 < 0x9a) {
        return v1;
    }
    if (v2 > 0xb7) {
        return v1;
    }
    if (v3 >= 0x20 && v3 <= 0x6f) {
        return 0;
    }
    if (v3 >= 0x90 && v3 <= 0xdf) {
        v1 = 1;
    }
    return v1;
}

void func_020d3a48(s32 a0, s32 a1, s32 a2) {
    s16 v1;
    s16 v2;
    s16 v3;
    struct MessageWindow *v4;
    u16 v5;
    struct MessageWindow *v6;
    u16 *v7;

    if (a1 == 0) {
        v1 = 0x14;
        v2 = 0x1a;
        v3 = 0x11;
    } else if (a1 == a2) {
        v1 = 0xb;
        v2 = 0x14;
        v3 = 4;
    } else {
        v1 = a1 * -9 / a2 + 0x14;
        v2 = a1 * -6 / a2 + 0x1a;
        v3 = a1 * -0xd / a2 + 0x11;
    }
    v4 = gMessageWindow;
    v5 = v1 | (v2 << 5) | (v3 << 0xa);
    v7 = &v4->mUnk_1c[a0 + 0x1d];
    v4->mUnk_1c[a0 + 0xd] = v5;
    *v7 = v5;
    v6 = gMessageWindow;
    v7 = v6->mUnk_1c;
    if (v6->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, v7, 0x40);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, v7, 0x40);
}

void func_020d385c(s32 a0, s32 a1) {
    s16 v1;
    struct MessageWindow *v2;
    struct MessageWindow *v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    struct MessageWindow *v8;
    u8 *v9;
    u16 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct MessageWindow *v15;
    s32 v16;
    struct MessageWindow *v18;
    void *v19;

    v1 = 0;
    do {
        if (a0 == 0) {
            v15 = gMessageWindow;
            v3 = v15;
            v16 = *(u16 *) (OFFSET_PTR(u8, v15->mUnk_18->mRawData, 0x1c0) + v1 * 2 + 0x12);
            v5 = v16 & 0x1f;
            v6 = (v16 & 0x3e0) >> 5;
            v7 = (v16 & 0x7c00) >> 0xa;
        } else if (a0 == a1) {
            v2 = gMessageWindow;
            v3 = v2;
            v4 = *OFFSET_PTR(u16, v2->mUnk_18->mRawData, 0x1de);
            v5 = v4 & 0x1f;
            v6 = (v4 & 0x3e0) >> 5;
            v7 = (v4 & 0x7c00) >> 0xa;
        } else {
            v8 = gMessageWindow;
            v3 = v8;
            v9 = OFFSET_PTR(void, v8->mUnk_18->mRawData, 0x1c0);
            v10 = *(u16 *) (v9 + 0x1e);
            v11 = *(u16 *) (v9 + v1 * 2 + 0x12);
            v12 = (v11 & 0x1f) << 0x10;
            v13 = (v11 & 0x3e0) << 0xb;
            v5 = a0 * ((s16) (v10 & 0x1f) - (v12 >> 0x10)) / a1 + (v12 >> 0x10);
            v6 = (s16) (a0 * (((v10 & 0x3e0) << 0xb >> 0x10) - (v13 >> 0x10)) / a1 + (v13 >> 0x10));
            v14 = (v11 & 0x7c00) << 6;
            v7 = (s16) (a0 * (((v10 & 0x7c00) << 6 >> 0x10) - (v14 >> 0x10)) / a1 + (v14 >> 0x10));
        }
        v3->mUnk_1c[v1 + 9] = v5 | (v6 << 5) | (v7 << 0xa);
        v1++;
    } while (v1 < 4);
    v18 = gMessageWindow;
    v19 = v18->mUnk_1c;
    if (v18->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, v19, 0x40);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, v19, 0x40);
}

static inline struct Unk020861a4Z func_020d2d84_inline(void) {
    struct Unk020861a4Z v1 = {0};

    return v1;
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
    if ((gTouchState.mFlags & 2) != 0) {
        x = gTouchState.mX;
        y = gTouchState.mY;
        if (x >= 0x38 && x <= 0xc7 && y >= 0x9a && y <= 0xb6) {
            v1 = 0;
        }
    }
    return v1;
}

void func_020d2d84(void) {
    s32 v10;
    u32 x;
    u32 y;
    s32 v8;
    struct Unk0209b160B *v6;
    void *v7;
    struct Unk02007344 *v5;

    if (data_02159e60 != 0) {
        return;
    }
    v10 = 0;
    gMessageWindow->mUnk_ac = v10;
    switch (gMessageWindow->mState) {
        case 0:
            if (func_020d3bb0(gMessageWindow) == 0) {
                return;
            }
            gMessageWindow->mState = 1;
            gMessageWindow->mUnk_6e = 0;
            gMessageWindow->mUnk_8c = func_020d4e8c;
            gMessageWindow->mUnk_90 = 0;
            gMessageWindow->mUnk_92 = -0xc0;
            func_0208d984();
            break;
        case 1:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            if (gMessageWindow->mUnk_6e >= 0xf) {
                gMessageWindow->mState = 2;
                gMessageWindow->mUnk_6e = 0;
                gMessageWindow->mUnk_8c = func_020d4cd8;
                gMessageWindow->mUnk_90 = -8;
                gMessageWindow->mUnk_92 = 0;
                return;
            }
            gMessageWindow->mUnk_8c = func_020d4d94;
            gMessageWindow->mUnk_90 = -(gMessageWindow->mUnk_6e * 8) / 15;
            v8 = data_02134f84.mUnk_18(FX_Div(gMessageWindow->mUnk_6e << 12, 0xf000));
            gMessageWindow->mUnk_92 = (MUL_FIXED12_ROUNDED(v8, 0xc0000) >> 12) - 0xc0;
            break;
        case 2:
            switch (gMessageWindow->mUnk_94) {
                case 0:
                    if (gMessageWindow->mUnk_98 > 0) {
                        gMessageWindow->mUnk_98 = gMessageWindow->mUnk_98 - 1;
                        if (gMessageWindow->mUnk_98 <= 0) {
                            v10 = 1;
                        }
                    }
                    break;
                case 5:
                    gMessageWindow->mUnk_70 = gMessageWindow->mUnk_70 + 1;
                    if (gMessageWindow->mUnk_70 >= 9) {
                        gMessageWindow->mUnk_70 = 0;
                        gMessageWindow->mUnk_72 = (gMessageWindow->mUnk_72 + 1) % 3;
                        func_020d2d84_inline2(gMessageWindow->mUnk_74, gMessageWindow->mUnk_14,
                                              gMessageWindow->mUnk_72 * 0x180u);
                    }
                    if (gMessageWindow->mUnk_98 > 0) {
                        gMessageWindow->mUnk_98 = gMessageWindow->mUnk_98 - 1;
                        if (gMessageWindow->mUnk_98 <= 0) {
                            v10 = 1;
                        }
                    }
                    break;
                case 1:
                    if ((gTouchState.mFlags & 2) != 0) {
                        x = gTouchState.mX;
                        y = gTouchState.mY;
                        if (x >= 0xc0 && x <= 0xdf && y >= 0x98 && y <= 0xb7) {
                            v10 = 1;
                        }
                    }
                    if (v10 != 0) {
                        func_020d2d84_inline2(gMessageWindow->mUnk_74, gMessageWindow->mUnk_10, 0x480);
                        func_0208ff8c(0xe);
                    }
                    break;
                case 2:
                    if ((gTouchState.mFlags & 2) != 0) {
                        x = gTouchState.mX;
                        y = gTouchState.mY;
                        if (x >= 0xc0 && x <= 0xdf && y >= 0x98 && y <= 0xb7) {
                            v10 = 1;
                        }
                    }
                    if (v10 != 0) {
                        func_020d2d84_inline3(gMessageWindow->mUnk_74, gMessageWindow->mUnk_10, 0x480);
                        func_0208ff8c(0xe);
                    }
                    break;
                case 3:
                    if (gMessageWindow->mUnk_9c >= 0) {
                        gMessageWindow->mChoice = gMessageWindow->mUnk_9c;
                        gMessageWindow->mUnk_9c = -1;
                    } else {
                        gMessageWindow->mChoice = func_020d3b58();
                    }
                    if (gMessageWindow->mChoice >= 0) {
                        v10 = 1;
                        if (gMessageWindow->mChoice != 0) {
                            gMessageWindow->mUnk_96 = 0;
                            func_0208ff8c(1);
                        } else {
                            gMessageWindow->mUnk_96 = 1;
                            func_0208ff8c(0);
                        }
                    }
                    break;
                case 4:
                    if (gMessageWindow->mUnk_9c < 0) {
                        gMessageWindow->mChoice = func_020d2d84_inline4();
                    } else {
                        gMessageWindow->mChoice = gMessageWindow->mUnk_9c;
                        gMessageWindow->mUnk_9c = -1;
                    }
                    if (gMessageWindow->mChoice >= 0) {
                        v10 = 1;
                        gMessageWindow->mUnk_96 = 1;
                        func_0208ff8c(0xc);
                    }
                    break;
            }
            if (v10 == 0) {
                return;
            }
            if (gMessageWindow->mState == 2) {
                gMessageWindow->mState = 3;
                gMessageWindow->mUnk_6e = 0;
            }
            gMessageWindow->mUnk_ac = 1;
            break;
        case 3:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            if (gMessageWindow->mUnk_96 >= 0) {
                func_020d3a48(gMessageWindow->mUnk_96, gMessageWindow->mUnk_6e, 0xa);
            }
            if (gMessageWindow->mUnk_6e < 0xa) {
                return;
            }
            gMessageWindow->mState = 4;
            gMessageWindow->mUnk_6e = 0;
            switch (gMessageWindow->mUnk_94) {
                case 1:
                    func_020d2d84_inline2(gMessageWindow->mUnk_74, gMessageWindow->mUnk_0c, 0x480);
                    break;
                case 2:
                    func_020d2d84_inline3(gMessageWindow->mUnk_74, gMessageWindow->mUnk_0c, 0x480);
                    break;
            }
            break;
        case 4:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            if (gMessageWindow->mUnk_96 >= 0) {
                s16 v4 = 0xa - gMessageWindow->mUnk_6e;
                func_020d3a48(gMessageWindow->mUnk_96, v4, 0xa);
            }
            if (gMessageWindow->mUnk_6e < 0xa) {
                return;
            }
            if (gMessageWindow->mUnk_a0 == 0) {
                gMessageWindow->mState = 8;
                gMessageWindow->mUnk_6e = 0;
                gMessageWindow->mUnk_8c = func_020d4b70;
                func_0208d820();
                return;
            }
            gMessageWindow->mState = 5;
            gMessageWindow->mUnk_6e = 0;
            break;
        case 5:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            func_020d385c(gMessageWindow->mUnk_6e, 0x14);
            if (gMessageWindow->mUnk_6e < 0x14) {
                return;
            }
            gMessageWindow->mState = 6;
            gMessageWindow->mUnk_6e = 0;
            break;
        case 6: {
            struct Unk020861a4Z v2;
            volatile u16 v1;
            struct Unk020861a4Z v3;
            struct MessageWindow *a0;
            s32 v9;
            u8 b1[24];

            v5 = gMessageWindow->mUnk_5c;
            v1 = 0xffff;
            MIi_CpuClear16(v1, v5->mUnk_00.mUnk_00, v5->mUnk_10);
            a0 = gMessageWindow;
            v9 = a0->mUnk_a0;
            v3.mUnk_00 = data_02130f98;
            v2 = func_020d2d84_inline();
            v2.mUnk_00_0 = (0x50 - func_020cb534(data_02159e5c, (u16 *) v9, 5, a0->mUnk_84)) / 2;
            a0->mUnk_a0 = func_020cacf0(b1, data_02159e5c, a0->mUnk_5c, v3, v2, 1, 5, v9, 9, a0->mUnk_84);
        }
            v5 = gMessageWindow->mUnk_5c;
            if (gMessageWindow->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0, v5->mUnk_00.mUnk_00, v5->mUnk_10);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0, v5->mUnk_00.mUnk_00, v5->mUnk_10);
            }
            gMessageWindow->mState = 7;
            gMessageWindow->mUnk_6e = 0;
            break;
        case 7:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            {
                s16 v4 = 0x14 - gMessageWindow->mUnk_6e;
                func_020d385c(v4, 0x14);
            }
            if (gMessageWindow->mUnk_6e < 0x14) {
                return;
            }
            gMessageWindow->mState = 2;
            gMessageWindow->mUnk_6e = 0;
            MIi_CpuCopy16(OFFSET_PTR(void, gMessageWindow->mUnk_18->mRawData, 0x1c0), gMessageWindow->mUnk_1c, 0x40);
            v7 = gMessageWindow->mUnk_1c;
            if (gMessageWindow->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, v7, 0x40);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, v7, 0x40);
            }
            break;
        case 8:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            if (gMessageWindow->mUnk_6e >= 0xf) {
                gMessageWindow->mState = 0;
                gMessageWindow->mUnk_6e = 0;
                gMessageWindow->mUnk_8c = func_020d49c8;
                gMessageWindow->mUnk_90 = 0;
                gMessageWindow->mUnk_92 = 0xc0;
                if (gMessageWindow->mFileIndex == 0xffff) {
                    gMessageWindow->mIsClosed = 1;
                }
                return;
            }
            gMessageWindow->mUnk_8c = func_020d4a88;
            gMessageWindow->mUnk_90 = -8 - -(gMessageWindow->mUnk_6e * 8) / 15;
            v8 = data_02134f84.mUnk_18(FX_Div(gMessageWindow->mUnk_6e << 12, 0xf000));
            gMessageWindow->mUnk_92 = MUL_FIXED12_ROUNDED(v8, 0xc0000) >> 12;
            break;
    }
}

const volatile u16 data_02130fa8 = 0x5020;
const u16 data_02130fa4 = 0x1008;
const u16 data_02130fa0 = 0x5040;
const u16 data_02130f9c = 0x5048;
const u16 data_02130f98 = 0x5048;
const u8 data_02130f94[2] = {14, 13};
const volatile u16 data_02130fac = 0x1008;
