#include "standard_streams_flush_all.h"
#include "destructors_and_console_read.h"
#include "semihost_file_close.h"
#include "swi_runtime_support.h"
#include "stream_write_and_wide_string_conversion.h"

int fflush(FILE *stream);

u8 gStdinBuffer[0x100];
u8 gStdoutBuffer[0x100];
u8 gStderrBuffer[0x100];

FILE gStdioFiles[3] = {
    {0,
     0,
     FILE_MODE_READ,
     FILE_BUFFER_MODE_LINE,
     FILE_KIND_WITH_WRITE_HOOK,
     0,
     0,
     0,
     FILE_STATE_IDLE,
     0,
     0,
     0,
     {0},
     0,
     gStdinBuffer,
     0x100,
     gStdinBuffer,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) SwiCloseFile,
     0},
    {1,
     0,
     FILE_MODE_WRITE,
     FILE_BUFFER_MODE_LINE,
     FILE_KIND_WITH_WRITE_HOOK,
     0,
     0,
     0,
     FILE_STATE_IDLE,
     0,
     0,
     0,
     {0},
     0,
     gStdoutBuffer,
     0x100,
     gStdoutBuffer,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) SwiCloseFile,
     0},
    {2,
     0,
     FILE_MODE_WRITE,
     FILE_BUFFER_MODE_NONE,
     FILE_KIND_WITH_WRITE_HOOK,
     0,
     0,
     0,
     FILE_STATE_IDLE,
     0,
     0,
     0,
     {0},
     0,
     gStderrBuffer,
     0x100,
     gStderrBuffer,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) SwiCloseFile,
     0},
};

int FflushAll(void) {
    int result;
    int index;
    FILE *stream;

    result = 0;
    index = 1;
    stream = gStdioFiles;
    do {
        if (stream->mKind != FILE_KIND_NONE) {
            if (fflush(stream) != 0) {
                result = -1;
            }
        }
        stream = (index < 3) ? &gStdioFiles[index++] : NULL;
    } while (stream != NULL);
    return result;
}
