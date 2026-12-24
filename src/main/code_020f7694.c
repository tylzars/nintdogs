#include "main/code_020f7694.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_020ae108.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cba04.h"
#include "main/code_020cc580.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"

void func_020f8244(void) {}

void func_020f8240(void) {}

// non-matching: size, frame: 24 bytes larger (0x5dc vs 0x5c4); 91 words differ (first +0x10)
void func_020f7c7c(s32 a0) {
    u32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    u16 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = *(u16 *) ((u8 *) a0 + 0xc);
    if (v1 >= 0x1b62) {
        *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x1c);
    } else if (v1 >= 0x1770) {
        *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x18);
    } else {
        *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x14);
    }
    v2 = *(u16 *) ((u8 *) &data_0214d5fc);
    if ((u16) (v2 & 0x40) != 0) {
        v5 = *(u16 *) ((u8 *) a0 + 0xc);
        do {
            if (v5 < 0x280) {
                v5++;
                v6 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v5, 0);
            } else if (v5 < 0x13fb) {
                v5 = 0x13fb;
                v6 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), 0x13fb, 0);
            } else if (v5 < 0x1446) {
                v5++;
                v6 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v5, 0);
            } else if (v5 < 0x1770) {
                *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x18);
                v5 = 0x1770;
                v6 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), 0x1770, 0);
            } else if (v5 < 0x1914) {
                v5++;
                v6 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v5, 0);
            } else if (v5 < 0x1b62) {
                *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x1c);
                v5 = 0x1b62;
                v6 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), 0x1b62, 0);
            } else if (v5 >= 0x1b6c) {
                v5 = *(u16 *) ((u8 *) a0 + 0xc);
                v6 = 0;
            } else {
                v5++;
                v6 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v5, 0);
            }
        } while (v6 == -1);
        *(u16 *) ((u8 *) a0 + 0xc) = v5;
        *(u16 *) ((u8 *) a0 + 0xe) = 0;
        *(s32 *) ((u8 *) a0 + 0x1c10) = 0;
    } else if ((u16) (v2 & 0x80) != 0) {
        v3 = *(u16 *) ((u8 *) a0 + 0xc);
        do {
            if (v3 > 0x1b62) {
                v3--;
                v4 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v3, 0);
            } else if (v3 == 0x1b62) {
                *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x18);
                v3 = 0x1914;
                v4 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), 0x1914, 0);
            } else if (v3 > 0x1770) {
                v3--;
                v4 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v3, 0);
            } else if (v3 == 0x1770) {
                *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x14);
                v3 = 0x1446;
                v4 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), 0x1446, 0);
            } else if (v3 > 0x13fb) {
                v3--;
                v4 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v3, 0);
            } else if (v3 == 0x13fb) {
                v3 = 0x280;
                v4 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), 0x280, 0);
            } else if (v3 <= 0x1f4) {
                v3 = *(u16 *) ((u8 *) a0 + 0xc);
                v4 = 0;
            } else {
                v3--;
                v4 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v3, 0);
            }
        } while (v4 == -1);
        *(u16 *) ((u8 *) a0 + 0xc) = v3;
        *(u16 *) ((u8 *) a0 + 0xe) = 0;
        *(s32 *) ((u8 *) a0 + 0x1c10) = 0;
    }
    v7 = *(u16 *) ((u8 *) &data_0214d5fc);
    if ((u16) (v7 & 0x10) != 0) {
        v11 = *(u16 *) ((u8 *) a0 + 0xc);
        v12 = *(u16 *) ((u8 *) a0 + 0xe);
        do {
            if (v12 >= 7) {
                v12 = *(u16 *) ((u8 *) a0 + 0xe);
                v13 = 0;
            } else {
                v12++;
                v13 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v11, (u16 *) v12);
            }
        } while (v13 == -1);
        *(u16 *) ((u8 *) a0 + 0xc) = v11;
        *(u16 *) ((u8 *) a0 + 0xe) = v12;
        *(s32 *) ((u8 *) a0 + 0x1c10) = 0;
    } else if ((u16) (v7 & 0x20) != 0) {
        v8 = *(u16 *) ((u8 *) a0 + 0xc);
        v9 = *(u16 *) ((u8 *) a0 + 0xe);
        do {
            if (v9 == 0) {
                v9 = *(u16 *) ((u8 *) a0 + 0xe);
                v10 = 0;
            } else {
                v9--;
                v10 = func_020cba74((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), v8, (u16 *) v9);
            }
        } while (v10 == -1);
        *(u16 *) ((u8 *) a0 + 0xc) = v8;
        *(u16 *) ((u8 *) a0 + 0xe) = v9;
        *(s32 *) ((u8 *) a0 + 0x1c10) = 0;
    }
    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 1) == 0) {
        return;
    }
    v14 = func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) a0 + 8)), *(u16 *) ((u8 *) a0 + 0xc),
                        (u16 *) (*(u16 *) ((u8 *) a0 + 0xe)));
    if (*(s32 *) ((u8 *) a0 + 0x1c10) != 0) {
        (*(u16 *) ((u8 *) a0 + 0x1c16))++;
        v15 = *(u16 *) ((u8 *) a0 + 0x1c14) - 1;
        v16 = *(u16 *) ((u8 *) a0 + 0x1c16);
        if (v16 >= v15) {
            *(s32 *) ((u8 *) a0 + 0x1c10) = 0;
            *(u16 *) ((u8 *) a0 + 0x1c16) = 0;
            *(u16 *) ((u8 *) a0 + 0x1c14) = 0;
        }
    } else {
        v17 = (s32) v14;
        v18 = 1;
        v19 = 0;
        do {
            if (*(u16 *) ((u8 *) v17) == 0) {
                v18 = 0;
            } else {
                v20 = 0;
                if (((u16) (*(u16 *) ((u8 *) v17 + 2) >> 8) << 0x10 | *(u16 *) ((u8 *) v17 + 4)) == 0) {
                    v20 = 1;
                }
                if (v20 != 0) {
                    v19++;
                }
            }
            v17 += 2;
        } while (v18 != 0);
        *(u16 *) ((u8 *) a0 + 0x1c14) = v19 + 1;
        if (*(u16 *) ((u8 *) a0 + 0x1c14) != 0) {
            *(s32 *) ((u8 *) a0 + 0x1c10) = 1;
        } else {
            *(s32 *) ((u8 *) a0 + 0x1c10) = 0;
        }
        *(u16 *) ((u8 *) a0 + 0x1c16) = 0;
    }
    func_020f2664(func_020f21e4(0, 4), 0);
    func_020f2944(0, 4, 2, 2, 1, 3, v14, 1, (s32) func_020ed0ac);
    if (*(s32 *) ((u8 *) a0 + 0x1c10) != 0) {
        func_020f9bd4(1);
        return;
    }
    func_020f9bd4(0);
}

void func_020f7c78(void) {}

void func_020f7c74(void) {}

void func_020f7c5c(s32 *a0) {
    *a0 = 0;
    func_02003d80(0x14);
}

void func_020f7c24(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 <= 0x14) {
        return;
    }
    func_020edc34();
}

void func_020f7c18(s32 *a0) {
    *a0 = 0;
}

void func_020f7be8(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0x14) {
        data_02159eb4->mUnk_4868 = 1;
    }
}

void func_020f7ba4(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020f7ba4Y *v1;

    v1 = (struct Unk020f7ba4Y *) data_02159eb4;
    func_020ccd00((struct Unk020ccd00Y *) v1->mUnk_4cc8, v1->mUnk_2074[a0].mUnk_00[a1], a2, a3);
}

void func_020f7b94(void) {
    func_020f9bd4(1);
}

s32 func_020f7b14(void) {
    s32 v1;
    s32 v2;

    v1 = 0xffff;
    v2 = func_020f9b30(data_02159e7c->mUnk_0e);
    switch (v2) {
        case 0:
            v1 = 1;
            break;
        case 2:
            v1 = 2;
            break;
        case 3:
            v1 = 4;
            break;
        case 4:
            v1 = 0;
            break;
        case 5:
            v1 = 5;
            break;
        case 6:
            v1 = 3;
            break;
    }
    return v1;
}

// non-matching: order: 14 words differ (first +0x124)
s32 func_020f7694(s32 a0, s32 a1) {
    s32 v1;
    struct Unk020cf098 *v2;
    struct Unk020d0010 *v3;
    s32 v4;
    struct Unk02027f7c *v5;
    u32 v6;
    s32 v7;
    struct Unk021555f8B *v8;
    struct Unk021249c8 *v9;
    s32 v10;
    u16 v11;
    s32 v12;
    u16 v13;
    struct Unk0203b934_108 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk020e2080 *v18;
    s32 v19;
    struct Unk0215a008 *v20;
    struct Unk020f8ca0 *v21;
    u32 v22;
    u32 v23;
    u32 v24;

    v1 = 0xffff;
    switch (a1) {
        case 4:
            v1 = func_020f7b14();
            break;
        case 0x13f2:
            v1 = (u16) (data_02159e74->mUnk_34->mUnk_04 - 1);
            break;
        case 0x13f3:
            v1 = data_02159e74->mUnk_34->mUnk_06 == 0;
            break;
        case 7:
            v2 = (struct Unk020cf098 *) func_0202816c(func_01ffdb08(data_02159e7c->mUnk_0e));
            v3 = 0;
            v4 = data_02159e7c->mUnk_06;
            switch (v4) {
                default:
                    if (v4 == 2) {
                        v3 = &v2->mUnk_7e0;
                    }
                    break;
                case 0:
                    v3 = &v2->mUnk_7d0;
                    break;
                case 1:
                    v3 = &v2->mUnk_7d8;
                    break;
            }
            v1 = v3->mUnk_04 <= 1;
            break;
        case 0x7d0:
            v5 = func_01ffdb08(data_02159e7c->mUnk_0e);
            if (v5 != 0) {
                v6 = func_02027c48((struct Unk0200cf88 *) v5);
                v1 = v6 <= 0x3c ? 2 : v6 <= 0x78;
            }
            break;
        case 0x13f0:
            v1 = func_020f9390() == 0;
            break;
        case 0x13ed:
            v7 = data_02159e94->mUnk_7a;
            if (v7 >= 0) {
                v8 = data_021555f8;
                v9 = v8->mUnk_20 <= v7 ? 0 : v8->mUnk_04[v7];
            } else {
                v9 = 0;
            }
            v1 = (u16) func_020ae268(v9);
            break;
        case 0x13ee:
            v10 = data_02159e94->mUnk_58 + 1;
            switch (v10) {
                case 3:
                    v1 = 0;
                    break;
                case 2:
                    v1 = 1;
                    break;
                case 0:
                    v1 = 2;
                    break;
                case 1:
                    v1 = 3;
                    break;
            }
            break;
        case 0x13f4:
            v11 = func_020dc900() >> 0xc;
            v1 = v11 == 0 ? 0 : v11 < 0xa ? 1 : v11 < 0x46 ? 2 : 3;
            break;
        case 0x13ef:
            v12 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
            v13 = v12 / 0x3c;
            v1 = v13 == 0 ? 0 : v13 <= 0xa ? 1 : v13 <= 0x14 ? 2 : v13 <= 0x1e ? 3 : 4;
            break;
        case 0x13f1:
            v14 = data_02159e94;
            v15 = v14->mUnk_5c;
            if (v15 == 0) {
                v16 = v14->mUnk_58;
                v1 = v16 == -1 || v16 == 0;
            } else {
                v1 = v15 <= 6 ? 2 : 3;
            }
            break;
        case 5:
            v17 = data_02159e74->mUnk_00;
            switch (v17) {
                case 1:
                    v1 = 0;
                    break;
                case 2:
                    v1 = 1;
                    break;
                case 3:
                    v1 = 2;
                    break;
                case 4:
                    v1 = 3;
                    break;
                case 5:
                    v1 = 4;
                    break;
            }
            break;
        case 6:
            v1 = data_02159e7c->mUnk_06 != 1;
            break;
        case 0x1770:
            v18 = data_02159e74->mUnk_04;
            v19 = v18->mUnk_00 == 6 ? v18->mUnk_20 : 0;
            v1 = (u16) v19;
            break;
        case 0x1771:
            v1 = func_020f8c88();
            break;
        case 0x1772:
            v20 = data_0215a008;
            v21 = &v20->mUnk_184;
            v22 = v20->mUnk_184.mUnk_00;
            v23 = v21->mUnk_04;
            v24 = v21->mUnk_08;
            v1 = (v22 > v23 && v22 > v24) ? 0 : v23 > v24 ? 1 : 2;
            break;
    }
    return v1;
}
