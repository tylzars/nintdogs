#include "file_archive_access.h"

extern u32 gMultiBootParentActive;

u32 IsMultiBootParentInactive(void) {
    return gMultiBootParentActive == 0;
}
