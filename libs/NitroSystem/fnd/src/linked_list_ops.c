#include "linked_list_ops.h"

// Returns the element at position index counted from the start of list, or NULL.
void *NNS_FndGetNthListObject(NNSFndList *list, u16 index) {
    s32 position;
    void *element;

    position = 0;
    for (element = NNS_FndGetNextListObject(list, NULL); element != NULL;
         element = NNS_FndGetNextListObject(list, element)) {
        if (position == index) {
            return element;
        }
        position++;
    }
    return NULL;
}
