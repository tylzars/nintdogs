#include "rom_dummy_read_callback.h"
#include "file_open_read_and_seek.h"

s32 ReadDummyCallback(FSArchive *arc, void *dst, u32 pos, u32 length) {
    return ARCHIVE_RESULT_FAILED;
}
