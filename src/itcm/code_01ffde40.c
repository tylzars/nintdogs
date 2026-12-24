#include "itcm/code_01ffde40.h"
#include "code_0209b160.h"

struct Unk02159e2c *func_01ffdf78(struct Unk02159e2c *a0) {
    s32 v1;
    s32 v2;
    struct Unk02159e2c *v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) a0 + 0x10);
    if (v1 == 0) {
        return a0;
    }
    v2 = v1;
    do {
        v3 = (struct Unk02159e2c *) (*(u8 *) ((u8 *) v2 + 1) & 1);
        if (v3 == 0) {
            v4 = *(s32 *) ((u8 *) v2 + 0x14);
            if (v4 != 0) {
                v3 = (struct Unk02159e2c *) ((s32(*)()) v4)(v2);
            }
            v5 = *(s32 *) ((u8 *) v2 + 0x18);
            if (v5 != 0) {
                v3 = (struct Unk02159e2c *) ((s32(*)()) v5)(v2);
            }
        }
        v2 = *(s32 *) ((u8 *) v2 + 0xc);
    } while (v2 != v1);
    return v3;
}
