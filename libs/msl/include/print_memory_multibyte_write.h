#pragma once

#include "types.h"
#include "stream_write_and_wide_string_conversion.h"

#define FILE_KIND_NONE 0

extern u8 gStderrBuffer[0x100];
extern u8 gStdoutBuffer[0x100];
extern u8 gStdinBuffer[0x100];
extern FILE gStdioFiles[3];

int FflushAll(void);
