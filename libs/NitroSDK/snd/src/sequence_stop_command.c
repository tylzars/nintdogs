#include "sequence_stop_command.h"
#include "sound_command_requests.h"

void PushCommand_impl(u32 id, u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg);

// Stops the sequence on the player.
void SND_StopSeq(int playerNo) {
    PushCommand_impl(1, playerNo, 0, 0, 0);
}
