#include "bg0_scroll_offset_write.h"
#include "registers.h"

void G2Bg0OfsWrite(u32 offset) {
    reg_G2_BG0OFS = offset;
}
