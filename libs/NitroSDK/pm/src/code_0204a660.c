#include "code_0204a660.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02045414.h"
#include "code_0204c904.h"
#include "code_0204d5d4.h"
#include "code_020523b4.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "main/code_020526c4.h"

// non-matching: size: 4 bytes larger (0x148 vs 0x144); 14 words differ (first +0x84)
void func_0204b020(void *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = func_02036258(a0);
    func_0204d5d4(a0, (struct Unk0200cf88 *) v1);
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x282 && v2 <= 0x284) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            v4 = 1;
        } else {
            if (v2 >= 0x259 && v2 <= 0x25f) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            if (v5 != 0) {
                v6 = v1->mUnk_ee;
                if (v6 >= 0x282 && v6 <= 0x284) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
                if (v7 != 0) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        }
        if (v4 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

// non-matching: size: 20 bytes larger (0x1b4 vs 0x1a0); 30 words differ (first +0x44)
void func_0204ae80(struct Unk0204ae80Z *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02027f7c *v8;
    u8 b0[12];

    v1 = func_02036258((struct Unk0200cf88 *) a0);
    if (v1) {
        func_02027658((struct Unk0200cf88 *) v1, (struct Unk02027658 *) b0);
        VEC_Subtract((Vec3 *) a0->mUnk_2a0, (Vec3 *) b0, (Vec3 *) a0->mUnk_26c);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) a0->mUnk_3b4);
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v8 = (struct Unk02027f7c *) 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v8 = (struct Unk02027f7c *) 1;
    } else if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        v8 = (struct Unk02027f7c *) 1;
    } else if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x282 && v2 <= 0x284) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            v4 = 1;
        } else {
            if (v2 >= 0x259 && v2 <= 0x25f) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            if (v5 != 0) {
                v6 = v1->mUnk_ee;
                if (v6 >= 0x282 && v6 <= 0x284) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
                if (v7 != 0) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        }
        if (v4 == 0) {
            func_02035fd8(a0);
            v8 = func_0202f9a0((struct Unk0200cf88 *) a0);
        } else {
            v8 = 0;
        }
    } else {
        func_02035fd8(a0);
        v8 = func_0202f9a0((struct Unk0200cf88 *) a0);
    }
    if (v8 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x78) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

// non-matching: size: 4 bytes larger (0x14c vs 0x148); 14 words differ (first +0x88)
void func_0204ad38(void *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = func_02036258(a0);
    func_0204d744(a0, v1, 1);
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x282 && v2 <= 0x284) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            v4 = 1;
        } else {
            if (v2 >= 0x259 && v2 <= 0x25f) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            if (v5 != 0) {
                v6 = v1->mUnk_ee;
                if (v6 >= 0x282 && v6 <= 0x284) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
                if (v7 != 0) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        }
        if (v4 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

// non-matching: size: 4 bytes larger (0x1ac vs 0x1a8); 19 words differ (first +0x1c)
void func_0204ab90(s32 a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02036258((struct Unk0200cf88 *) a0);
    v2 = func_02028114((void *) a0);
    func_0202507c((struct Unk02025bfc *) a0, 0x10, 0x26, (s32) (((s64) v2 * 0x117 + 0x800) >> 12));
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (a0 + 0x278));
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    func_020358c8(a0);
    if (func_02028714((void *) a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        return;
    }
    if (v1) {
        v3 = v1->mUnk_ea;
        if (v3 >= 0x282 && v3 <= 0x284) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        if (v4 != 0) {
            v5 = 1;
        } else {
            if (v3 >= 0x259 && v3 <= 0x25f) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                v7 = v1->mUnk_ee;
                if (v7 >= 0x282 && v7 <= 0x284) {
                    v8 = 1;
                } else {
                    v8 = 0;
                }
                if (v8 != 0) {
                    v5 = 1;
                } else {
                    v5 = 0;
                }
            } else {
                v5 = 0;
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    func_02035fd8((void *) a0);
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

// non-matching: size: 8 bytes smaller (0x184 vs 0x18c); 55 words differ (first +0x8)
void func_0204aa04(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    u32 v3;
    struct Unk02027f7c *v4;

    v1 = func_02036258(a0);
    func_0204cfa8(a0, (struct Unk0200cf88 *) v1);
    if (v1 && a0->mUnk_fc == 0x1e) {
        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
        func_0202706c((struct Unk0200cf88 *) v1, 0xc);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v2 = 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v2 = 1;
    } else if (func_020354a8(a0, 0) != 0) {
        v2 = 1;
    } else if (v1) {
        v2 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v2 = 1;
    }
    if (v2 != 0) {
        return;
    }
    v3 = a0->mUnk_fc;
    v4 = func_02036258(a0);
    if (v3 <= 0xc8) {
        if (v4) {
            if (v3 != 0x3c) {
                if (v3 != 0xc8) {
                    return;
                }
                func_020526c4(a0, (struct Unk0200cf88 *) v4);
                return;
            }
            if (v4->mUnk_ea != 0x28c) {
                return;
            }
            func_0203e5e8(a0, 0x28a);
            return;
        }
        func_02035fd8(a0);
        func_0202f9a0(a0);
        return;
    }
    func_02035fd8(a0);
    func_0202fa5c(a0);
}

void func_0204a934(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (v1) {
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_26c));
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v2 = 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v2 = 1;
    } else if (func_020354a8(a0, 0) != 0) {
        v2 = 1;
    } else if (v1) {
        v2 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v2 = 1;
    }
    if (v2 != 0) {
        return;
    }
    func_020523b4(a0);
}

void func_0204a854(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;

    v1 = func_02036258(a0);
    func_0204d5d4((struct Unk0204d5d4 *) a0, (struct Unk0200cf88 *) v1);
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x289 && v2 <= 0x28a) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_0204a740(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    u8 b0[12];

    v1 = func_02036258(a0);
    if (v1) {
        func_02027658((struct Unk0200cf88 *) v1, (struct Unk02027658 *) b0);
        VEC_Subtract((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) b0, (Vec3 *) (&a0->mUnk_26c));
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x289 && v2 <= 0x28a) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_0204a660(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;

    v1 = func_02036258(a0);
    func_0204cfa8(a0, (struct Unk0200cf88 *) v1);
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x289 && v2 <= 0x28a) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}
