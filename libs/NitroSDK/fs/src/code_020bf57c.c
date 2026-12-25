#include "code_020bf57c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_020bd3bc.h"
#include "file_archive_access.h"
#include "code_020c089c.h"

struct Unk02155660 *data_02155660;

void func_020bf57c(s32 *a0, const ParentParameter *a1) {
    struct Unk02155660 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    u32 v5;

    v1 = HeapAlloc(a0, sizeof(struct Unk02155660));
    data_02155660 = v1;
    v1->mUnk_20 = 0;
    data_02155660->mUnk_00 = a1;
    data_02155660->mUnk_34 = 0;
    data_02155660->mUnk_14 = 0;
    data_02155660->mUnk_18 = 0;
    data_02155660->mUnk_1c = 0;
    v2 = (a1->mParentMaxSize + 0x23) & ~0x1f;
    v3 = (a1->mChildMaxSize + 0x21) & ~0x1f;
    if (v2 <= v3) {
        v2 = v3;
    }
    data_02155660->mUnk_04 = v2;
    data_02155660->mUnk_08 = HeapAllocAligned(a0, data_02155660->mUnk_04, 0x20);
    v4 = ((a1->mChildMaxSize + 0xe) * a1->mMaxEntry + 0x29 & ~0x1f) << 1;
    v5 = ((a1->mParentMaxSize + 0x55) & ~0x1f) << 1;
    if (v4 <= v5) {
        v4 = v5;
    }
    data_02155660->mUnk_0c = v4;
    data_02155660->mUnk_10 = HeapAllocAligned(a0, data_02155660->mUnk_0c, 0x20);
    data_02155660->mUnk_3c = 0;
    data_02155660->mUnk_40 = 0;
    data_02155660->mUnk_30 = 0;
    func_020c0840();
}
