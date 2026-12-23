#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void G3_MultMtx33(const void *mtx);
void G3_MultMtx43(const void *mtx);
void G3_LoadMtx43(const void *mtx);

#ifdef __cplusplus
}
#endif
