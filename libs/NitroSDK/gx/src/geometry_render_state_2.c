#include "geometry_render_state_2.h"
#include "registers.h"

void G2Bg0OfsWrite(u32 offset) {
    reg_G2_BG0OFS = offset;
}
