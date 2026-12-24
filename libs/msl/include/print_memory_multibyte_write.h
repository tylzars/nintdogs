#pragma once

#include "types.h"
#include "stream_write_and_wide_string_conversion.h"

#define FILE_KIND_NONE 0

extern u8 data_0214dc94[0x100];
extern u8 data_0214dd94[0x100];
extern u8 data_0214de94[0x100];
extern FILE gStdioFiles[3];

int FflushAll(void);
