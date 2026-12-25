#include "code_020879f4.h"
#include "code_02087034.h"
#include "code_02087a3c.h"

s32 TranslateCommand(FSFile *a0, u32 a1);
FSFile *NextCommand(FSArchive *a0);
void FSi_ExecuteAsyncCommand(FSFile *a0);
void FSi_ReleaseCommand(FSFile *a0, FSResult a1);

// Runs one command to completion, then runs the commands queued behind it; returns 1 when the command finished without
// error.
BOOL FSi_ExecuteSyncCommand(FSFile *file) {
    FSFile *next;

    FSi_ReleaseCommand(file, TranslateCommand(file, file->mCommand));
    next = NextCommand(file->mArc);
    if (next != NULL) {
        FSi_ExecuteAsyncCommand(next);
    }
    return file->mError == ARCHIVE_COMMAND_RESULT_SUCCESS;
}
