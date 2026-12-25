#include "model_draw_opcodes.h"
#include "model_rest_scale.h"
#include "linked_list_add_remove_and_walk.h"

void getMdlScale_(NNSG3dJntAnmResult *out) {
    u32 flags;
    NNSG3dResDict *nodeInfo;
    NNSG3dResDictEntryHeader *table;
    NNSG3dRS *renderState;
    u32 nodeOfs;
    u8 *scalePtr;
    u8 *command;

    renderState = NNS_G3dRS;
    nodeInfo = renderState->mResNodeInfo;
    command = renderState->mC;
    table = OFFSET_PTR(NNSG3dResDictEntryHeader, nodeInfo, nodeInfo->mOfsEntry);
    nodeOfs = *DICT_ENTRY(u32, table, command[1]);
    flags = *OFFSET_PTR(u16, nodeInfo, nodeOfs);
    // The scale values follow the translation and rotation values the node has.
    scalePtr = (u8 *) nodeInfo + nodeOfs + 4;
    if (!(flags & NODE_DATA_MOVE_OMITTED)) {
        scalePtr += 0xc;
    }
    if (!(flags & NODE_DATA_ROT_OMITTED)) {
        if (flags & NODE_DATA_ROT_TWO_VALUES) {
            scalePtr += 4;
        } else {
            scalePtr += 0x10;
        }
    }
    renderState->mFuncJntScale(out, scalePtr, command, flags);
}
