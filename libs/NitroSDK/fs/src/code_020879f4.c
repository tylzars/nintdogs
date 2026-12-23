#include "code_020879f4.h"

s32 func_020870e4(FSFile *a0, u32 a1);
FSFile *func_02087ad8(FSArchive *a0);
void func_02087a3c(FSFile *a0);
void func_02087274(FSFile *a0, FSResult a1);

// Runs one command to completion, then runs the commands queued behind it; returns 1 when the command finished without
// error.
BOOL FSi_ExecuteSyncCommand(FSFile *file) {
    FSFile *next;

    func_02087274(file, func_020870e4(file, file->mCommand));
    next = func_02087ad8(file->mArc);
    if (next != 0) {
        func_02087a3c(next);
    }
    return file->mError == ARCHIVE_COMMAND_RESULT_SUCCESS;
}
