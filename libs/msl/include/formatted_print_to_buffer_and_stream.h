#pragma once

#define XB ((unsigned char *) &x)

typedef unsigned long size_t;

#ifdef __cplusplus
extern "C" {
#endif

int sprintf(char *buf, const char *fmt, ...);

#ifdef __cplusplus
}
#endif
