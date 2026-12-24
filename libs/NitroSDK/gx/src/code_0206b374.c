#include "code_0206b374.h"
#include "code_0206906c.h"
#include "code_0206ae88.h"
#include "code_0206c660.h"
#include "code_0206c768.h"
#include "code_0206cbc4.h"

void func_0206b784(struct Unk020d467c *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2S_GetBG2ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy16(a0, (void *) (v1 + a1), a2);
}

void func_0206b71c(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2_GetBG3ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy16(a0, (void *) (v1 + a1), a2);
}

void func_0206b6b4(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2S_GetBG3ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy16(a0, (void *) (v1 + a1), a2);
}

void func_0206b64c(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2_GetBG0CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy32(a0, (struct Unk021556a0 *) (v1 + a1), a2);
}

void func_0206b5e4(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2S_GetBG0CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy32(a0, (struct Unk021556a0 *) (v1 + a1), a2);
}

void func_0206b57c(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2_GetBG1CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy32(a0, (struct Unk021556a0 *) (v1 + a1), a2);
}

void func_0206b514(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2S_GetBG1CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy32(a0, (struct Unk021556a0 *) (v1 + a1), a2);
}

void func_0206b4ac(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2_GetBG2CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy32(a0, (struct Unk021556a0 *) (v1 + a1), a2);
}

void func_0206b444(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2S_GetBG2CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy32(a0, (struct Unk021556a0 *) (v1 + a1), a2);
}

void func_0206b3dc(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2_GetBG3CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy32(a0, (struct Unk021556a0 *) (v1 + a1), a2);
}

void func_0206b374(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s32) G2S_GetBG3CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, (void *) (v1 + a1), a2);
        return;
    }
    MIi_CpuCopy32(a0, (struct Unk021556a0 *) (v1 + a1), a2);
}
