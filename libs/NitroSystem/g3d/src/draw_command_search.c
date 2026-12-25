#include "draw_command_search.h"
#include "resource_default_setup.h"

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
