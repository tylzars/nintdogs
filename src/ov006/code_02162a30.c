#include "ov006/code_02162a30.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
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
#include "code_0208cc84.h"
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

s32 GetAgiMapNumberCell(s32 number) {
    switch (number) {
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

struct Unkov006_02164264 *SetAgiMapVisible(s32 isVisible) {
    struct Unkov006_02164264 *map;
    struct Unkov006_02164264 *mapReload;

    map = gAgiMap;
    if (map->mUnk_184 == 0) {
        if (isVisible != 0) {
            map->mUnk_180 = 1;
            func_ov006_02162b8c();
        }
    } else if (isVisible == 0) {
        map->mUnk_180 = 0;
    }
    mapReload = gAgiMap;
    mapReload->mUnk_184 = isVisible;
    return mapReload;
}

struct Unkov006_02164264 *gAgiMap;
