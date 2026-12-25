#include "sound_capture_setup_command.h"
#include "sound_command_requests.h"

// Sets up capture unit capture to record into buffer; the flags go into the top five bits of one word.
void SND_SetupCapture(int capture, int format, void *buffer, u32 length, u32 loopFlag, u32 in, u32 out) {
    PushCommand_impl(0x11, (u32) buffer, length,
                     (capture << 31) | (format << 30) | (loopFlag << 29) | (in << 28) | (out << 27), 0);
}
