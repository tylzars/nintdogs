#include "print_memory_multibyte_write.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_020637b4.h"
#include "code_02063774.h"
#include "swi_runtime_support.h"

int fflush(FILE *stream);

u8 data_0214de94[0x100];
u8 data_0214dd94[0x100];
u8 data_0214dc94[0x100];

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
     data_0214de94,
     0x100,
     data_0214de94,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) func_020637b4,
     SwiWriteBytes,
     (FileCloseFunc) func_02063774,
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
     data_0214dd94,
     0x100,
     data_0214dd94,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) func_020637b4,
     SwiWriteBytes,
     (FileCloseFunc) func_02063774,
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
     data_0214dc94,
     0x100,
     data_0214dc94,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) func_020637b4,
     SwiWriteBytes,
     (FileCloseFunc) func_02063774,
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
        stream = (index < 3) ? &gStdioFiles[index++] : 0;
    } while (stream != 0);
    return result;
}
