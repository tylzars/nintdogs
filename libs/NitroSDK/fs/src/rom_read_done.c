#include "rom_read_done.h"
#include "archive_command_send.h"
#include "file_open_read_and_seek.h"

void OnRomReadDone(void *arc) {
    NotifyArchiveAsyncEnd(arc, ARCHIVE_RESULT_SUCCESS);
}
