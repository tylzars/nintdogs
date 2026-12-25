#include "frame_heap_destroy.h"

void NNS_FndDestroyFrmHeap(NNSiFndHeapHead *heap) {
    NNSi_FndFinalizeHeap(heap);
}
