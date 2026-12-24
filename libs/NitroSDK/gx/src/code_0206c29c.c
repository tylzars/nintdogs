#include "code_0206c29c.h"

// non-matching: size, frame: a loop of two struct copies with four registers vs two ldm / stm of eight registers; 36
// bytes larger
void GX_SendFifo64B(const void *a0, void *a1) {
    const struct Unk0206c29c *v1;
    s32 v2;

    v1 = a0;
    for (v2 = 0; v2 < 2; v2++) {
        *(struct Unk0206c29c *) a1 = *v1++;
    }
}
