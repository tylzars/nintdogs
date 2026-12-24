#include "code_0208f0e4.h"
#include "code_0200cb28.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208b340.h"
#include "code_0208c130.h"
#include "code_0208e408.h"
#include "code_0208fda4.h"

void func_0208fd18(s32 a0, s32 a1) {
    struct Unk0208bad4D *v1;

    if (a0 == 0 && (v1 = (*(struct Unk0213cf48 *) data_0213cf48).mUnk_00[a1]) && a1 != data_02154300.mUnk_00) {
        if (v1->mUnk_01 == 0x30 && func_0208c9ac(0x1e) != 0) {
            NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_02154358), 0x30, 9);
        }
        data_02154350.mUnk_36 = 1;
    }
    func_0208ff8c(0x21);
}

void func_0208fd08(s32 a0) {
    data_02154460 = a0;
}

struct Unk0215433c *func_0208f2fc(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = ((struct Unk0208f2fcZ *) data_02129425)[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return (struct Unk0215433c *) (-1);
    }
    return func_020906e8(v1, a0, a1, a2);
}

s32 func_0208f2a4(s32 a0) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return -1;
    }
    return func_02090578(v1, a0, 0x7f, 0);
}

void func_0208f250(s32 a0, s32 a1) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return;
    }
    func_02070f18(v1, a0, a1);
}

s32 func_0208f1fc(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return -1;
    }
    return func_0209032c(v1, a0, a1, a2);
}
