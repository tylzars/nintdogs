#include "ov006/code_02162a30.h"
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

struct AgiMap *SetAgiMapVisible(s32 isVisible) {
    struct AgiMap *map;
    struct AgiMap *mapReload;

    map = gAgiMap;
    if (map->mVisible == 0) {
        if (isVisible != 0) {
            map->mGraphicsEnabled = 1;
            func_ov006_02162b8c();
        }
    } else if (isVisible == 0) {
        map->mGraphicsEnabled = 0;
    }
    mapReload = gAgiMap;
    mapReload->mVisible = isVisible;
    return mapReload;
}

struct AgiMap *gAgiMap;
