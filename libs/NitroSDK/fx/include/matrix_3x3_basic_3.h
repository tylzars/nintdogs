#pragma once

#include "vector_by_matrix_multiply.h"

#ifdef __cplusplus
extern "C" {
#endif

void MTX_Concat33(const MtxFx33 *lhs, const MtxFx33 *rhs, MtxFx33 *ab);

#ifdef __cplusplus
}
#endif
