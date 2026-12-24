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

// non-matching: size, frame: 8 bytes larger (0xc5c vs 0xc54); 389 words differ (first +0x0)
struct Unk02027f7c *func_020554bc(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    struct Unk0214da84 *v21;
    s32 v22;
    s16 v23;
    u32 v24;
    struct Unk02027f7c *v25;
    struct Unk0214da84 *v26;
    s32 v27;
    u16 v28;
    struct Unk02027f7c *v29;
    struct Unk02027f7c *v30;
    struct Unk02027f7c *v31;
    struct Unk02027f7c *v32;
    struct Unk02027f7c *v33;
    struct Unk0214da84 *v34;
    s32 v35;
    u16 v36;
    struct Unk02027f7c *v37;
    s32 v38;
    struct Unk0214da84 *v39;
    s32 v40;
    u8 b0[12];

    if (!a1) {
        return 0;
    }
    v1 = a1->mUnk_ea;
    if (v1 >= 0x295 && v1 <= 0x299) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 == 0) {
        if (v1 != 0x2ab && v1 != 0x2b5 && v1 != 0x2bf) {
            if (v1 >= 0x2a1 && v1 <= 0x2cc) {
                v3 = 1;
            } else {
                v3 = 0;
            }
        } else {
            v3 = 0;
        }
        if (v3 == 0) {
            if (v1 >= 0x2cd && v1 <= 0x2d7) {
                v4 = 1;
            } else {
                v4 = 0;
            }
            if (v4 == 0) {
                if (v1 >= 0x2d9 && v1 <= 0x2fc) {
                    v5 = 1;
                } else {
                    v5 = 0;
                }
                if (v5 != 0) {
                    v6 = 1;
                } else {
                    v6 = 0;
                }
            } else {
                v6 = 1;
            }
        } else {
            v6 = 1;
        }
    } else {
        v6 = 1;
    }
    if (v6 != 0) {
        if (!a1) {
            return 0;
        }
        a0->mUnk_8a = func_020276f8(a1);
        func_0203e5e8(a0, 0x302);
        return (struct Unk02027f7c *) 1;
    }
    if (v1 >= 0x278 && v1 <= 0x27b) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (v7 != 0) {
        v8 = 1;
    } else {
        if (v1 >= 0x282 && v1 <= 0x284) {
            v9 = 1;
        } else {
            v9 = 0;
        }
        if (v9 != 0) {
            v10 = 1;
        } else {
            if (v1 >= 0x259 && v1 <= 0x25f) {
                v11 = 1;
            } else {
                v11 = 0;
            }
            if (v11 != 0) {
                v12 = a1->mUnk_ee;
                if (v12 >= 0x282 && v12 <= 0x284) {
                    v13 = 1;
                } else {
                    v13 = 0;
                }
                if (v13 != 0) {
                    v10 = 1;
                } else {
                    v10 = 0;
                }
            } else {
                v10 = 0;
            }
        }
        if (v10 != 0) {
            v8 = 1;
        } else {
            if (v1 >= 0x289 && v1 <= 0x28a) {
                v14 = 1;
            } else {
                v14 = 0;
            }
            if (v14 != 0) {
                v8 = 1;
            } else {
                if (v1 >= 0x28f && v1 <= 0x290) {
                    v15 = 1;
                } else {
                    v15 = 0;
                }
                if (v15 != 0) {
                    v8 = 1;
                } else {
                    if (v1 >= 0x295 && v1 <= 0x299) {
                        v16 = 1;
                    } else {
                        v16 = 0;
                    }
                    if (v16 != 0) {
                        v8 = 1;
                    } else {
                        if (v1 >= 0x2cd && v1 <= 0x2d7) {
                            v17 = 1;
                        } else {
                            v17 = 0;
                        }
                        if (v17 != 0) {
                            v8 = 1;
                        } else if (v1 == 0x2fd) {
                            v8 = 1;
                        } else {
                            v8 = 0;
                        }
                    }
                }
            }
        }
    }
    if (v8 != 0) {
        return 0;
    }
    if (func_0204469c() != -1) {
        v18 = 0;
        v19 = 1;
        do {
            if ((v19 & func_0204469c()) != 0) {
                v20 = v18 + 1 << 0x10;
            }
            v19 <<= 1;
            if ((v19 & func_0204469c()) != 0) {
                v18 = v20 >> 0x10;
            }
        } while (v19 < 0x8000);
        v21 = data_0214da84;
        v22 = v21->mUnk_00 * 0x10dcd + 1;
        v21->mUnk_00 = v22;
        v23 = (u16) ((u32) ((u16) v18 * (u16) v22) >> 0x10);
        for (v24 = 1; v24 < 0x8000; v24 <<= 1) {
            if ((v24 & func_0204469c()) != 0) {
                v23--;
                if (v23 <= 0) {
                    switch (v24) {
                        case 1:
                            v25 = func_02036258(a0);
                            if ((func_0204469c() & 1) == 0) {
                                return func_0202fa5c(a0);
                            }
                            if (!v25) {
                                return 0;
                            }
                            v26 = data_0214da84;
                            v27 = v26->mUnk_00 * 0x10dcd + 1;
                            v26->mUnk_00 = v27;
                            v28 = (u32) (v27 << 0x10) >> 0x1f;
                            switch (v28) {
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
                            v34 = data_0214da84;
                            v35 = v34->mUnk_00 * 0x10dcd + 1;
                            v34->mUnk_00 = v35;
                            v36 = (u32) (v35 << 0x10) >> 0x1f;
                            switch (v36) {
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
                            func_02035fcc(a0, (s16) a1->mUnk_88);
                            func_0203e5e8(a0, 0x26e);
                            func_02035fcc(a1, (s16) a0->mUnk_88);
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
                            func_02035fcc(a0, (s16) a1->mUnk_88);
                            func_0203e5e8(a0, 0x26f);
                            func_02035fcc(a1, (s16) a0->mUnk_88);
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
                            if (!a1) {
                                return 0;
                            }
                            a0->mUnk_8a = func_020276f8(a1);
                            v38 = func_020382c4(a0);
                            switch (v38) {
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
                                default:
                                    return 0;
                            }
                            break;
                        case 0x800:
                            if (!a1) {
                                return 0;
                            }
                            func_02027658(a1, (struct Unk02027658 *) b0);
                            return func_0203913c(a0, b0, func_020276f8(a1));
                        case 0x1000:
                            if (!a1 || func_0202daec(a0) != 0) {
                                return 0;
                            }
                            a0->mUnk_8a = func_020276f8(a1);
                            func_0203e5e8(a0, 0x305);
                            return (struct Unk02027f7c *) 1;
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
    v39 = data_0214da84;
    v39->mUnk_00 = v39->mUnk_00 * 0x10dcd + 1;
    v40 = a0->mUnk_8b;
    switch (v40) {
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
