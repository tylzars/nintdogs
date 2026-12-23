#pragma once

#include "types.h"
#include "code_020703a4.h"

#define OFFSET_PTR(T, base, offset) ((T *) ((u8 *) (base) + (offset)))

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_FndGetPrevListObject(NNSFndList *list, void *object);
void *NNS_FndGetNextListObject(NNSFndList *list, void *object);
void NNS_FndRemoveListObject(NNSFndList *list, void *object);
void NNS_FndInsertListObject(NNSFndList *list, void *target, void *object);
void NNS_FndPrependListObject(NNSFndList *list, void *object);
void NNS_FndAppendListObject(NNSFndList *list, void *object);
void SetFirstObject(NNSFndList *list, void *object);
void NNS_FndInitList(NNSFndList *list, u16 offset);

#ifdef __cplusplus
}
#endif
