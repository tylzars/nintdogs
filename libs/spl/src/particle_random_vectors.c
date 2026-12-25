#include "particle_random_vectors.h"
#include "vector_length_and_normalize.h"
#include "particle_child_emission.h"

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
