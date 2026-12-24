#include "ov003/code_0215e80c.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_02080f80.h"
#include "code_0208fda4.h"
#include "ov003/code_0215a0a0_ov003.h"

// non-matching: size: 36 bytes larger (0x230 vs 0x20c); 62 words differ (first +0x14)
void func_ov003_0215f23c(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    struct Unk0215a070 *v4;
    s32 (*v5)();
    s32 v6;
    struct Unk0215a070 *v7;
    s32 (*v8)();
    s32 v9;
    struct Unk0215a070 *v10;
    s32 (*v11)();
    s32 v12;
    struct Unk0215a070 *v13;
    s32 (*v14)();
    s32 v15;
    struct Unk0215a070 *v16;
    s32 (*v17)();
    s32 v18;
    struct Unk0215a070 *v19;
    s32 (*v20)();
    s32 v21;
    struct Unk0215a070 *v22;
    s32 (*v23)();
    s32 v24;
    struct Unk0215a070 *v25;
    s32 (*v26)();
    s32 v27;
    struct Unk0215a070 *v28;
    s32 (*v29)();

    a0->mUnk_152 = 0x4d;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_14);
    v3 = a0->mUnk_88;
    v4 = data_0215a070;
    if (v4) {
        v4 = v4->mUnk_00.mUnk_00;
    }
    v5 = (s32(*)())((s32 *) data_021384e0)[v3];
    if (!v4) {
        v4 = 0;
    }
    func_02081208(v4, 0x3f, v5);
    v6 = a0->mUnk_88;
    v7 = data_0215a070;
    if (v7) {
        v7 = v7->mUnk_00.mUnk_00;
    }
    v8 = (s32(*)())((s32 *) data_021384e0)[v6];
    if (!v7) {
        v7 = 0;
    }
    func_02081208(v7, 0x40, v8);
    v9 = a0->mUnk_88;
    v10 = data_0215a070;
    if (v10) {
        v10 = v10->mUnk_00.mUnk_00;
    }
    v11 = (s32(*)())((s32 *) data_021384e0)[v9];
    if (!v10) {
        v10 = 0;
    }
    func_02081208(v10, 0x41, v11);
    v12 = a0->mUnk_88;
    v13 = data_0215a070;
    if (v13) {
        v13 = v13->mUnk_00.mUnk_00;
    }
    v14 = (s32(*)())((s32 *) data_021384c8)[v12];
    if (!v13) {
        v13 = 0;
    }
    func_02081208(v13, 0x42, v14);
    v15 = a0->mUnk_88;
    v16 = data_0215a070;
    if (v16) {
        v16 = v16->mUnk_00.mUnk_00;
    }
    v17 = (s32(*)())((s32 *) data_021384c8)[v15];
    if (!v16) {
        v16 = 0;
    }
    func_02081208(v16, 0x43, v17);
    v18 = a0->mUnk_88;
    v19 = data_0215a070;
    if (v19) {
        v19 = v19->mUnk_00.mUnk_00;
    }
    v20 = (s32(*)())((s32 *) data_021384c8)[v18];
    if (!v19) {
        v19 = 0;
    }
    func_02081208(v19, 0x44, v20);
    v21 = a0->mUnk_88;
    v22 = data_0215a070;
    if (v22) {
        v22 = v22->mUnk_00.mUnk_00;
    }
    v23 = (s32(*)())((s32 *) data_021384b0)[v21];
    if (!v22) {
        v22 = 0;
    }
    func_02081208(v22, 0x45, v23);
    v24 = a0->mUnk_88;
    v25 = data_0215a070;
    if (v25) {
        v25 = v25->mUnk_00.mUnk_00;
    }
    v26 = (s32(*)())((s32 *) data_021384b0)[v24];
    if (!v25) {
        v25 = 0;
    }
    func_02081208(v25, 0x46, v26);
    v27 = a0->mUnk_88;
    v28 = data_0215a070;
    if (v28) {
        v28 = v28->mUnk_00.mUnk_00;
    }
    v29 = (s32(*)())((s32 *) data_021384b0)[v27];
    if (!v28) {
        v28 = 0;
    }
    func_02081208(v28, 0x47, v29);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

// non-matching: size: 36 bytes larger (0x230 vs 0x20c); 62 words differ (first +0x14)
void func_ov003_0215f030(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    struct Unk0215a070 *v4;
    s32 (*v5)();
    s32 v6;
    struct Unk0215a070 *v7;
    s32 (*v8)();
    s32 v9;
    struct Unk0215a070 *v10;
    s32 (*v11)();
    s32 v12;
    struct Unk0215a070 *v13;
    s32 (*v14)();
    s32 v15;
    struct Unk0215a070 *v16;
    s32 (*v17)();
    s32 v18;
    struct Unk0215a070 *v19;
    s32 (*v20)();
    s32 v21;
    struct Unk0215a070 *v22;
    s32 (*v23)();
    s32 v24;
    struct Unk0215a070 *v25;
    s32 (*v26)();
    s32 v27;
    struct Unk0215a070 *v28;
    s32 (*v29)();

    a0->mUnk_152 = 0x4e;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_18);
    v3 = a0->mUnk_88;
    v4 = data_0215a070;
    if (v4) {
        v4 = v4->mUnk_00.mUnk_00;
    }
    v5 = (s32(*)())((s32 *) data_021384e0)[v3];
    if (!v4) {
        v4 = 0;
    }
    func_02081208(v4, 0x3f, v5);
    v6 = a0->mUnk_88;
    v7 = data_0215a070;
    if (v7) {
        v7 = v7->mUnk_00.mUnk_00;
    }
    v8 = (s32(*)())((s32 *) data_021384e0)[v6];
    if (!v7) {
        v7 = 0;
    }
    func_02081208(v7, 0x40, v8);
    v9 = a0->mUnk_88;
    v10 = data_0215a070;
    if (v10) {
        v10 = v10->mUnk_00.mUnk_00;
    }
    v11 = (s32(*)())((s32 *) data_021384e0)[v9];
    if (!v10) {
        v10 = 0;
    }
    func_02081208(v10, 0x41, v11);
    v12 = a0->mUnk_88;
    v13 = data_0215a070;
    if (v13) {
        v13 = v13->mUnk_00.mUnk_00;
    }
    v14 = (s32(*)())((s32 *) data_021384c8)[v12];
    if (!v13) {
        v13 = 0;
    }
    func_02081208(v13, 0x42, v14);
    v15 = a0->mUnk_88;
    v16 = data_0215a070;
    if (v16) {
        v16 = v16->mUnk_00.mUnk_00;
    }
    v17 = (s32(*)())((s32 *) data_021384c8)[v15];
    if (!v16) {
        v16 = 0;
    }
    func_02081208(v16, 0x43, v17);
    v18 = a0->mUnk_88;
    v19 = data_0215a070;
    if (v19) {
        v19 = v19->mUnk_00.mUnk_00;
    }
    v20 = (s32(*)())((s32 *) data_021384c8)[v18];
    if (!v19) {
        v19 = 0;
    }
    func_02081208(v19, 0x44, v20);
    v21 = a0->mUnk_88;
    v22 = data_0215a070;
    if (v22) {
        v22 = v22->mUnk_00.mUnk_00;
    }
    v23 = (s32(*)())((s32 *) data_021384b0)[v21];
    if (!v22) {
        v22 = 0;
    }
    func_02081208(v22, 0x45, v23);
    v24 = a0->mUnk_88;
    v25 = data_0215a070;
    if (v25) {
        v25 = v25->mUnk_00.mUnk_00;
    }
    v26 = (s32(*)())((s32 *) data_021384b0)[v24];
    if (!v25) {
        v25 = 0;
    }
    func_02081208(v25, 0x46, v26);
    v27 = a0->mUnk_88;
    v28 = data_0215a070;
    if (v28) {
        v28 = v28->mUnk_00.mUnk_00;
    }
    v29 = (s32(*)())((s32 *) data_021384b0)[v27];
    if (!v28) {
        v28 = 0;
    }
    func_02081208(v28, 0x47, v29);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

// non-matching: size: 36 bytes larger (0x22c vs 0x208); 63 words differ (first +0x4)
void func_ov003_0215ee28(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    struct Unk0215a070 *v4;
    s32 (*v5)();
    s32 v6;
    struct Unk0215a070 *v7;
    s32 (*v8)();
    s32 v9;
    struct Unk0215a070 *v10;
    s32 (*v11)();
    s32 v12;
    struct Unk0215a070 *v13;
    s32 (*v14)();
    s32 v15;
    struct Unk0215a070 *v16;
    s32 (*v17)();
    s32 v18;
    struct Unk0215a070 *v19;
    s32 (*v20)();
    s32 v21;
    struct Unk0215a070 *v22;
    s32 (*v23)();
    s32 v24;
    struct Unk0215a070 *v25;
    s32 (*v26)();
    s32 v27;
    struct Unk0215a070 *v28;
    s32 (*v29)();

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f2;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_1c);
    v3 = a0->mUnk_88;
    v4 = data_0215a070;
    if (v4) {
        v4 = v4->mUnk_00.mUnk_00;
    }
    v5 = (s32(*)())((s32 *) data_021384e0)[v3];
    if (!v4) {
        v4 = 0;
    }
    func_02081208(v4, 0x3f, v5);
    v6 = a0->mUnk_88;
    v7 = data_0215a070;
    if (v7) {
        v7 = v7->mUnk_00.mUnk_00;
    }
    v8 = (s32(*)())((s32 *) data_021384e0)[v6];
    if (!v7) {
        v7 = 0;
    }
    func_02081208(v7, 0x40, v8);
    v9 = a0->mUnk_88;
    v10 = data_0215a070;
    if (v10) {
        v10 = v10->mUnk_00.mUnk_00;
    }
    v11 = (s32(*)())((s32 *) data_021384e0)[v9];
    if (!v10) {
        v10 = 0;
    }
    func_02081208(v10, 0x41, v11);
    v12 = a0->mUnk_88;
    v13 = data_0215a070;
    if (v13) {
        v13 = v13->mUnk_00.mUnk_00;
    }
    v14 = (s32(*)())((s32 *) data_021384c8)[v12];
    if (!v13) {
        v13 = 0;
    }
    func_02081208(v13, 0x42, v14);
    v15 = a0->mUnk_88;
    v16 = data_0215a070;
    if (v16) {
        v16 = v16->mUnk_00.mUnk_00;
    }
    v17 = (s32(*)())((s32 *) data_021384c8)[v15];
    if (!v16) {
        v16 = 0;
    }
    func_02081208(v16, 0x43, v17);
    v18 = a0->mUnk_88;
    v19 = data_0215a070;
    if (v19) {
        v19 = v19->mUnk_00.mUnk_00;
    }
    v20 = (s32(*)())((s32 *) data_021384c8)[v18];
    if (!v19) {
        v19 = 0;
    }
    func_02081208(v19, 0x44, v20);
    v21 = a0->mUnk_88;
    v22 = data_0215a070;
    if (v22) {
        v22 = v22->mUnk_00.mUnk_00;
    }
    v23 = (s32(*)())((s32 *) data_021384b0)[v21];
    if (!v22) {
        v22 = 0;
    }
    func_02081208(v22, 0x45, v23);
    v24 = a0->mUnk_88;
    v25 = data_0215a070;
    if (v25) {
        v25 = v25->mUnk_00.mUnk_00;
    }
    v26 = (s32(*)())((s32 *) data_021384b0)[v24];
    if (!v25) {
        v25 = 0;
    }
    func_02081208(v25, 0x46, v26);
    v27 = a0->mUnk_88;
    v28 = data_0215a070;
    if (v28) {
        v28 = v28->mUnk_00.mUnk_00;
    }
    v29 = (s32(*)())((s32 *) data_021384b0)[v27];
    if (!v28) {
        v28 = 0;
    }
    func_02081208(v28, 0x47, v29);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

// non-matching: size: 36 bytes larger (0x228 vs 0x204); 62 words differ (first +0x4)
void func_ov003_0215ec24(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    struct Unk0215a070 *v4;
    s32 (*v5)();
    s32 v6;
    struct Unk0215a070 *v7;
    s32 (*v8)();
    s32 v9;
    struct Unk0215a070 *v10;
    s32 (*v11)();
    s32 v12;
    struct Unk0215a070 *v13;
    s32 (*v14)();
    s32 v15;
    struct Unk0215a070 *v16;
    s32 (*v17)();
    s32 v18;
    struct Unk0215a070 *v19;
    s32 (*v20)();
    s32 v21;
    struct Unk0215a070 *v22;
    s32 (*v23)();
    s32 v24;
    struct Unk0215a070 *v25;
    s32 (*v26)();
    s32 v27;
    struct Unk0215a070 *v28;
    s32 (*v29)();

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f4;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_20);
    v3 = a0->mUnk_88;
    v4 = data_0215a070;
    if (v4) {
        v4 = v4->mUnk_00.mUnk_00;
    }
    v5 = (s32(*)())((s32 *) data_021384e0)[v3];
    if (!v4) {
        v4 = 0;
    }
    func_02081208(v4, 0x3f, v5);
    v6 = a0->mUnk_88;
    v7 = data_0215a070;
    if (v7) {
        v7 = v7->mUnk_00.mUnk_00;
    }
    v8 = (s32(*)())((s32 *) data_021384e0)[v6];
    if (!v7) {
        v7 = 0;
    }
    func_02081208(v7, 0x40, v8);
    v9 = a0->mUnk_88;
    v10 = data_0215a070;
    if (v10) {
        v10 = v10->mUnk_00.mUnk_00;
    }
    v11 = (s32(*)())((s32 *) data_021384e0)[v9];
    if (!v10) {
        v10 = 0;
    }
    func_02081208(v10, 0x41, v11);
    v12 = a0->mUnk_88;
    v13 = data_0215a070;
    if (v13) {
        v13 = v13->mUnk_00.mUnk_00;
    }
    v14 = (s32(*)())((s32 *) data_021384c8)[v12];
    if (!v13) {
        v13 = 0;
    }
    func_02081208(v13, 0x42, v14);
    v15 = a0->mUnk_88;
    v16 = data_0215a070;
    if (v16) {
        v16 = v16->mUnk_00.mUnk_00;
    }
    v17 = (s32(*)())((s32 *) data_021384c8)[v15];
    if (!v16) {
        v16 = 0;
    }
    func_02081208(v16, 0x43, v17);
    v18 = a0->mUnk_88;
    v19 = data_0215a070;
    if (v19) {
        v19 = v19->mUnk_00.mUnk_00;
    }
    v20 = (s32(*)())((s32 *) data_021384c8)[v18];
    if (!v19) {
        v19 = 0;
    }
    func_02081208(v19, 0x44, v20);
    v21 = a0->mUnk_88;
    v22 = data_0215a070;
    if (v22) {
        v22 = v22->mUnk_00.mUnk_00;
    }
    v23 = (s32(*)())((s32 *) data_021384b0)[v21];
    if (!v22) {
        v22 = 0;
    }
    func_02081208(v22, 0x45, v23);
    v24 = a0->mUnk_88;
    v25 = data_0215a070;
    if (v25) {
        v25 = v25->mUnk_00.mUnk_00;
    }
    v26 = (s32(*)())((s32 *) data_021384b0)[v24];
    if (!v25) {
        v25 = 0;
    }
    func_02081208(v25, 0x46, v26);
    v27 = a0->mUnk_88;
    v28 = data_0215a070;
    if (v28) {
        v28 = v28->mUnk_00.mUnk_00;
    }
    v29 = (s32(*)())((s32 *) data_021384b0)[v27];
    if (!v28) {
        v28 = 0;
    }
    func_02081208(v28, 0x47, v29);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

// non-matching: size: 36 bytes larger (0x230 vs 0x20c); 62 words differ (first +0x14)
void func_ov003_0215ea18(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    struct Unk0215a070 *v4;
    s32 (*v5)();
    s32 v6;
    struct Unk0215a070 *v7;
    s32 (*v8)();
    s32 v9;
    struct Unk0215a070 *v10;
    s32 (*v11)();
    s32 v12;
    struct Unk0215a070 *v13;
    s32 (*v14)();
    s32 v15;
    struct Unk0215a070 *v16;
    s32 (*v17)();
    s32 v18;
    struct Unk0215a070 *v19;
    s32 (*v20)();
    s32 v21;
    struct Unk0215a070 *v22;
    s32 (*v23)();
    s32 v24;
    struct Unk0215a070 *v25;
    s32 (*v26)();
    s32 v27;
    struct Unk0215a070 *v28;
    s32 (*v29)();

    a0->mUnk_152 = 0x6a;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x51;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_24);
    v3 = a0->mUnk_88;
    v4 = data_0215a070;
    if (v4) {
        v4 = v4->mUnk_00.mUnk_00;
    }
    v5 = (s32(*)())((s32 *) data_021384e0)[v3];
    if (!v4) {
        v4 = 0;
    }
    func_02081208(v4, 0x3f, v5);
    v6 = a0->mUnk_88;
    v7 = data_0215a070;
    if (v7) {
        v7 = v7->mUnk_00.mUnk_00;
    }
    v8 = (s32(*)())((s32 *) data_021384e0)[v6];
    if (!v7) {
        v7 = 0;
    }
    func_02081208(v7, 0x40, v8);
    v9 = a0->mUnk_88;
    v10 = data_0215a070;
    if (v10) {
        v10 = v10->mUnk_00.mUnk_00;
    }
    v11 = (s32(*)())((s32 *) data_021384e0)[v9];
    if (!v10) {
        v10 = 0;
    }
    func_02081208(v10, 0x41, v11);
    v12 = a0->mUnk_88;
    v13 = data_0215a070;
    if (v13) {
        v13 = v13->mUnk_00.mUnk_00;
    }
    v14 = (s32(*)())((s32 *) data_021384c8)[v12];
    if (!v13) {
        v13 = 0;
    }
    func_02081208(v13, 0x42, v14);
    v15 = a0->mUnk_88;
    v16 = data_0215a070;
    if (v16) {
        v16 = v16->mUnk_00.mUnk_00;
    }
    v17 = (s32(*)())((s32 *) data_021384c8)[v15];
    if (!v16) {
        v16 = 0;
    }
    func_02081208(v16, 0x43, v17);
    v18 = a0->mUnk_88;
    v19 = data_0215a070;
    if (v19) {
        v19 = v19->mUnk_00.mUnk_00;
    }
    v20 = (s32(*)())((s32 *) data_021384c8)[v18];
    if (!v19) {
        v19 = 0;
    }
    func_02081208(v19, 0x44, v20);
    v21 = a0->mUnk_88;
    v22 = data_0215a070;
    if (v22) {
        v22 = v22->mUnk_00.mUnk_00;
    }
    v23 = (s32(*)())((s32 *) data_021384b0)[v21];
    if (!v22) {
        v22 = 0;
    }
    func_02081208(v22, 0x45, v23);
    v24 = a0->mUnk_88;
    v25 = data_0215a070;
    if (v25) {
        v25 = v25->mUnk_00.mUnk_00;
    }
    v26 = (s32(*)())((s32 *) data_021384b0)[v24];
    if (!v25) {
        v25 = 0;
    }
    func_02081208(v25, 0x46, v26);
    v27 = a0->mUnk_88;
    v28 = data_0215a070;
    if (v28) {
        v28 = v28->mUnk_00.mUnk_00;
    }
    v29 = (s32(*)())((s32 *) data_021384b0)[v27];
    if (!v28) {
        v28 = 0;
    }
    func_02081208(v28, 0x47, v29);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

// non-matching: size: 36 bytes larger (0x230 vs 0x20c); 62 words differ (first +0x14)
void func_ov003_0215e80c(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    struct Unk0215a070 *v4;
    s32 (*v5)();
    s32 v6;
    struct Unk0215a070 *v7;
    s32 (*v8)();
    s32 v9;
    struct Unk0215a070 *v10;
    s32 (*v11)();
    s32 v12;
    struct Unk0215a070 *v13;
    s32 (*v14)();
    s32 v15;
    struct Unk0215a070 *v16;
    s32 (*v17)();
    s32 v18;
    struct Unk0215a070 *v19;
    s32 (*v20)();
    s32 v21;
    struct Unk0215a070 *v22;
    s32 (*v23)();
    s32 v24;
    struct Unk0215a070 *v25;
    s32 (*v26)();
    s32 v27;
    struct Unk0215a070 *v28;
    s32 (*v29)();

    a0->mUnk_152 = 0x6b;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_154 = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x55;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_28);
    v3 = a0->mUnk_88;
    v4 = data_0215a070;
    if (v4) {
        v4 = v4->mUnk_00.mUnk_00;
    }
    v5 = (s32(*)())((s32 *) data_021384e0)[v3];
    if (!v4) {
        v4 = 0;
    }
    func_02081208(v4, 0x3f, v5);
    v6 = a0->mUnk_88;
    v7 = data_0215a070;
    if (v7) {
        v7 = v7->mUnk_00.mUnk_00;
    }
    v8 = (s32(*)())((s32 *) data_021384e0)[v6];
    if (!v7) {
        v7 = 0;
    }
    func_02081208(v7, 0x40, v8);
    v9 = a0->mUnk_88;
    v10 = data_0215a070;
    if (v10) {
        v10 = v10->mUnk_00.mUnk_00;
    }
    v11 = (s32(*)())((s32 *) data_021384e0)[v9];
    if (!v10) {
        v10 = 0;
    }
    func_02081208(v10, 0x41, v11);
    v12 = a0->mUnk_88;
    v13 = data_0215a070;
    if (v13) {
        v13 = v13->mUnk_00.mUnk_00;
    }
    v14 = (s32(*)())((s32 *) data_021384c8)[v12];
    if (!v13) {
        v13 = 0;
    }
    func_02081208(v13, 0x42, v14);
    v15 = a0->mUnk_88;
    v16 = data_0215a070;
    if (v16) {
        v16 = v16->mUnk_00.mUnk_00;
    }
    v17 = (s32(*)())((s32 *) data_021384c8)[v15];
    if (!v16) {
        v16 = 0;
    }
    func_02081208(v16, 0x43, v17);
    v18 = a0->mUnk_88;
    v19 = data_0215a070;
    if (v19) {
        v19 = v19->mUnk_00.mUnk_00;
    }
    v20 = (s32(*)())((s32 *) data_021384c8)[v18];
    if (!v19) {
        v19 = 0;
    }
    func_02081208(v19, 0x44, v20);
    v21 = a0->mUnk_88;
    v22 = data_0215a070;
    if (v22) {
        v22 = v22->mUnk_00.mUnk_00;
    }
    v23 = (s32(*)())((s32 *) data_021384b0)[v21];
    if (!v22) {
        v22 = 0;
    }
    func_02081208(v22, 0x45, v23);
    v24 = a0->mUnk_88;
    v25 = data_0215a070;
    if (v25) {
        v25 = v25->mUnk_00.mUnk_00;
    }
    v26 = (s32(*)())((s32 *) data_021384b0)[v24];
    if (!v25) {
        v25 = 0;
    }
    func_02081208(v25, 0x46, v26);
    v27 = a0->mUnk_88;
    v28 = data_0215a070;
    if (v28) {
        v28 = v28->mUnk_00.mUnk_00;
    }
    v29 = (s32(*)())((s32 *) data_021384b0)[v27];
    if (!v28) {
        v28 = 0;
    }
    func_02081208(v28, 0x47, v29);
    func_02023580(a0);
    func_0208ff8c(0x51);
}
