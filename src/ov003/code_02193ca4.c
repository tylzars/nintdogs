#include "ov003/code_02193ca4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "ov003/code_021947a4.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219687c.h"
#include "ov003/code_0219803c.h"

void func_ov003_02194798(void *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_0219478c(void *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_02194780(void *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_02194774(void *a0) {
    func_ov003_021947a4(a0);
}

// non-matching: size, frame: 44 bytes smaller (0x324 vs 0x350); 78 words differ (first +0x0)
void func_ov003_02194424(void *a0) {
    void *v1;
    struct Unk02027644Y *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = func_020361ac(a0);
    v2 = func_02036224(a0);
    if (v2 != 0) {
        func_02027644(v2, (struct Unk02027644X *) ((s32) a0 + 0x3b4));
        v3 = *(s16 *) ((u8 *) a0 + 0x152);
        switch (v3) {
            case 0x17e:
                func_02039128(a0);
                *(struct Unkov003_02194424Z *) ((u8 *) a0 + 0x278) = *(struct Unkov003_02194424Z *) ((u8 *) a0 + 0x3b4);
                if (func_02035424(a0, 0xd) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_0203e5ac(a0, 0, 0x17f);
                }
                break;
            case 0x17f:
                v4 = *(s32 *) ((u8 *) &data_0214da84);
                v5 = *(s32 *) ((u8 *) v4) * 0x10dcd + 1;
                *(s32 *) ((u8 *) v4) = v5;
                if ((u16) ((u32) ((u16) v5 * 0x14) >> 0x10) == 0) {
                    func_0203e5ac(a0, 0, 0x182);
                    func_02025e44(a0);
                }
                break;
            case 0x182:
                func_02039128(a0);
                *(struct Unkov003_02194424Z *) ((u8 *) a0 + 0x278) = *(struct Unkov003_02194424Z *) ((u8 *) a0 + 0x3b4);
                if (func_02035450(a0, 0x14) != 0 && func_02035424(a0, 0x28) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_0203e5ac(a0, 0, 0x17f);
                    func_02026484(a0);
                }
                break;
        }
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) > 0xc8) {
        v6 = *(s32 *) ((u8 *) &data_0214da84);
        v7 = *(s32 *) ((u8 *) v6) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v6) = v7;
        if ((u16) ((u32) ((u16) v7 * 0xc8) >> 0x10) == 0) {
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            return;
        }
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0xc8) {
        return;
    }
    v8 = *(s32 *) ((u8 *) &data_0214da84);
    v9 = *(s32 *) ((u8 *) v8) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v8) = v9;
    if ((u16) ((u32) ((u16) v9 * 0xc8) >> 0x10) == 0) {
        func_ov003_0219687c(a0, v1);
        return;
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0xc8) {
        return;
    }
    v10 = *(s32 *) ((u8 *) &data_0214da84);
    v11 = *(s32 *) ((u8 *) v10) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v10) = v11;
    if ((u16) ((u32) ((u16) v11 * 0xc8) >> 0x10) != 0) {
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x948) = 0;
    func_0203e5e8(a0, 0x3da);
}

// non-matching: size: 8 bytes larger (0x178 vs 0x170); 9 words differ (first +0x80)
void func_ov003_021942b4(void *a0, s32 a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = func_020361ac(a0);
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (func_02028714(a0, a1, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if (a2 != 0) {
        if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0xc8) {
            return;
        }
        v2 = *(s32 *) ((u8 *) &data_0214da84);
        v3 = *(s32 *) ((u8 *) v2) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v2) = v3;
        if ((u16) ((u32) ((u16) v3 * 0xc8) >> 0x10) == 0) {
            func_ov003_02196680(a0, v1);
            return;
        }
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0xc8) {
        return;
    }
    v4 = *(s32 *) ((u8 *) &data_0214da84);
    v5 = *(s32 *) ((u8 *) v4) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v4) = v5;
    if ((u16) ((u32) ((u16) v5 * 0xc8) >> 0x10) != 0) {
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x948) = 0;
    func_0203e5e8(a0, (s16) (*(s16 *) ((u8 *) a0 + 0xea) + 4));
}

void func_ov003_021942a0(void *a0) {
    func_ov003_021942b4(a0, 0, 1);
}

void func_ov003_0219428c(void *a0) {
    func_ov003_021942b4(a0, 4, 1);
}

void func_ov003_02194278(void *a0) {
    func_ov003_021942b4(a0, 4, 1);
}

void func_ov003_02194264(void *a0) {
    func_ov003_021942b4(a0, 4, 0);
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 22 words differ (first +0x78)
void func_ov003_021940f4(void *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020361ac(a0);
    if (v1 != 0) {
        *(struct Unkov003_021940f4Z *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_021940f4Z *) ((u8 *) v1 + 0xbc);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x64) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v4 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = *(s16 *) ((u8 *) v1 + 0x90);
        v3 = (v2 != 0 && v2 != 2) ? *(s16 *) ((u8 *) v1 + 0x94) == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30(a0, v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 22 words differ (first +0x78)
void func_ov003_02193f84(void *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020361ac(a0);
    if (v1 != 0) {
        *(struct Unkov003_02193f84Z *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_02193f84Z *) ((u8 *) v1 + 0xbc);
    }
    if (func_02028714(a0, 4, 1) != 0) {
        return;
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x64) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v4 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = *(s16 *) ((u8 *) v1 + 0x90);
        v3 = (v2 != 0 && v2 != 2) ? *(s16 *) ((u8 *) v1 + 0x94) == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30(a0, v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 22 words differ (first +0x78)
void func_ov003_02193e14(void *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020361ac(a0);
    if (v1 != 0) {
        *(struct Unkov003_02193e14Z *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_02193e14Z *) ((u8 *) v1 + 0xbc);
    }
    if (func_02028714(a0, 4, 1) != 0) {
        return;
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x64) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v4 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = *(s16 *) ((u8 *) v1 + 0x90);
        v3 = (v2 != 0 && v2 != 2) ? *(s16 *) ((u8 *) v1 + 0x94) == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30(a0, v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 22 words differ (first +0x78)
void func_ov003_02193ca4(void *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020361ac(a0);
    if (v1 != 0) {
        *(struct Unkov003_02193ca4Z *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_02193ca4Z *) ((u8 *) v1 + 0xbc);
    }
    if (func_02028714(a0, 4, 1) != 0) {
        return;
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x64) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v4 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = *(s16 *) ((u8 *) v1 + 0x90);
        v3 = (v2 != 0 && v2 != 2) ? *(s16 *) ((u8 *) v1 + 0x94) == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30(a0, v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}
