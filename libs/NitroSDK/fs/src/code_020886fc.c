#include "code_020886fc.h"
#include "code_020877f0.h"
#include "code_02087f84.h"

void OnRomReadDone(void *arc) {
    NotifyArchiveAsyncEnd(arc, ARCHIVE_RESULT_SUCCESS);
}
