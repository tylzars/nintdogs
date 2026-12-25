#include "code_02077aa8.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_0207782c.h"
#include "render_object_resources.h"
#include "code_0207c208.h"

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
    s32 texOk;
    NNSG3dResTex *tex;
    s32 texSize;
    s32 tex4x4Size;
    s32 plttSize;
    s32 tex4x4Ok;
    s32 plttOk;
    s32 texKey;
    s32 tex4x4Key;
    s32 plttKey;
    NNSG3dResMdlSet *modelSet;

    switch (file->mSigVal) {
        case 0x30444d42:
        case 0x30585442:
            texOk = 1;
            tex4x4Ok = 1;
            plttOk = 1;
            tex = NNS_G3dGetTex(file);
            if (tex) {
                texSize = NNS_G3dTexGetRequiredSize(tex);
                tex4x4Size = NNS_G3dTex4x4GetRequiredSize(tex);
                plttSize = NNS_G3dPlttGetRequiredSize(tex);
                if (texSize != 0) {
                    texKey = NNS_GfdDefaultFuncAllocTexVram(texSize, 0, 0);
                    if (texKey == 0) {
                        texOk = 0;
                    }
                } else {
                    texKey = 0;
                }
                if (tex4x4Size != 0) {
                    tex4x4Key = NNS_GfdDefaultFuncAllocTexVram(tex4x4Size, 1, 0);
                    if (tex4x4Key == 0) {
                        tex4x4Ok = 0;
                    }
                } else {
                    tex4x4Key = 0;
                }
                if (plttSize != 0) {
                    plttKey = NNS_GfdDefaultFuncAllocPlttVram(plttSize, tex->mTex4x4Info.mFlag & 0x8000, 0);
                    if (plttKey == 0) {
                        plttOk = 0;
                    }
                } else {
                    plttKey = 0;
                }
                if (texOk == 0 || tex4x4Ok == 0 || plttOk == 0) {
                    NNS_GfdDefaultFuncFreePlttVram(plttKey);
                    NNS_GfdDefaultFuncFreeTexVram(tex4x4Key);
                    NNS_GfdDefaultFuncFreeTexVram(texKey);
                    return 0;
                }
                NNS_G3dTexSetTexKey(tex, texKey, tex4x4Key);
                NNS_G3dPlttSetPlttKey(tex, plttKey);
                NNS_G3dTexLoad(tex, 1);
                NNS_G3dPlttLoad(tex, 1);
            }
            if (file->mSigVal == 0x30444d42) {
                modelSet = NNS_G3dGetMdlSet(file);
                if (tex) {
                    NNS_G3dBindMdlSet(modelSet, tex);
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
