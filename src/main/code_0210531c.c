#include "main/code_0210531c.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"
#include "screen_data_unpack.h"
#include "registers.h"

struct SceneHandlers data_02146dec = {0,
                                      't@@@',
                                      'Figh',
                                      (s32(*)()) func_021053a0,
                                      (s32(*)()) func_0210539c,
                                      (s32(*)()) func_02105398,
                                      (s32(*)()) func_02105394,
                                      (s32(*)()) func_02105390,
                                      (s32(*)()) func_0210538c,
                                      (s32(*)()) func_02105388,
                                      (s32(*)()) func_02105350,
                                      (s32(*)()) func_0210534c,
                                      (s32(*)()) func_0210531c};

struct SceneHandlers data_02146e20 = {0,
                                      'ap@@',
                                      'AgiM',
                                      (s32(*)()) func_021054c4,
                                      (s32(*)()) func_021054b8,
                                      (s32(*)()) func_021054b4,
                                      (s32(*)()) func_021054b0,
                                      (s32(*)()) func_021054a4,
                                      (s32(*)()) func_021054a0,
                                      (s32(*)()) func_02105438,
                                      (s32(*)()) func_0210540c,
                                      (s32(*)()) func_021053e0,
                                      (s32(*)()) func_021053ac};

s32 func_02105560(void) {
    return data_02159eb4->mHomeChoice;
}

static inline struct Unk02106454X *func_021054e4_inline(struct Console *a0) {
    return (struct Unk02106454X *) a0->mSceneWork;
}

void func_021054e4(void) {
    s32 v4;
    struct TouchButton *v3;
    struct TouchButton *v2;
    struct Unk02106454X *v1;

    data_02159eb4->mHomeChoice = 0;
    v1 = func_021054e4_inline(data_02159eb4);
    func_02107c74(&v1->mUnk_18);
    func_02107c74(&v1->mUnk_54);
    func_02107c74(&v1->mUnk_90);
    v2 = v1->mUnk_cc;
    v3 = v1->mUnk_180;
    v4 = 0;
    do {
        func_02107c74(v2);
        func_02107c74(v3);
        v4++;
        v2++;
        v3++;
    } while (v4 < 3);
    func_020f9614(1);
}

void func_021054c4(s32 *a0) {
    func_020ff1b4(0x10);
    *a0 = 0;
}

void func_021054b8(void) {
    func_ov006_02163050();
}

void func_021054b4(void) {}

void func_021054b0(void) {}

void func_021054a4(void) {
    func_ov006_02162ef8();
}

void func_021054a0(void) {}

void func_02105438(void) {
    s32 v1;

    func_02003d80(0x10);
    func_ov006_02162a30(1);
    v1 = data_02159eb4->mMode;
    if (v1 == 7) {
        func_020f98f8(0);
        return;
    }
    if (v1 != 8) {
        return;
    }
    func_020f98f8(1);
}

void func_0210540c(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_021053e0(s32 *a0) {
    *a0 = 0;
    func_02003c00(0x10);
    func_ov006_02162a30(0);
}

void func_021053ac(void) {
    if (func_02003a34()) {
        data_02159eb4->mLeaveDone = 1;
    }
}

void func_021053a0(s32 *a0) {
    *a0 = 0;
}

void func_0210539c(void) {}

void func_02105398(void) {}

void func_02105394(void) {}

void func_02105390(void) {}

void func_0210538c(void) {}

void func_02105388(void) {}

void func_02105350(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 <= 0x14) {
        return;
    }
    func_020edc34();
}

void func_0210534c(void) {}

void func_0210531c(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0x14) {
        data_02159eb4->mLeaveDone = 1;
    }
}
