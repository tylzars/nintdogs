#include "particle_gravity_behavior.h"

void SPLBehavior_ApplyGravity(Vec3s16 *gravity, void *ptcl, Vec3 *acc) {
    acc->x += gravity->x;
    acc->y += gravity->y;
    acc->z += gravity->z;
}
