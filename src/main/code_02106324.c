#include "main/code_02106324.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02102570.h"

u16 data_02146e54[2] = {2, 0xffff};

u16 data_02146e5c[2] = {1, 0xffff};

u16 data_02146e60[2] = {0, 0xffff};

u16 data_02146e74[6] = {5, 22, 8, 25, 14, 0xffff};

u16 *data_02146e80[3] = {data_02146e98, data_02146ea4, data_02146e74};

u16 *data_02146e8c[3] = {data_02146e60, data_02146e5c, data_02146e54};

u16 data_02146e98[6] = {3, 20, 6, 23, 12, 0xffff};

u16 data_02146ea4[6] = {4, 21, 7, 24, 13, 0xffff};

void func_021063a0(struct Unk021063a0Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (func_01ffdb08((s16) v1) != 0) {
            func_02102bc0(2, data_02146e80[v1], 1);
            func_02102bc0(2, data_02146e8c[v1], v4);
            a0->mUnk_0c[v1] = 1;
        } else {
            func_02102bc0(2, data_02146e80[v1], v2);
            func_02102bc0(2, data_02146e8c[v1], 1);
            a0->mUnk_0c[v1] = v3;
        }
        v1++;
    } while (v1 < 3);
}

void func_02106324(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 b0[3];

    v1 = a0;
    v2 = func_020a5d54();
    v3 = 0;
    v4 = b0;
    v5 = 0;
    do {
        v4[v3] = v5;
        v3++;
    } while (v3 < 3);
    if (v2 >= 0 && v2 < 3) {
        v4[v2] = 1;
    }
    v6 = 0;
    do {
        func_02102c14(2, (u16) v1, b0[v6]);
        v6++;
        v1++;
    } while (v6 < 3);
}
