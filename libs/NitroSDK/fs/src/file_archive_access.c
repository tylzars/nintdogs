#include "file_archive_access.h"
#include "code_020bf6c4.h"

u32 IsMultiBootParentInactive(void) {
    return gMultiBootParentActive == 0;
}
