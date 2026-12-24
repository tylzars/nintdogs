#include "main/code_020d6654.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_02008d74.h"
#include "code_0201ca60.h"
#include "code_02041bfc.h"
#include "code_0206a9a4.h"
#include "code_02074a80.h"
#include "code_02088ee4.h"
#include "code_0209b160.h"
#include "code_020a60fc.h"
#include "geometry_matrix_commands.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d5a70.h"
#include "main/code_020db09c.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020ed8a0.h"
#include "main/code_02111e28.h"
#include "main/code_02115084.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "matrix_4x3_basic_2.h"
#include "ov004/code_0215ad34_ov004.h"
#include "ov004/code_0215b964_ov004.h"
#include "ov006/code_02161f1c.h"

// non-matching: size, frame: 16 bytes smaller (0x1a4 vs 0x1b4); 36 words differ (first +0x4)
s32 func_020d6654(void) {
    struct Unk02006cb4 *v1;
    s32 v2;
    struct Unk02006cb4 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    u8 b12[52];

    func_020e3c30();
    data_02159e74->mUnk_04->mUnk_10();
    v1 = data_02159e74->mUnk_0c;
    v1->mUnk_02 = 0;
    v2 = 0xc0;
    func_0206cbf8((u32) v2, (void *) v1->mUnk_04, (u32) ((struct Unk02140fe8 *) (v1->mUnk_00 << 3)));
    v3 = data_02159e74->mUnk_10;
    v3->mUnk_02 = 0;
    v4 = 0xc0;
    func_0206cbf8((u32) v4, (void *) v3->mUnk_04, (u32) ((struct Unk02140fe8 *) (v3->mUnk_00 << 3)));
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00) {
        func_020edc68();
    }
    func_020e2df4();
    if (func_0211e120() != 0) {
        func_ov004_0215b964();
        func_ov004_0215ad34();
    }
    v5 = func_0211e104();
    if (v5 != 0) {
        func_0211ceec(v5);
    }
    func_02042324();
    func_020a644c();
    func_02115554();
    if (data_02159e74->mUnk_14 != 0) {
        func_ov006_021627e4();
    }
    func_020ca618(data_02159e74->mUnk_08);
    v6 = (s32) func_020ca604((s32) data_02159e74->mUnk_08);
    func_02111f58();
    if ((NNS_G3dGlb.mUnk_fc & 1) == 0) {
        *(volatile s32 *) 0x4000440 = 0;
        G3_LoadMtx44(&data_02150e60);
    }
    G3i_LookAt_((Vec3 *) (v6 + 0x30), (Vec3 *) (v6 + 0x54), (Vec3 *) (v6 + 0x3c), 1, (MtxFx43 *) b12);
    func_02111f1c(b12);
    if ((data_02159e88->mUnk_04 & 1) != 0) {
        func_020db9a8();
    }
    v7 = data_0214d5fc.mUnk_00 & 4;
    if (v7 == 0) {
        return v7;
    }
    return func_02089240();
}
