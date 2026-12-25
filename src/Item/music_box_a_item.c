#include "Item/music_box_a_item.h"
#include "Item/music_box_setup.h"
#include "Item/item_object_init.h"

void InitMBoxAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_MBOX_A);
    InitMBoxItem(item, heap);
}
