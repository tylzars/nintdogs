#include "code_02088380.h"

// Takes the file out of the list it is in
void RemoveFileLink(FSFile *file) {
    FSFile *prev;
    FSFile *next;

    prev = file->mLink.mPrev;
    next = file->mLink.mNext;
    if (prev) {
        prev->mLink.mNext = next;
    }
    if (next) {
        next->mLink.mPrev = prev;
    }
    file->mLink.mPrev = 0;
    file->mLink.mNext = file->mLink.mPrev;
}

// Moves the file to the end of the list
void AppendFileLink(FSFile *file, FSFile *list) {
    FSFile *prev;
    FSFile *next;
    FSFile *node;

    prev = file->mLink.mPrev;
    next = file->mLink.mNext;
    if (prev) {
        prev->mLink.mNext = next;
    }
    if (next) {
        next->mLink.mPrev = prev;
    }
    for (node = list->mLink.mNext; node; node = node->mLink.mNext) {
        list = node;
    }
    list->mLink.mNext = file;
    file->mLink.mPrev = list;
    file->mLink.mNext = 0;
}
