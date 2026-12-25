#include "code_020886a8.h"
#include "sound_archive_open_and_lookup.h"

s32 WriteDummyCallback(FSArchive *arc, const void *src, u32 pos, u32 length) {
    return 1;
}
