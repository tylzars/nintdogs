#include "blend_brightness_change.h"

void G2x_ChangeBlendBrightness_(vu16 *reg, s32 brightness) {
    u32 control;

    control = reg[0];
    if (brightness < 0) {
        if ((control & 0xc0) == 0x80) {
            reg[0] = (control & ~0xc0) | 0xc0;
        }
        reg[2] = -brightness;
    } else {
        if ((control & 0xc0) == 0xc0) {
            reg[0] = (control & ~0xc0) | 0x80;
        }
        reg[2] = brightness;
    }
}
