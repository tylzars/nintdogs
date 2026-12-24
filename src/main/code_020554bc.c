#include "main/code_020554bc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02056110.h"
#include "code_02056404.h"
#include "code_02056b4c.h"

static inline BOOL func_020554bc_inline(s32 a) {
    if (a >= 0x295 && a <= 0x299) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline2(s32 a) {
    if (a == 0x2ab || a == 0x2b5 || a == 0x2bf) {
        return FALSE;
    }
    if (a >= 0x2a1 && a <= 0x2cc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline3(s32 a) {
    if (a >= 0x2cd && a <= 0x2d7) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline4(s32 a) {
    if (a >= 0x2d9 && a <= 0x2fc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline5(s32 a) {
    if (func_020554bc_inline(a) || func_020554bc_inline2(a) || func_020554bc_inline3(a) || func_020554bc_inline4(a)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline6(s32 a) {
    if (a >= 0x278 && a <= 0x27b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline7(s32 a) {
    if (a >= 0x282 && a <= 0x284) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline8(s32 a) {
    if (a >= 0x259 && a <= 0x25f) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline9(struct Unk0200cf88 *a) {
    if (func_020554bc_inline7(a->mUnk_ea)) {
        return TRUE;
    }
    if (func_020554bc_inline8(a->mUnk_ea) && func_020554bc_inline7(a->mUnk_ee)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline10(s32 a) {
    if (a >= 0x289 && a <= 0x28a) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline11(s32 a) {
    if (a >= 0x28f && a <= 0x290) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_020554bc_inline12(struct Unk0200cf88 *a) {
    if (func_020554bc_inline6(a->mUnk_ea)) {
        return TRUE;
    }
    if (func_020554bc_inline9(a)) {
        return TRUE;
    }
    if (func_020554bc_inline10(a->mUnk_ea)) {
        return TRUE;
    }
    if (func_020554bc_inline11(a->mUnk_ea)) {
        return TRUE;
    }
    if (func_020554bc_inline(a->mUnk_ea)) {
        return TRUE;
    }
    if (func_020554bc_inline3(a->mUnk_ea)) {
        return TRUE;
    }
    if (a->mUnk_ea == 0x2fd) {
        return TRUE;
    }
    return FALSE;
}

struct Unk02027f7c *func_020554bc(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    u32 v19;
    s16 v18;
    s32 v20;
    struct Unk0214da84 *v21;
    struct Unk02027f7c *v25;
    struct Unk02027f7c *v29;
    struct Unk02027f7c *v30;
    struct Unk02027f7c *v31;
    struct Unk02027f7c *v32;
    struct Unk02027f7c *v33;
    struct Unk02027f7c *v37;
    u8 b0[12];

    if (!a1) {
        return 0;
    }
    if (func_020554bc_inline5(a1->mUnk_ea)) {
        if (!a1) {
            return 0;
        }
        a0->mUnk_8a = func_020276f8(a1);
        func_0203e5e8(a0, 0x302);
        return (struct Unk02027f7c *) 1;
    }
    if (func_020554bc_inline12(a1)) {
        return 0;
    }
    if (func_0204469c() != -1) {
        v18 = 0;
        for (v19 = 1; v19 < 0x8000; v19 <<= 1) {
            if ((v19 & func_0204469c()) != 0) {
                v18++;
            }
        }
        v21 = data_0214da84;
        v20 = v21->mUnk_00 * 0x10dcd + 1;
        v21->mUnk_00 = v20;
        v18 = (u16) ((u32) ((u16) v18 * (u16) v20) >> 0x10);
        for (v19 = 1; v19 < 0x8000; v19 <<= 1) {
            if ((v19 & func_0204469c()) != 0) {
                v18--;
                if (v18 <= 0) {
                    switch (v19) {
                        case 1:
                            v25 = func_02036258(a0);
                            if ((func_0204469c() & 1) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v25) {
                                return 0;
                            }
                            v21 = data_0214da84;
                            v20 = v21->mUnk_00 * 0x10dcd + 1;
                            v21->mUnk_00 = v20;
                            switch ((u16) ((u32) (v20 << 0x10) >> 0x1f)) {
                                case 0:
                                    func_0203e5e8(a0, 0x278);
                                    return (struct Unk02027f7c *) 1;
                                case 1:
                                    func_0203e5e8(a0, 0x279);
                                    return (struct Unk02027f7c *) 1;
                                default:
                                    return 0;
                            }
                            break;
                        case 2:
                            v29 = func_02036258(a0);
                            if ((func_0204469c() & 2) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v29) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x282);
                            return (struct Unk02027f7c *) 1;
                        case 4:
                            v30 = func_02036258(a0);
                            if ((func_0204469c() & 4) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v30) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x289);
                            return (struct Unk02027f7c *) 1;
                        case 8:
                            v31 = func_02036258(a0);
                            if ((func_0204469c() & 8) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v31) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x28f);
                            return (struct Unk02027f7c *) 1;
                        case 0x10:
                            v32 = func_02036258(a0);
                            if ((func_0204469c() & 0x10) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v32) {
                                return 0;
                            }
                            a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v32);
                            func_0203e5e8(a0, 0x295);
                            return (struct Unk02027f7c *) 1;
                        case 0x20:
                            v33 = func_02036258(a0);
                            if ((func_0204469c() & 0x20) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v33) {
                                return 0;
                            }
                            v21 = data_0214da84;
                            v20 = v21->mUnk_00 * 0x10dcd + 1;
                            v21->mUnk_00 = v20;
                            switch ((u16) ((u32) (v20 << 0x10) >> 0x1f)) {
                                case 0:
                                    func_0203e5e8(a0, 0x2cd);
                                    return (struct Unk02027f7c *) 1;
                                case 1:
                                    func_0203e5e8(a0, 0x2ce);
                                    return (struct Unk02027f7c *) 1;
                                default:
                                    return 0;
                            }
                            break;
                        case 0x40:
                            v37 = func_02036258(a0);
                            if ((func_0204469c() & 0x40) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v37) {
                                return 0;
                            }
                            func_0203e5e8(a0, 0x2fd);
                            return (struct Unk02027f7c *) 1;
                        case 0x80:
                            if ((func_0204469c() & 0x80) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                            func_0203e5e8(a0, 0x26e);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x17);
                            return (struct Unk02027f7c *) 1;
                        case 0x100:
                            if ((func_0204469c() & 0x100) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (a1->mUnk_8b - 4) & 0xff) <= 1) {
                                return 0;
                            }
                            func_02035fcc(a0, (s16) (s32) a1->mUnk_88);
                            func_0203e5e8(a0, 0x26f);
                            func_02035fcc(a1, (s16) (s32) a0->mUnk_88);
                            func_0202706c(a1, 0x18);
                            return (struct Unk02027f7c *) 1;
                        case 0x200:
                            if (!a1) {
                                return 0;
                            }
                            a0->mUnk_8a = func_020276f8(a1);
                            func_0203e5e8(a0, 0x304);
                            return (struct Unk02027f7c *) 1;
                        case 0x400:
                            if (a1) {
                                a0->mUnk_8a = func_020276f8(a1);
                                switch (func_020382c4(a0)) {
                                    case 0:
                                        func_0203e5e8(a0, 0x274);
                                        return (struct Unk02027f7c *) 1;
                                    case 1:
                                        func_0203e5e8(a0, 0x275);
                                        return (struct Unk02027f7c *) 1;
                                    case 2:
                                        func_0203e5e8(a0, 0x276);
                                        return (struct Unk02027f7c *) 1;
                                    case 3:
                                        func_0203e5e8(a0, 0x277);
                                        return (struct Unk02027f7c *) 1;
                                }
                            }
                            return 0;
                        case 0x800:
                            if (!a1) {
                                return 0;
                            }
                            func_02027658(a1, (struct Unk02027658 *) b0);
                            return func_0203913c(a0, b0, func_020276f8(a1));
                        case 0x1000:
                            if (a1 && !func_0202daec(a0)) {
                                a0->mUnk_8a = func_020276f8(a1);
                                func_0203e5e8(a0, 0x305);
                                return (struct Unk02027f7c *) 1;
                            }
                            return 0;
                        case 0x2000:
                            if (!a1) {
                                return 0;
                            }
                            a0->mUnk_8a = func_020276f8(a1);
                            func_0203e5e8(a0, 0x306);
                            return (struct Unk02027f7c *) 1;
                        case 0x4000:
                            if (!a1) {
                                return 0;
                            }
                            a0->mUnk_8a = func_020276f8(a1);
                            func_0203e5e8(a0, 0x307);
                            return (struct Unk02027f7c *) 1;
                        default:
                            continue;
                    }
                }
            }
        }
    }
    v21 = data_0214da84;
    v21->mUnk_00 = v21->mUnk_00 * 0x10dcd + 1;
    switch (a0->mUnk_8b) {
        case 0:
            return func_02056b4c(a0, a1);
        case 1:
            return func_020568c4(a0, a1);
        case 2:
            return func_02056404(a0, a1);
        case 3:
        case 4:
        case 5:
            return func_02056110(a0, a1);
        default:
            return 0;
    }
}
