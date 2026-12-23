#include "code_0206ff7c.h"

s16 func_02070154(void);

s32 WBT_AidbitmapToAid(s32 mask) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if ((mask >> i) & 1) {
            return i;
        }
    }
    return -1;
}

s32 WBT_CalcPacketbitmapSize(s32 a) {
    s32 s;
    s32 t;
    s32 u;
    s32 q;

    s = func_02070154();
    u = (a % s != 0) ? 1 : 0;
    q = a / s;
    t = q + u;
    return (((t & 31) != 0 ? 1 : 0) + (t >> 5)) * 4;
}
