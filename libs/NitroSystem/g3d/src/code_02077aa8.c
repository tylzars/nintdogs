#include "code_02077aa8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_0207782c.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"

const s8 gSbcCommandSizes[256] = {
    1,  1,  3,  2,  2,  2,  4,  2,  2,  0,  9,  1,  3,  3,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, 2,  -1, 5,  3,  3,  0,  -1, 1,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2,  -1, 5,  3,  3,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 6,  4,  4,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1};

s32 GetSbcCommandSize(struct SbcCommand *command) {
    s32 opcode;
    s32 size;

    opcode = command->mOpcode;
    size = gSbcCommandSizes[opcode];
    if (size < 0) {
        return -1;
    }
    if (size == 0) {
        return opcode == 9 ? (command->mParentId + 1) * 3 : -1;
    }
    return size;
}

// Returns the first SBC command with the given opcode from this one on, or NULL.
struct SbcCommand *FindSbcCommand(struct SbcCommand *sbc, s32 opcode) {
    struct SbcCommand *command;
    s32 current;
    u8 wanted;

    command = sbc;
    current = command->mOpcode & 0x1f;
    if (current != 1) {
        wanted = opcode & 0x1f;
        do {
            if (wanted == current) {
                return command;
            }
            command = (struct SbcCommand *) ((u8 *) command + GetSbcCommandSize(command));
            current = command->mOpcode & 0x1f;
        } while (current != 1);
    }
    return NULL;
}

s32 GetSbcChildNodeIds(u8 *childIds, void *sbc, s32 parentId) {
    struct SbcCommand *command;
    s32 count;
    s32 parent;
    s32 child;

    count = 0;
    command = FindSbcCommand(sbc, 6);
    while (command != NULL) {
        parent = command->mParentId;
        if (parent == parentId) {
            child = command->mNodeId;
            if (parent != child) {
                childIds[count] = child;
                count++;
            }
        }
        command = FindSbcCommand((struct SbcCommand *) ((u8 *) command + GetSbcCommandSize(command)), 6);
    }
    return count;
}

s32 NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file) {
    s32 v2;
    NNSG3dResTex *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v3;
    s32 v4;
    s32 v9;
    s32 v10;
    s32 v11;
    NNSG3dResMdlSet *v12;

    switch (file->mSigVal) {
        case 0x30444d42:
        case 0x30585442:
            v2 = 1;
            v3 = 1;
            v4 = 1;
            v5 = NNS_G3dGetTex(file);
            if (v5) {
                v6 = NNS_G3dTexGetRequiredSize(v5);
                v7 = NNS_G3dTex4x4GetRequiredSize(v5);
                v8 = NNS_G3dPlttGetRequiredSize(v5);
                if (v6 != 0) {
                    v9 = NNS_GfdDefaultFuncAllocTexVram(v6, 0, 0);
                    if (v9 == 0) {
                        v2 = 0;
                    }
                } else {
                    v9 = 0;
                }
                if (v7 != 0) {
                    v10 = NNS_GfdDefaultFuncAllocTexVram(v7, 1, 0);
                    if (v10 == 0) {
                        v3 = 0;
                    }
                } else {
                    v10 = 0;
                }
                if (v8 != 0) {
                    v11 = NNS_GfdDefaultFuncAllocPlttVram(v8, v5->mTex4x4Info.mFlag & 0x8000, 0);
                    if (v11 == 0) {
                        v4 = 0;
                    }
                } else {
                    v11 = 0;
                }
                if (v2 == 0 || v3 == 0 || v4 == 0) {
                    NNS_GfdDefaultFuncFreePlttVram(v11);
                    NNS_GfdDefaultFuncFreeTexVram(v10);
                    NNS_GfdDefaultFuncFreeTexVram(v9);
                    return 0;
                }
                NNS_G3dTexSetTexKey(v5, v9, v10);
                NNS_G3dPlttSetPlttKey(v5, v11);
                NNS_G3dTexLoad(v5, 1);
                NNS_G3dPlttLoad(v5, 1);
            }
            if (file->mSigVal == 0x30444d42) {
                v12 = NNS_G3dGetMdlSet(file);
                if (v5) {
                    NNS_G3dBindMdlSet(v12, v5);
                }
            }
            return 1;
        case 0x30414342:
        case 0x30414d42:
        case 0x30415442:
        case 0x30415642:
        case 0x30505442:
            return 1;
        default:
            return 0;
    }
}

void NNS_G3dGeSetBuffer(s32 *commandBuffer) {
    if (!NNS_G3dGeBuffer) {
        *commandBuffer = 0;
        NNS_G3dGeBuffer = commandBuffer;
    }
}
