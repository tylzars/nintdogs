#include "linked_list_ops.h"
#include "linked_list_add_remove_and_walk.h"

// Returns the element at position index counted from the start of list, or NULL.
void *NNS_FndGetNthListObject(NNSFndList *list, u16 index) {
    s32 seen;
    void *element;

    seen = 0;
    element = NNS_FndGetNextListObject(list, 0);
    while (element != 0) {
        if (seen == index) {
            return element;
        }
        seen++;
        element = NNS_FndGetNextListObject(list, element);
    }
    return 0;
}
