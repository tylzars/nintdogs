#include "code_02085b94.h"
#include "vector_length_and_normalize.h"
#include "code_02083d2c.h"

void SPLRandom_VecFx32(Vec3 *vec) {
    vec->x = (s32) ADVANCE_PARTICLE_RANDOM() >> 8;
    vec->y = (s32) ADVANCE_PARTICLE_RANDOM() >> 8;
    vec->z = (s32) ADVANCE_PARTICLE_RANDOM() >> 8;
    VEC_Normalize(vec, vec);
}

void SPLRandom_VecFx32_XY(Vec3 *vec) {
    vec->x = (s32) ADVANCE_PARTICLE_RANDOM() >> 8;
    vec->y = (s32) ADVANCE_PARTICLE_RANDOM() >> 8;
    vec->z = 0;
    VEC_Normalize(vec, vec);
}
