#include "code_02079c6c.h"
#include "linked_list_add_remove_and_walk.h"

extern NNSG3dRS *NNS_G3dRS;

void getMdlScale_(NNSG3dJntAnmResult *out) {
    u32 flags;
    NNSG3dResDict *nodeInfo;
    u8 *table;
    NNSG3dRS *rs;
    u32 nodeOfs;
    u8 *scalePtr;
    u8 *cmd;

    rs = NNS_G3dRS;
    nodeInfo = rs->mResNodeInfo;
    cmd = rs->mC;
    table = (u8 *) nodeInfo + nodeInfo->mOfsEntry;
    nodeOfs = *(u32 *) (table + *(u16 *) table * cmd[1] + 4);
    flags = *OFFSET_PTR(u16, nodeInfo, nodeOfs);
    scalePtr = (u8 *) nodeInfo + nodeOfs + 4;
    if (!(flags & 1)) {
        scalePtr += 0xc;
    }
    if (!(flags & 2)) {
        if (flags & 8) {
            scalePtr += 4;
        } else {
            scalePtr += 0x10;
        }
    }
    rs->mFuncJntScale(out, scalePtr, cmd, flags);
}
