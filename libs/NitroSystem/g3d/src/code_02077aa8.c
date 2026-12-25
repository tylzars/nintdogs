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
        return opcode == SBC_NODEMIX ? (command->mParentId + 1) * 3 : -1;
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
    if (current != SBC_RET) {
        wanted = opcode & 0x1f;
        do {
            if (wanted == current) {
                return command;
            }
            command = (struct SbcCommand *) ((u8 *) command + GetSbcCommandSize(command));
            current = command->mOpcode & 0x1f;
        } while (current != SBC_RET);
    }
    return NULL;
}

s32 GetSbcChildNodeIds(u8 *childIds, void *sbc, s32 parentId) {
    struct SbcCommand *command;
    s32 count;
    s32 parent;
    s32 child;

    count = 0;
    for (command = FindSbcCommand(sbc, SBC_NODEDESC); command != NULL;
         command = FindSbcCommand((struct SbcCommand *) ((u8 *) command + GetSbcCommandSize(command)), SBC_NODEDESC)) {
        parent = command->mParentId;
        if (parent == parentId) {
            child = command->mNodeId;
            if (parent != child) {
                childIds[count] = child;
                count++;
            }
        }
    }
    return count;
}

BOOL NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file) {
    BOOL texOk;
    NNSG3dResTex *tex;
    s32 texSize;
    s32 tex4x4Size;
    s32 plttSize;
    BOOL tex4x4Ok;
    BOOL plttOk;
    s32 texKey;
    s32 tex4x4Key;
    s32 plttKey;
    NNSG3dResMdlSet *modelSet;

    switch (file->mSigVal) {
        case FILE_SIGNATURE_MODEL:
        case FILE_SIGNATURE_TEXTURE:
            texOk = TRUE;
            tex4x4Ok = TRUE;
            plttOk = TRUE;
            tex = NNS_G3dGetTex(file);
            if (tex) {
                texSize = NNS_G3dTexGetRequiredSize(tex);
                tex4x4Size = NNS_G3dTex4x4GetRequiredSize(tex);
                plttSize = NNS_G3dPlttGetRequiredSize(tex);
                if (texSize != 0) {
                    texKey = NNS_GfdDefaultFuncAllocTexVram(texSize, 0, 0);
                    if (texKey == 0) {
                        texOk = FALSE;
                    }
                } else {
                    texKey = 0;
                }
                if (tex4x4Size != 0) {
                    tex4x4Key = NNS_GfdDefaultFuncAllocTexVram(tex4x4Size, 1, 0);
                    if (tex4x4Key == 0) {
                        tex4x4Ok = FALSE;
                    }
                } else {
                    tex4x4Key = 0;
                }
                if (plttSize != 0) {
                    plttKey = NNS_GfdDefaultFuncAllocPlttVram(plttSize, tex->mTex4x4Info.mFlag & 0x8000, 0);
                    if (plttKey == 0) {
                        plttOk = FALSE;
                    }
                } else {
                    plttKey = 0;
                }
                if (!texOk || !tex4x4Ok || !plttOk) {
                    NNS_GfdDefaultFuncFreePlttVram(plttKey);
                    NNS_GfdDefaultFuncFreeTexVram(tex4x4Key);
                    NNS_GfdDefaultFuncFreeTexVram(texKey);
                    return FALSE;
                }
                NNS_G3dTexSetTexKey(tex, texKey, tex4x4Key);
                NNS_G3dPlttSetPlttKey(tex, plttKey);
                NNS_G3dTexLoad(tex, TRUE);
                NNS_G3dPlttLoad(tex, TRUE);
            }
            if (file->mSigVal == FILE_SIGNATURE_MODEL) {
                modelSet = NNS_G3dGetMdlSet(file);
                if (tex) {
                    NNS_G3dBindMdlSet(modelSet, tex);
                }
            }
            return TRUE;
        case FILE_SIGNATURE_JOINT_ANIM:
        case FILE_SIGNATURE_MATERIAL_COLOR_ANIM:
        case FILE_SIGNATURE_TEXTURE_SRT_ANIM:
        case FILE_SIGNATURE_VISIBILITY_ANIM:
        case FILE_SIGNATURE_TEXTURE_PATTERN_ANIM:
            return TRUE;
        default:
            return FALSE;
    }
}

void NNS_G3dGeSetBuffer(s32 *commandBuffer) {
    if (!NNS_G3dGeBuffer) {
        *commandBuffer = 0;
        NNS_G3dGeBuffer = commandBuffer;
    }
}
