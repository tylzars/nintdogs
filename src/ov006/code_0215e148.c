#include "ov006/code_0215e148.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02025f1c.h"
#include "code_02034b38.h"
#include "code_0203de80.h"

// non-matching: order: 4 words differ (first +0x70)
void func_ov006_0215e148(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    u16 v16;

    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_8e;
    switch (v1) {
        case 0:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v4 = (u32) (v3 << 0x10) >> 0x1d;
            v2->mUnk_00 = v3;
            switch (v4) {
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 0;
                    return;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x154);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 0;
                    return;
                case 2:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x155);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 0;
                    return;
                case 3:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 1;
                    return;
                default:
                    return;
            }
            break;
        case 2:
            v5 = data_0214da84;
            v6 = v5->mUnk_00 * 0x10dcd + 1;
            v7 = (u32) (v6 << 0x10) >> 0x1d;
            v5->mUnk_00 = v6;
            switch (v7) {
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 2;
                    return;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x162);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 2;
                    return;
                case 2:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 6);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 2;
                    return;
                case 3:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x155);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 2;
                    return;
                default:
                    return;
            }
            break;
        case 3:
            v8 = data_0214da84;
            v9 = v8->mUnk_00 * 0x10dcd + 1;
            v10 = (u32) (v9 << 0x10) >> 0x1d;
            v8->mUnk_00 = v9;
            switch (v10) {
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 2;
                    return;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x162);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 2;
                    return;
                case 2:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x163);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 2;
                    return;
                case 3:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 6);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 2;
                    return;
                default:
                    return;
            }
            break;
        case 1:
            v11 = data_0214da84;
            v12 = v11->mUnk_00 * 0x10dcd + 1;
            v13 = (u32) (v12 << 0x10) >> 0x1d;
            v11->mUnk_00 = v12;
            switch (v13) {
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x84);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 0;
                    return;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 0;
                    return;
                case 2:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 6);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 0;
                    return;
                case 3:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8d);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 0;
                    return;
                default:
                    return;
            }
            break;
        case 4:
            v14 = data_0214da84;
            v15 = v14->mUnk_00 * 0x10dcd + 1;
            v14->mUnk_00 = v15;
            v16 = (u32) (v15 << 0x10) >> 0x1d;
            switch (v16) {
                default:
                    return;
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 2;
                    return;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 6);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 2;
                    return;
                case 2:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x84);
                    func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 2;
                    return;
            }
            break;
        default:
            return;
    }
}
