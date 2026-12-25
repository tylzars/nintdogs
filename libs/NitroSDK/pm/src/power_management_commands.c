#include "types.h"
#include "power_management_commands.h"

// Puts info last in *listp.
void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    PMSleepCallbackInfo *last;
    PMSleepCallbackInfo *next;

    if (listp == NULL) {
        return;
    }
    last = *listp;
    if (last == NULL) {
        info->mNext = NULL;
        *listp = info;
        return;
    }
    next = last->mNext;
    while (next != NULL) {
        last = next;
        next = next->mNext;
    }
    info->mNext = next;
    last->mNext = info;
}

// Unlinks info from *listp.
void PMi_DeleteList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info) {
    PMSleepCallbackInfo *current;
    PMSleepCallbackInfo *previous;

    if (listp == NULL) {
        return;
    }
    current = *listp;
    previous = current;
    while (current != NULL) {
        if (current == info) {
            if (current == previous) {
                *listp = current->mNext;
            } else {
                previous->mNext = current->mNext;
            }
            return;
        }
        previous = current;
        current = current->mNext;
    }
}

// Calls PMSleepCallbackInfo.mCallback with mArg for each entry of the list.
void PMi_ExecuteList(PMSleepCallbackInfo *list) {
    for (; list != NULL; list = list->mNext) {
        list->mCallback(list->mArg);
    }
}
