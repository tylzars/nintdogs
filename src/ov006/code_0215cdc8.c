#include "ov006/code_0215cdc8.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02025254.h"
#include "code_02027884.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "ov006/code_0215e870.h"

// non-matching: size, frame: 12 bytes larger (0x1ec vs 0x1e0); 86 words differ (first +0x0)
void func_ov006_0215cdc8(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s64 v12;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];
    u8 b36[24];

    v1 = 0;
    v2 = (s32) func_02036188(a0);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (v2 != 0) {
        v6 = (s32) b36;
        v7 = *(u16 *) ((u8 *) v2 + 4);
        *(struct Unkov006_0215cdc8Z *) ((u8 *) v6) = *(struct Unkov006_0215cdc8Z *) ((u8 *) data_ov006_02163e84);
        v8 = *(s16 *) ((u8 *) data_02124e64 + ((v7 >> 4 << 1) + 1 << 1));
        v9 = *(s16 *) ((u8 *) data_02124e64 + (v7 >> 4 << 1 << 1));
        v10 = (Vec3 *) (v2 + 8);
        v11 = *(s32 *) ((u8 *) v6 + (*(s16 *) ((u8 *) a0 + 0x148) - 0x11 << 2));
        v12 = (s64) v11 * v11;
        v4 = (u32) ((s32) v12 + 0x800) >> 0xc | (s32) ((v12 + ((s64) v1 << 32 | (u32) 0x800)) >> 32) << 0x14;
        *(struct Unkov006_0215cdc8Y *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215cdc8Y *) ((u8 *) v10);
        v3 = 0x90000;
        *(s32 *) ((u8 *) b0 + 8) = v8;
        *(s32 *) ((u8 *) b12) = -v8;
        *(s32 *) ((u8 *) b0) = v9;
        *(s32 *) ((u8 *) b12 + 8) = v9;
        *(s32 *) ((u8 *) b0 + 4) = v1;
        *(s32 *) ((u8 *) b12 + 4) = v1;
        VEC_Subtract(v10, (Vec3 *) ((s32) a0 + 0x2a0), (Vec3 *) ((s32) b24));
        if (func_02009d24((struct Unk0206ab00 *) ((s32) b24), (struct Unk02009d24 *) ((s32) b0),
                          (struct Unk02009d24B *) ((s32) b12)) == 0) {
            v5 = 1;
        }
        if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 1) != 0) {
            v1 = func_02009bc0((struct Unk02009bc0 *) ((s32) a0 + 0x26c), (struct Unk020285d8B *) ((s32) a0 + 0x2a0));
            *(struct Unkov006_0215cdc8Y *) ((u8 *) a0 + 0x26c) =
                *(struct Unkov006_0215cdc8Y *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x74);
            func_0203910c((s32) a0);
            func_02037130(a0, 0x310);
        } else {
            func_0203910c((s32) a0);
            v1 = func_02037130(a0, 0x310);
        }
        func_02037c00(a0, func_02027e3c(a0, 1));
    }
    if (v5 != 0 && v1 < v4) {
        func_0203e5e8(a0, 0x4e9);
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, (struct Unkov006_0215e870 *) v2, 0, 1);
    func_ov006_0215f3e4(a0);
}
