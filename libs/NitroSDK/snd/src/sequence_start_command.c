#include "sequence_start_command.h"
#include "sound_command_requests.h"

// Queues the command that starts a sequence on a player.
void PushStartSeqCommand(s32 playerNo, s32 base, s32 offset, s32 bank) {
    PushCommand_impl(0, playerNo, base, offset, bank);
}
