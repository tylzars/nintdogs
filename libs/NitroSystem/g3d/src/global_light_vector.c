#include "global_light_vector.h"
#include "global_camera_base_transform.h"

// Sets the direction of a light, packed as three 10-bit components with the light number in the top two bits.
void NNS_G3dGlbLightVector(u32 lightId, s32 vectorX, s32 vectorY, s32 vectorZ) {
    NNS_G3dGlb.mLightVec[lightId] = ((vectorX >> 3) & 0x3ff) | (((vectorY >> 3) & 0x3ff) << 10) |
                                    (((vectorZ >> 3) & 0x3ff) << 20) | (lightId << 30);
}
