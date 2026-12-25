#include "rom_dummy_write_callback.h"
#include "file_open_read_and_seek.h"

s32 WriteDummyCallback(FSArchive *arc, const void *src, u32 pos, u32 length) {
    return ARCHIVE_RESULT_FAILED;
}
