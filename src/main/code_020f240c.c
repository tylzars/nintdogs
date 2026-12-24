#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f30a4.h"
#include "wide_string_functions.h"

struct Unk020f240c_109 data_02144ca0[16] = {
    {8, 8},    {0x10, 0x10}, {0x20, 0x20}, {0x40, 0x40}, {0x10, 8}, {0x20, 8}, {0x20, 0x10}, {0x40, 0x20},
    {8, 0x10}, {8, 0x20},    {0x10, 0x20}, {0x20, 0x40}, {0, 0},    {0, 0},    {0, 0},       {0, 0}};

void func_020f240c(struct Unk020f240cV *a0, Unk02085d14 *a1, struct Unk020f240cT *a2, s32 a3, s32 a4, s32 a5) {
    s32 v14;
    s32 v10;
    s32 v11;
    u16 v26;
    u32 v24;
    u32 v25;
    struct Unk020f2774 *v5;
    s32 v3;
    s32 v6;
    struct Unk020f240cW *v4;
    struct Unk020f240c_108 *v7;
    s32 v9;
    struct Unk020f240cW *v18;
    s32 v15;
    u32 v22;
    s32 v23;

    v5 = data_02159eb8->mUnk_6b18.mUnk_830;
    v3 = a2->mUnk_0c[a3].mUnk_00;
    v4 = &a0->mUnk_18;
    v6 = GetLayoutEntryRecordCount(a1, v3);
    v7 = GetLayoutEntry(a1, v3);
    v4->mUnk_10 = GetLayoutEntryFirstRecord(a1, v3);
    v15 = v4->mUnk_10->mUnk_00[0].mUnk_08;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    a0->mUnk_04 = 1;
    a0->mUnk_08 = 1;
    a0->mUnk_10 = v5;
    a0->mUnk_00 = a4;
    v4->mUnk_04 = v3;
    a0->mUnk_18.mUnk_00 = a3;
    v4->mUnk_08 = v6;
    v4->mUnk_19c = a5 + (v15 << 7);
    v14 = 0;
    if (v6 > 0) {
        v18 = &a0->mUnk_18;
        for (; v14 < v6; v14++) {
            v22 = v4->mUnk_10->mUnk_00[v14].mUnk_00;
            v23 = (v22 >> 0x1e) + ((u32) (v22 << 0x10) >> 0x1e << 2);
            v24 = data_02144ca0[v23].mUnk_00;
            v25 = data_02144ca0[v23].mUnk_02;
            v4->mUnk_114[v14] = v10;
            v4->mUnk_154[v14] = v11;
            v26 = (v24 >> 3) * (v25 >> 3);
            if (v26 != 0 && v26 <= 0x40) {
                func_02086528((struct Unk02086528 *) ((u8 *) v18->mUnk_14 + v14 * 0x10),
                              (struct Unk02007344 *) data_02159eb8->mUnk_6b18.mUnk_830, v24, v25, 0, 0);
                data_02159eb8->mUnk_6b18.mUnk_830 =
                    (struct Unk020f2774 *) ((u8 *) data_02159eb8->mUnk_6b18.mUnk_830 + (v26 << 5));
            }
            v10 += v24;
            v9 += v26;
            data_02159eb8->mUnk_00 = data_02159eb8->mUnk_00 + 1;
            if (v10 >= v7->mUnk_00) {
                v11 += v25;
                v10 = 0;
            }
        }
    }
    v4->mUnk_0c = v9;
    a0->mUnk_0c = v7->mUnk_00;
    a0->mUnk_0e = v7->mUnk_01;
    a0->mUnk_14 = v9 << 5;
    v4->mUnk_198 = a5;
}
