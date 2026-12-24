#include "main/code_020cbdac.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cad58.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"

struct Unk02159e30B *data_02159e30 = NULL;
char *data_02143b9c[14] = {"stat.bmg",    "etc.bmg",     "main.bmg",    "item.bmg",  "event.bmg",
                           "dogshow.bmg", "agility.bmg", "walking.bmg", "shop.bmg",  "net.bmg",
                           "video.bmg",   "option.bmg",  "test.bmg",    "npcdog.bmg"};

void func_020cbea0(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk020cbc38 *v1;
    enum { func_020cbea0_enum } v3;
    s32 v2;
    char b4[0x40];

    if (data_02159e30->mUnk_04[a1] != 0) {
        return;
    }
    v1 = func_020038a8(a0, sizeof(struct Unk020cbc38));
    v2 = (s32) data_02143b9c[a1];
    v3 = func_020cbea0_enum;
    if (v3 != 0) {
        func_0205ece8(b4, sizeof(b4), "/Message/%s/%s", v3, v2);
    } else {
        func_0205ece8(b4, sizeof(b4), "/Message/%s", v2);
    }
    func_020cbc38(v1, func_020c79a0(a0, b4));
    data_02159e30->mUnk_04[a1] = (struct Unk020cb9f8 *) v1;
}

void func_020cbdac(void *a0) {
    struct Unk02159e30B *v1;
    s16 v2;
    struct Unk020cbc38 *v4;
    enum { func_020cbdac_enum } v3;
    s32 v5;
    char b4[0x40];

    v1 = func_020038a8(a0, sizeof(struct Unk02159e30B));
    v1->mUnk_00 = 0;
    for (v2 = 0; v2 < 0xe; v2++) {
        v1->mUnk_04[v2] = 0;
    }
    data_02159e30 = v1;
    if (data_02159e30->mUnk_04[0] != 0) {
        return;
    }
    v4 = func_020038a8(a0, sizeof(struct Unk020cbc38));
    v5 = (s32) data_02143b9c[0];
    v3 = func_020cbdac_enum;
    if (v3 != 0) {
        func_0205ece8(b4, sizeof(b4), "/Message/%s/%s", v3, v5);
    } else {
        func_0205ece8(b4, sizeof(b4), "/Message/%s", v5);
    }
    func_020cbc38(v4, func_020c79a0(a0, b4));
    data_02159e30->mUnk_04[0] = (struct Unk020cb9f8 *) v4;
    data_02159e30->mUnk_00 |= 1;
}
