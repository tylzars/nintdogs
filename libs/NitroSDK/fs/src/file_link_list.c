#include "file_link_list.h"

// Takes the file out of the list it is in
void RemoveFileLink(FSFile *file) {
    FSFile *prev;
    FSFile *next;

    prev = file->mLink.mPrev;
    next = file->mLink.mNext;
    if (prev != NULL) {
        prev->mLink.mNext = next;
    }
    if (next != NULL) {
        next->mLink.mPrev = prev;
    }
    file->mLink.mPrev = NULL;
    file->mLink.mNext = file->mLink.mPrev;
}

// Moves the file to the end of the list
void AppendFileLink(FSFile *file, FSFile *list) {
    FSFile *prev;
    FSFile *next;
    FSFile *node;

    prev = file->mLink.mPrev;
    next = file->mLink.mNext;
    if (prev != NULL) {
        prev->mLink.mNext = next;
    }
    if (next != NULL) {
        next->mLink.mPrev = prev;
    }
    for (node = list->mLink.mNext; node != NULL; node = node->mLink.mNext) {
        list = node;
    }
    list->mLink.mNext = file;
    file->mLink.mPrev = list;
    file->mLink.mNext = NULL;
}
