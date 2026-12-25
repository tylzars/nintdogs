#include "code_020886fc.h"
#include "code_0207353c.h"
#include "code_020877f0.h"

void OnRomReadDone(void *arc) {
    NotifyArchiveAsyncEnd(arc, 0);
}
