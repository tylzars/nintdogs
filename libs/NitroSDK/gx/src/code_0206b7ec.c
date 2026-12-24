#include "code_0206b7ec.h"
#include "code_0206906c.h"
#include "code_0206ae88.h"
#include "code_0206c660.h"
#include "code_0206cbc4.h"

void func_0206b98c(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2_GetBG0ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy16(a0, (void *) (v1 + a1), a2);
}

void func_0206b924(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2S_GetBG0ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy16(a0, (void *) (v1 + a1), a2);
}

void func_0206b8bc(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2_GetBG1ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy16(a0, (void *) (v1 + a1), a2);
}

void func_0206b854(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2S_GetBG1ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy16(a0, (void *) (v1 + a1), a2);
}

void func_0206b7ec(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2_GetBG2ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy16(a0, (void *) (v1 + a1), a2);
}
