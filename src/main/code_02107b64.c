#include "main/code_02107b64.h"
#include "main/code_0210759c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02106324.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "screen_data_unpack.h"
#include "sin_cos_table.h"

void func_02108154(struct Unk02107f2c *a0) {
    a0->mUnk_14 = 1;
    a0->mUnk_1c = 0;
    func_02107f2c_inline2(a0);
}

void func_021080b8(struct Unk02107f2c *a0) {
    struct Unk02107f2c *v1;

    v1 = a0;
    v1->mUnk_14 = 3;
    v1->mUnk_1c = v1->mUnk_0e;
    func_02107f2c_inline2(v1);
}

void func_02108008(struct Unk02107f2c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    func_02102a1c(a0->mUnk_00, a0->mUnk_04, a1, a2);
    v1 = a0->mUnk_1e;
    if (v1 != 0) {
        a0->mUnk_1e = v1 - 1;
        return;
    }
    v2 = (s32) a0->mUnk_14;
    switch (v2) {
        default:
            return;
        case 2:
            a0->mUnk_1c = a0->mUnk_1c + 1;
            if (a0->mUnk_1c > a0->mUnk_0e) {
                a0->mUnk_14 = 3;
                a0->mUnk_1c = a0->mUnk_0e;
            }
            return;
        case 4:
            a0->mUnk_1c = a0->mUnk_1c - 1;
            if (a0->mUnk_1c == 0) {
                a0->mUnk_14 = 1;
                a0->mUnk_1c = 0;
            }
            return;
    }
}

void func_02107f2c(struct Unk02107f2c *a0, s32 a1) {
    struct Unk02107f2c *v1;
    s32 v2;
    u32 v3;

    v1 = a0;
    if (!v1->mUnk_14) {
        return;
    }
    if (a1 != 0) {
        v3 = v1->mUnk_0e;
        v2 = (u16) ((v3 >> 1) * (data_02124e64[((u16) (((u32) v1->mUnk_1c << 15) / v3 + 0xc000) >> 4) * 2] + 0x1000) >>
                    12);
    } else {
        v2 = v1->mUnk_1c;
    }
    func_02107f2c_inline(v1, v2);
}

void func_02107ebc(struct Unk02107b64 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, s32 a6, s16 a7, s16 a8, s16 a9,
                   s16 a10) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = a4;
    a0->mUnk_0e = a5;
    a0->mUnk_10 = a6;
    a0->mUnk_14 = a7;
    a0->mUnk_16 = a8;
    a0->mUnk_18 = a9;
    a0->mUnk_1a = a10;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_22 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = 0;
}

s32 func_02107e14(struct Unk02107b64 *a0, s16 a1, s16 a2) {
    s32 v1;
    s32 v2;
    void (*v3)();

    v1 = 0;
    if (a0->mUnk_1c == 0) {
        a0->mUnk_1c = 1;
        a0->mUnk_20 = a0->mUnk_18;
        a0->mUnk_22 = a1;
        a0->mUnk_24 = a2;
        v2 = a0->mUnk_04;
        if (v2 != 0xffff) {
            if (a0->mUnk_08 != 0) {
                func_02102d24(a0->mUnk_00, v2, a0->mUnk_0e);
            }
            if (a0->mUnk_10 != 0) {
                func_02102df4(a0->mUnk_00, a0->mUnk_04, a0->mUnk_14, a0->mUnk_16);
            }
        }
        v3 = a0->mUnk_28;
        v1 = 1;
        if (v3 != 0) {
            v3(a0);
        }
    }
    return v1;
}

struct Unk020f858c *func_02107d0c(struct Unk02107b64 *a0) {
    s32 v1;
    struct Unk020f858c *v2;
    s32 v3;
    void (*v4)();
    void (*v5)();

    v1 = a0->mUnk_1c;
    v2 = 0;
    if (v1 != 5) {
        switch (v1) {
            case 1:
                a0->mUnk_20 = a0->mUnk_20 - 1;
                if (a0->mUnk_20 < 0) {
                    a0->mUnk_1c = 2;
                    a0->mUnk_20 = a0->mUnk_1a;
                    v3 = a0->mUnk_04;
                    if (v3 != 0xffff) {
                        if (a0->mUnk_08 != 0) {
                            func_02102d24(a0->mUnk_00, v3, a0->mUnk_0c);
                        }
                        if (a0->mUnk_10 != 0) {
                            func_02102df4(a0->mUnk_00, a0->mUnk_04, 0, 0);
                        }
                    }
                    v4 = a0->mUnk_2c;
                    if (v4 != 0) {
                        v4(a0);
                    }
                }
                break;
            case 2:
                a0->mUnk_20 = a0->mUnk_20 - 1;
                if (a0->mUnk_20 < 0) {
                    a0->mUnk_1c = 3;
                    v5 = a0->mUnk_30;
                    v2 = (struct Unk020f858c *) 1;
                    if (v5 != 0) {
                        v5(a0);
                    }
                }
                break;
            case 3:
                a0->mUnk_1c = (s32) v2;
                break;
        }
    }
    return v2;
}

void func_02107c74(struct Unk02107b64 *a0) {
    s32 v1;
    s32 v2;
    void (*v3)();

    v1 = a0->mUnk_1c;
    if (v1 != 1) {
        if (v1 == 4) {
            a0->mUnk_1c = 0;
        }
    } else {
        v2 = a0->mUnk_04;
        if (v2 != 0xffff) {
            if (a0->mUnk_08 != 0) {
                func_02102d24(a0->mUnk_00, v2, a0->mUnk_0c);
            }
            if (a0->mUnk_10 != 0) {
                func_02102df4(a0->mUnk_00, a0->mUnk_04, 0, 0);
            }
        }
        v3 = a0->mUnk_2c;
        if (v3 != 0) {
            v3(a0);
        }
        a0->mUnk_1c = 0;
    }
}

void func_02107c68(struct Unk02107b64 *a0) {
    a0->mUnk_1c = 4;
}

void func_02107c10(struct Unk02107b64 *a0) {
    void (*v1)();
    s32 v2;

    if (a0->mUnk_1c != 5) {
        a0->mUnk_1c = 5;
        v1 = a0->mUnk_34;
        if (v1 != 0) {
            v1(a0);
        }
    }
    v2 = a0->mUnk_04;
    if (v2 == 0xffff) {
        return;
    }
    func_02102c14(a0->mUnk_00, v2, 0);
}

void func_02107b64(struct Unk02107b64 *a0, s32 a1) {
    void (*v1)();
    s32 v2;
    void (*v3)();
    s32 v4;

    if (a1 != 0) {
        if (a0->mUnk_1c == 5) {
            a0->mUnk_1c = 0;
            v3 = a0->mUnk_38;
            if (v3 != 0) {
                v3(a0);
            }
        }
        v4 = a0->mUnk_04;
        if (v4 == 0xffff) {
            return;
        }
        func_02102c14(a0->mUnk_00, v4, 1);
    } else {
        if (a0->mUnk_1c != 5) {
            a0->mUnk_1c = 5;
            v1 = a0->mUnk_34;
            if (v1 != 0) {
                v1(a0);
            }
        }
        v2 = a0->mUnk_04;
        if (v2 == 0xffff) {
            return;
        }
        func_02102c14(a0->mUnk_00, v2, 0);
    }
}
