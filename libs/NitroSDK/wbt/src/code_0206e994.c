#include "code_0206e994.h"
#include "code_020652a4.h"
#include "code_0206dc00.h"

void WBTi_NotifySystemCallback(Unk0206dc00F *transfer, s32 event, s32 entryIndex, u16 result) {
    Unk0206dc00D *v1;
    Unk0206dc00E *v2;
    u32 v3;
    void (*v4)(Unk0206dc00E *a);

    v1 = &transfer->mUnk_1d4[entryIndex];
    v2 = &transfer->mUnk_138;
    if (event != 0xd && v1->mUnk_02 == v1->mUnk_03) {
        return;
    }
    v2->mUnk_00 = 0xc;
    v2->mUnk_0a = 1 << entryIndex;
    v1->mUnk_03 = v1->mUnk_02;
    v2->mUnk_0d = v1->mUnk_02;
    v2->mUnk_0e = result;
    switch (event) {
        case 8:
            v2->mUnk_14.a.mUnk_14 = v1->mUnk_10;
            break;
        case 2:
            v2->mUnk_14.b.mUnk_14 = v1->mUnk_0a;
            v2->mUnk_14.b.mUnk_16 = v1->mUnk_06;
            v2->mUnk_14.b.mUnk_18 = v1->mUnk_04;
            break;
        case 0xa:
            v3 = v1->mUnk_0d;
            if (v3 > 9) {
                v2->mUnk_14.c.mUnk_1d = 0;
            } else {
                v2->mUnk_14.c.mUnk_1d = v3;
                MI_CpuCopy8(v1->mUnk_20, v2->mUnk_14.c.mUnk_14, v2->mUnk_14.c.mUnk_1d);
            }
            break;
        case 12:
        case 14:
            break;
    }
    v2->mUnk_04 = event;
    v4 = v2->mUnk_10.mUnk_cb;
    if (v4 == 0) {
        return;
    }
    v4(v2);
}

void WBTi_NotifyCompletionCallback(Unk0206dc00F *transfer, s32 event, s32 entryIndex) {
    u16 v1;
    Unk0206dc00D *v2;
    s32 v3;
    s32 v4;
    void (*v5)(Unk0206dc00E *a);

    v2 = &transfer->mUnk_1d4[entryIndex];
    v1 = 1 << entryIndex;
    transfer->mUnk_00.mUnk_0a = v1;
    v3 = v2->mUnk_02;
    if (transfer->mUnk_00.mUnk_0c != v3) {
        return;
    }
    transfer->mUnk_00.mUnk_0d = v3;
    v4 = transfer->mUnk_00.mUnk_08;
    if ((v4 & v1) != 0) {
        transfer->mUnk_00.mUnk_08 = v4 & ~v1;
        switch (event) {
            case 3:
                transfer->mUnk_00.mUnk_14.b.mUnk_14 = v2->mUnk_0a;
                transfer->mUnk_00.mUnk_14.b.mUnk_16 = v2->mUnk_06;
                transfer->mUnk_00.mUnk_14.b.mUnk_18 = v2->mUnk_04;
                break;
            case 0:
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                break;
        }
        transfer->mUnk_00.mUnk_04 = event;
        v5 = transfer->mUnk_00.mUnk_10.mUnk_cb;
        if (v5 != 0) {
            v5(&transfer->mUnk_00);
        }
    }
    if (transfer->mUnk_00.mUnk_08 == 0) {
        transfer->mUnk_00.mUnk_00 = 0;
    }
}
