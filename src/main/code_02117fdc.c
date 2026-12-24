#include "main/code_02117fdc.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0203de80.h"
#include "code_0205ece8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_02117310.h"

// non-matching: size, frame: 4 bytes smaller (0x19c vs 0x1a0); 37 words differ (first +0x0)
void func_0211800c(struct Unk020a7924 *a0, s32 *a1) {
    s32 v1;
    u8 b0[64];

    *(s32 *) ((u8 *) a0 + 0x1f4) = (s32) func_02117eb4;
    *(s32 *) ((u8 *) a0 + 0x1f8) = (s32) func_021178b0;
    *(s32 *) ((u8 *) a0 + 0x1f0) = (s32) func_02117f10;
    *(s32 *) ((u8 *) a0 + 0x204) = (s32) func_0211789c;
    *(s32 *) ((u8 *) a0 + 0x214) = (s32) func_020038a8(a1, (struct Unk02140fe8 *) 0x1c);
    v1 = *(s32 *) ((u8 *) a0 + 0x214);
    if (v1 != 0) {
        func_0205ece8((void *) ((s32) b0), 0x40, (u8 *) ((s32) data_0214a318), *(s32 *) ((u8 *) a0 + 0x1ec));
        *(s32 *) ((u8 *) v1 + 0x14) = (s32) GetFileEntryByIndex(func_0207e0d0((u8 *) ((s32) b0)), 0);
        func_0205ece8((void *) ((s32) b0), 0x40, (u8 *) ((s32) data_0214a32c), *(s32 *) ((u8 *) a0 + 0x1ec));
        *(s32 *) ((u8 *) v1 + 0x18) = (s32) GetFileEntryByIndex(func_0207e0d0((u8 *) ((s32) b0)), 0);
        func_020ca9b8(a0, (struct Unk0207d42cB **) a1, 3);
        func_020ca7f0(
            a0, 1,
            (s16) NNS_G3dGetResDictIdxByName((void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x1c) + 8) + 0x40),
                                             (u32 *) ((s32) data_021317dc)));
        func_020ca7f0(
            a0, 2,
            (s16) NNS_G3dGetResDictIdxByName((void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x1c) + 8) + 0x40),
                                             (u32 *) ((s32) data_021317ec)));
        func_020c95fc((struct Unk020c95fcV *) (*(s32 *) ((u8 *) a0 + 0x74) + 0x24),
                      (void *) (*(s32 *) ((u8 *) v1 + 0x14)));
        func_020c95fc((struct Unk020c95fcV *) (*(s32 *) ((u8 *) a0 + 0x74) + 0x48),
                      (void *) (*(s32 *) ((u8 *) v1 + 0x18)));
        *(s32 *) ((u8 *) v1 + 0xc) = *(s32 *) ((u8 *) a0 + 0x74) + 0x38;
        *(s32 *) ((u8 *) v1 + 0x10) = *(s32 *) ((u8 *) a0 + 0x74) + 0x5c;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0xc) + 0xc) = 0;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x10) + 0xc) = 0;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0xc) + 8) = 0;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x10) + 8) = 0;
        *(s32 *) ((u8 *) v1) = 0;
        *(s32 *) ((u8 *) v1 + 4) = 0;
        *(u16 *) ((u8 *) v1 + 8) = 0;
    }
    *(s32 *) ((u8 *) a0 + 0xac) = 0;
}

void func_02117fdc(struct Unk020a7924 *a0, s32 *a1) {
    func_020a7924(a0, 0x46);
    func_0211800c(a0, a1);
}
