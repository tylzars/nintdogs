#include "ov006/code_021625d0.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov006/code_02162b8c.h"
#include "sin_cos_table.h"

struct Unk020ca4f4 *data_ov006_02164260 = NULL;
char *data_ov006_02163fd4 = "NAG";

void func_ov006_021627e4(void) {}

void func_ov006_021627a8(void) {
    ArchiveUnload(data_ov006_02164260->mUnk_28);
    data_ov006_02164260->mUnk_28 = 0;
    data_ov006_02164260 = 0;
}

void func_ov006_0216278c(struct Unk0200cf88 *a0) {
    func_020ca670(a0, (u8 *) data_ov006_02164260 + 4);
}

void func_ov006_02162744(struct Unkov006_02160774_109 *a0) {
    func_020ca530((struct Unk020ca530 *) a0, 0xff);
    a0->mUnk_28 = 0;
    func_020ca4b0((struct Unk021249c8 *) a0, func_ov006_02162718);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) a0);
}

void func_ov006_02162718(struct Unkov006_02162718 *a0) {
    s32 (*v1)();

    v1 = a0->mUnk_28;
    if (v1 == 0) {
        return;
    }
    v1(a0);
}

void func_ov006_021625d0(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021625d0X *a2) {
    struct Unkov006_021625d0V **v1;
    s32 v4;
    u8 b0[64];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_021625cc;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = (struct Unkov006_02160774W *) a2;
    a0->mUnk_2c = func_020038a8(a1, 4);
    v1 = (struct Unkov006_021625d0V **) a0->mUnk_2c;
    if (!v1) {
        return;
    }
    func_0205ece8(b0, 0x40, "%s:Ag_Tunnnel_a.nsbmd", data_ov006_02163fd4);
    *v1 = (struct Unkov006_021625d0V *) func_020caa6c(a1, 0x88, func_020ca3a8(a1, func_0207e0d0(b0)));
    func_020ca750(*v1, 0x39ce);
    func_020ca78c(*v1, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) (*v1), 3);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) (*v1));
    (*v1)->mUnk_30 = a2->mUnk_08;
    (*v1)->mUnk_24 = a2->mUnk_14;
    v4 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&(*v1)->mUnk_3c, data_02124e64[v4], data_02124e64[v4 + 1]);
}
