#include "code_0201b130.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02014f54.h"
#include "code_020168e0.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "ov003/code_02195e78.h"

void func_0201bc54(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02028114(a0);
    if (func_0202507c((struct Unk02025bfc *) a0, 0xb, 0x1a, (s32) (((s64) v1 * 0x95 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c((struct Unk02025bfc *) a0, 0x2a, 0x3c, (s32) (((s64) v2 * 0x64 + 0x800) >> 12));
    }
    v3 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 6, 0x1c, a1 * (s32) (((s64) v3 * 0x5d + 0x800) >> 12)) != 0) {
        return;
    }
    v4 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x2b, 0x42, a1 * (s32) (((s64) v4 * -0x1a5 + 0x800) >> 12));
}

void func_0201ba30(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0202a610 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = func_02028114(a0);
    if (func_0202507c((struct Unk02025bfc *) a0, 0xb, 0x1a, (s32) (((s64) v1 * 0x95 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c((struct Unk02025bfc *) a0, 0x2a, 0x3c, (s32) (((s64) v2 * 0x64 + 0x800) >> 12));
    }
    v3 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 6, 0x1c, -(s32) (((s64) v3 * 0x5d + 0x800) >> 12)) == 0) {
        v4 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x2b, 0x42, -(s32) (((s64) v4 * -0x1a5 + 0x800) >> 12));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_10(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020350fc(a0);
    if (v5) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v6 = v5->mUnk_90;
        switch (v6) {
            case 4:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v8 = a0->mUnk_8b;
                if (v8 != 5 && v8 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v9 = func_ov003_02196338(a0);
    } else {
        v9 = 0;
    }
    if (v9 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xd);
}

void func_0201b814(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0202a610 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = func_02028114(a0);
    if (func_0202507c((struct Unk02025bfc *) a0, 0xb, 0x1a, (s32) (((s64) v1 * 0x95 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c((struct Unk02025bfc *) a0, 0x2a, 0x3c, (s32) (((s64) v2 * 0x64 + 0x800) >> 12));
    }
    v3 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 6, 0x1c, (s32) (((s64) v3 * 0x5d + 0x800) >> 12)) == 0) {
        v4 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x2b, 0x42, (s32) (((s64) v4 * -0x1a5 + 0x800) >> 12));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_14(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020350fc(a0);
    if (v5) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v6 = v5->mUnk_90;
        switch (v6) {
            case 4:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v8 = a0->mUnk_8b;
                if (v8 != 5 && v8 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v9 = func_ov003_02196338(a0);
    } else {
        v9 = 0;
    }
    if (v9 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xe);
}

void func_0201b718(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_0201b61c(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_0201b520(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_0201b424(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_0201b328(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_0201b22c(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_0201b130(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}
