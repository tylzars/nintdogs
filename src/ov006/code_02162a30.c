#include "ov006/code_02162a30.h"
#include "ov006/code_02161f1c.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "animation_lookup.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208f0e4.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d73dc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02160a3c.h"
#include "ov006/code_021613b4.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_02162b8c.h"

s32 func_ov006_02162a88(s32 a0) {
    switch (a0) {
        case 0:
            return 0x14;
        case 1:
            return 0x15;
        case 2:
            return 0x16;
        case 3:
            return 0x17;
        case 4:
            return 0x18;
        case 5:
            return 0x19;
        case 6:
            return 0x1a;
        case 7:
            return 0x1b;
        case 8:
            return 0x1c;
        case 9:
            return 0x1d;
        case 0xa:
            return 0x1e;
        case 0xb:
            return 0x1f;
        case 0xc:
            return 0x20;
        case 0xd:
            return 0x21;
        case 0xe:
            return 0x22;
        case 0xf:
            return 0x23;
        case 0x10:
            return 0x24;
        case 0x11:
            return 0x25;
        case 0x12:
            return 0x26;
        case 0x13:
            return 0x27;
        default:
            return 0;
    }
}

struct Unkov006_02164264 *func_ov006_02162a30(s32 a0) {
    struct Unkov006_02164264 *v1;
    struct Unkov006_02164264 *v2;

    v1 = data_ov006_02164264;
    if (v1->mUnk_184 == 0) {
        if (a0 != 0) {
            v1->mUnk_180 = 1;
            func_ov006_02162b8c();
        }
    } else if (a0 == 0) {
        v1->mUnk_180 = 0;
    }
    v2 = data_ov006_02164264;
    v2->mUnk_184 = a0;
    return v2;
}

struct Unkov006_02164264 *data_ov006_02164264;
