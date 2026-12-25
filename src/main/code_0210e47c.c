#include "main/code_0210e47c.h"
#include "code_020b1bec.h"

BOOL AddWallPush(Vec3 *pos, s32 radius, s32 wallRadius, Vec3 *push) {
    Vec3 *blocked;
    u8 flags[16];

    blocked = (Vec3 *) flags;
    blocked->x = 0;
    blocked->y = 0;
    blocked->z = 0;
    return AddUnblockedWallPush(pos, radius, wallRadius, push, blocked);
}
