#include "ov004/code_0216a5a4.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203b0ac.h"
#include "fixed_arctangent.h"

static inline u16 func_ov004_0216a5a4_inline(s32 v8) {
    return (u16) v8;
}

void func_ov004_0216a5a4(struct Unk0200cf88 *a0) {
    struct Unkov004_0216e2f0 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk0214da84 **v19;
    struct Unk0214da84 *v20;
    s32 v21;
    s16 v22;
    struct Unk0214da84 *v23;
    s32 v24;
    s16 v25;
    struct Unk0214da84 **v26;
    struct Unk0214da84 *v27;
    s32 v28;
    s16 v29;
    struct Unk0214da84 *v30;
    s32 v31;
    s16 v32;
    struct Unk0214da84 **v33;
    struct Unk0214da84 *v34;
    s32 v35;
    s16 v36;
    struct Unk0214da84 *v37;
    s32 v38;
    s16 v39;
    struct Unk0214da84 **v40;
    struct Unk0214da84 *v41;
    s32 v42;
    s16 v43;
    struct Unk0214da84 *v44;
    s32 v45;
    s16 v46;
    struct Unk0214da84 **v47;
    struct Unk0214da84 *v48;
    s32 v49;
    s16 v50;
    struct Unk0214da84 *v51;
    s32 v52;
    s16 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    struct Unk02124e64 *v63;
    s32 v64;
    s32 v65;
    s32 v66;
    struct Unkov004_0216a5a4Z b0;

    v1 = &data_ov004_0216e2f0;
    v2 = v1->mUnk_02;
    v3 = v1->mUnk_04;
    v4 = v1->mUnk_06;
    v5 = v1->mUnk_08;
    b0.mUnk_00[0] = v1->mUnk_00;
    b0.mUnk_02 = v2;
    b0.mUnk_04 = v3;
    b0.mUnk_06 = v4;
    b0.mUnk_08 = v5;
    v6 = a0->mUnk_8e;
    if (func_0203b0ac(a0) != 0) {
        switch (v6) {
            case 0:
            case 1:
            case 2:
                v6 = 1;
                break;
            case 3:
            case 4:
                v6 = 4;
                break;
        }
    }
    v7 = data_0214da84;
    v8 = v7->mUnk_00 * 0x10dcd + 1;
    v7->mUnk_00 = v8;
    if ((u16) ((u32) (b0.mUnk_00[v6] * func_ov004_0216a5a4_inline(v8)) >> 0x10) == 0) {
        a0->mUnk_93 = 3;
    }
    v9 = data_0214da84;
    v10 = v9->mUnk_00 * 0x10dcd + 1;
    v11 = (u16) (v10 & 0xfff);
    v9->mUnk_00 = v10;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v11 * 0x5000 + 0x800) >> 12) + 0x5000;
    v12 = a0->mUnk_152 - 0x12;
    switch (v12) {
        default:
            v13 = func_02028114(a0);
            a0->mUnk_484 = (s32) (((s64) v13 * 0x130 + 0x800) >> 12);
            break;
        case 0:
            v14 = func_02028114(a0);
            a0->mUnk_484 = (s32) (((s64) v14 * 0x220 + 0x800) >> 12);
            break;
        case 1:
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 + 0xa000;
            v15 = func_02028114(a0);
            a0->mUnk_484 = (s32) (((s64) v15 * 0x320 + 0x800) >> 12);
            break;
        case 2:
            a0->mUnk_93 = 0;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 + 0x14000;
            v16 = func_02028114(a0);
            a0->mUnk_484 = (s32) (((s64) v16 * 0x3cf + 0x800) >> 12);
            break;
        case 3:
            a0->mUnk_93 = 0;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 + 0x14000;
            v17 = func_02028114(a0);
            a0->mUnk_484 = (s32) (((s64) v17 * 0x579 + 0x800) >> 12);
            break;
        case 4:
            a0->mUnk_93 = 0;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 + 0x14000;
            v18 = func_02028114(a0);
            a0->mUnk_484 = (s32) (((s64) v18 * 0x880 + 0x800) >> 12);
            break;
    }
    switch (v6) {
        case 0:
            v19 = &data_0214da84;
            v20 = *v19;
            v21 = v20->mUnk_00 * 0x10dcd + 1;
            v22 = (u16) (v21 & 0xfff);
            v20->mUnk_00 = v21;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v22 * 0x7000 + 0x800) >> 12) - 0x2000;
            v23 = *v19;
            v24 = v23->mUnk_00 * 0x10dcd + 1;
            v25 = (u16) (v24 & 0xfff);
            v23->mUnk_00 = v24;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = (s32) ((((s64) v25 << 0xe) + 0x800) >> 12) - 0x3000;
            break;
        case 1:
            v26 = &data_0214da84;
            v27 = *v26;
            v28 = v27->mUnk_00 * 0x10dcd + 1;
            v29 = (u16) (v28 & 0xfff);
            v27->mUnk_00 = v28;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v29 * 0x7000 + 0x800) >> 12) - 0x2000;
            v30 = *v26;
            v31 = v30->mUnk_00 * 0x10dcd + 1;
            v32 = (u16) (v31 & 0xfff);
            v30->mUnk_00 = v31;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v32 * 0x6000 + 0x800) >> 12) - 0x5000;
            break;
        case 2:
            v33 = &data_0214da84;
            v34 = *v33;
            v35 = v34->mUnk_00 * 0x10dcd + 1;
            v36 = (u16) (v35 & 0xfff);
            v34->mUnk_00 = v35;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v36 * 0x7000 + 0x800) >> 12) - 0x2000;
            v37 = *v33;
            v38 = v37->mUnk_00 * 0x10dcd + 1;
            v39 = (u16) (v38 & 0xfff);
            v37->mUnk_00 = v38;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = (s32) ((((s64) v39 << 0xe) + 0x800) >> 12) - 0x3000;
            break;
        case 3:
            v40 = &data_0214da84;
            v41 = *v40;
            v42 = v41->mUnk_00 * 0x10dcd + 1;
            v43 = (u16) (v42 & 0xfff);
            v41->mUnk_00 = v42;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v43 * 0x7000 + 0x800) >> 12) - 0x2000;
            v44 = *v40;
            v45 = v44->mUnk_00 * 0x10dcd + 1;
            v46 = (u16) (v45 & 0xfff);
            v44->mUnk_00 = v45;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = (s32) ((((s64) v46 << 0xe) + 0x800) >> 12) - 0x3000;
            break;
        case 4:
            v47 = &data_0214da84;
            v48 = *v47;
            v49 = v48->mUnk_00 * 0x10dcd + 1;
            v50 = (u16) (v49 & 0xfff);
            v48->mUnk_00 = v49;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v50 * 0x7000 + 0x800) >> 12) - 0x2000;
            v51 = *v47;
            v52 = v51->mUnk_00 * 0x10dcd + 1;
            v53 = (u16) (v52 & 0xfff);
            v51->mUnk_00 = v52;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v53 * 0x6000 + 0x800) >> 12) - 0x5000;
            break;
    }
    v54 = func_02028114(a0);
    v55 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v55 * v54 + 0x800) >> 12);
    v56 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v56 * v54 + 0x800) >> 12);
    v57 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v57 * v54 + 0x800) >> 12);
    v58 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08;
    v59 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00;
    v60 = func_02028120((struct Unk02027b28 *) a0);
    v61 = data_02159e78->mUnk_0c - (s32) (((s64) v60 * 0x14cc + 0x800) >> 12);
    if ((s32) (((s64) v59 * v59 + 0x800) >> 12) + (s32) (((s64) v58 * v58 + 0x800) >> 12) >
        (s32) (((s64) v61 * v61 + 0x800) >> 12)) {
        v62 = FX_Atan2Idx(a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00, a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08) >> 4 << 1;
        v63 = data_02124e64;
        v64 = v63->mUnk_00[v62];
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v61 * v64 + 0x800) >> 12);
        v65 = v63->mUnk_00[v62 + 1];
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v61 * v65 + 0x800) >> 12);
    }
    if (!func_020350fc(a0)) {
        return;
    }
    v66 = func_02028114(a0) << 1;
    if (a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 < v66) {
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = v66;
    }
}
