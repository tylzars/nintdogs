#include "main/code_02124520.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02071e20.h"
#include "code_0208fda4.h"
#include "code_0209be34.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_021232d0.h"
#include "main/code_02123cfc.h"
#include "main/code_021247cc.h"
#include "screen_data_unpack.h"

// non-matching: size: 28 bytes larger (0x2c8 vs 0x2ac); 90 words differ (first +0x8)
void func_02124520(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    void *v7;
    NNSG2dBinaryFileHeader *v8;
    NNSG2dBinaryFileHeader *v9;
    s32 v10;
    u8 *v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    u8 *v15;
    s32 v16;
    s32 v17;
    u32 v18;
    u8 *v19;
    s32 v20;

    v1 = 0;
    *(s32 *) ((u8 *) a0 + 8) = v1;
    *(s32 *) ((u8 *) a0) = v1;
    *(s32 *) ((u8 *) a0 + 4) = *(s32 *) ((u8 *) a0);
    v2 = 0;
    do {
        v3 = a0 + (v1 << 3);
        *(s32 *) ((u8 *) v3 + 0x10) = *(s32 *) ((u8 *) data_02131aac + (v1 << 2));
        v1++;
        *(s32 *) ((u8 *) v3 + 0x14) = v2;
    } while (v1 < 3);
    *(s32 *) ((u8 *) a0 + 0x34) = 0x64000;
    *(s32 *) ((u8 *) a0 + 0x38) = v2;
    *(s32 *) ((u8 *) a0 + 0x3c) = v2;
    do {
        v4 = a0 + (v2 << 2);
        v2++;
        *(s32 *) ((u8 *) v4 + 0x8c) = 0;
    } while (v2 < 4);
    func_020ff1b4((struct Unk020ff1b4Y *) 0x17);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x17, data_0214bcf0);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x17, data_0214bd04);
    v7 = func_020ff0dc((struct Unk020ff1b4Y *) 0x17, data_0214bd18);
    v8 = func_020ff0dc((struct Unk020ff1b4Y *) 0x17, data_0214bd38);
    v9 = func_020ff0dc((struct Unk020ff1b4Y *) 0x17, data_0214bd4c);
    func_0210350c(2, v5);
    func_02103540(2, v6);
    func_0210334c(2, v7);
    func_021032f0(2, v9);
    *(s32 *) ((u8 *) a0 + 0xb4) = (s32) v8;
    func_020f2774();
    v10 = 0;
    v11 = &data_02131a9c;
    v12 = &data_02131a90;
    v13 = 0;
    v14 = 0;
    do {
        func_020f2314(v13, v7, v6, *(u8 *) (v11), v13);
        func_020f2314(v14, v7, v6, *(u8 *) (v12), v14);
        v10++;
        v11++;
        v12++;
    } while (v10 < 4);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 4;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x17, data_0214bd68, data_0214bd80, data_0214bd98, data_0214bdb0);
    v15 = &data_02131a80;
    *(s32 *) ((u8 *) a0 + 0x4c) = func_0210303c(2, 0x1b) << 0xc;
    v16 = 0;
    do {
        v17 = a0 + (v16 << 2);
        *(s32 *) ((u8 *) v17 + 0x40) = func_0210303c(2, *(u8 *) (v15)) << 0xc;
        v16++;
        v18 = *(s32 *) ((u8 *) v17 + 0x40) - *(s32 *) ((u8 *) a0 + 0x4c);
        *(s32 *) ((u8 *) v17 + 0x28) = (v18 >> 0x1f) + ((s32) ((s64) v18 * 0x66666667 >> 32) >> 3);
        v15++;
    } while (v16 < 3);
    v19 = &data_02131ab8;
    v20 = 0;
    do {
        func_02102c34(2, *(u8 *) (v19), 1);
        v20++;
        v19++;
    } while (v20 < 0x14);
    func_021247cc((void *) a0);
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) func_020ff0ac(), 0x4e464948);
    func_0208ff8c(0x38);
}
