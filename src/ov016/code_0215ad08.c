#include "ov016/code_0215ad08.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"

void func_ov016_0215ae40(void) {}

struct Unk02004270Z *func_ov016_0215ad08(struct Unk0207d42cB **a0) {
    struct Unk0200562c *v1;
    struct Unk02005e08 b16;

    func_02005e08(&b16);
    b16.mUnk_02 = 5;
    b16.mUnk_04 = 0x14;
    b16.mUnk_16 = 3;
    b16.mUnk_18 = 0x10;
    b16.mUnk_06 = 1;
    b16.mUnk_08 = 0;
    b16.mUnk_0a = 1;
    b16.mUnk_0c = 0;
    b16.mUnk_0e = 4;
    b16.mUnk_10 = 0x60;
    b16.mUnk_1c = 0x180;
    b16.mUnk_1e = 8;
    v1 = func_0200562c(a0, &b16);
    func_020054dc(v1, 1, 1);
    func_020055fc(&v1->mUnk_2c, 2, 0, 0, 1, 5, 1, 0);
    func_020055a4(&v1->mUnk_2c, 1, 0, 0, 0, 5, 1);
    func_020055a4(&v1->mUnk_78, 2, 0, 0, 0, 2, 1);
    func_02005504(&v1->mUnk_78, 0, 0, 1, 0, 0);
    func_020054c4(v1, 0x200010);
    return (struct Unk02004270Z *) v1;
}
