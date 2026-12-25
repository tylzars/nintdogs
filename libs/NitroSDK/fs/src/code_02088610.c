#include "code_02088610.h"
#include "sound_archive_open_and_lookup.h"

s32 ReadDummyCallback(FSArchive *arc, void *dst, u32 pos, u32 length) {
    return 1;
}
