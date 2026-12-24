#include "code_02067c84.h"
#include "fixed_divide_and_square_root.h"

s32 func_02067ca0(s32 a0, s32 a1) {
    FX_DivAsync(a0, a1);
    return FX_GetDivResult();
}

s32 func_02067c84(s32 a0) {
    FX_InvAsync(a0);
    return FX_GetDivResult();
}
