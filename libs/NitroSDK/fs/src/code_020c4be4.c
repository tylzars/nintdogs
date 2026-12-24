#include "code_020c4be4.h"
#include "code_020c4038.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201d674.h"
#include "code_0203de80.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02089a4c.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_02098c60.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020ab418.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b9384.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "tick_counter_and_alarm_init.h"
#include "main/code_0208bad4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020a8df4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

void func_020c4c88(void *a0) {
    func_020b95d0(a0, 2, -1, 0);
    func_020a7de0(1);
}

static inline struct Unk021249c8 *func_020c4be4_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

void func_020c4be4(void *a0) {
    s32 v1;
    struct Unk021249c8 *v4;

    v4 = func_020c4be4_inline(data_02159e94->mUnk_7a);
    v1 = func_020b28d8();
    if (!v4) {
        return;
    }
    if (v1 == -1) {
        return;
    }
    if (v1 != v4->mUnk_8c.mUnk_0c) {
        return;
    }
    func_020b95d0(a0, 0x12, v4->mUnk_8c.mUnk_0c, 4);
}
