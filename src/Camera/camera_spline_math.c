#include "Camera/camera_spline_math.h"
#include "Graphics/vram_upload_queue.h"
#include "Graphics/oam_cell_loading.h"
#include "vector_length_and_normalize.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Camera/title_and_free_camera.h"
#include "fixed_arctangent.h"
#include "sin_cos_table.h"

void InterpolateHermiteVec3(Vec3 *point0, Vec3 *point1, Vec3 *point2, Vec3 *point3, s32 time0, s32 time1, s32 time2,
                            s32 time3, s32 time, Vec3 *result) {
    s32 endX;
    s32 endY;
    s32 endZ;
    s32 startX;
    s32 startY;
    s32 startZ;
    s32 flatEndX;
    s32 flatStartX;
    s32 flatEndY;
    s32 flatStartY;
    s32 flatEndZ;
    s32 flatStartZ;

    if (time1 == time0) {
        if (time2 == time3) {
            flatEndX = point2->x;
            flatStartX = point1->x;
            result->x =
                InterpolateHermite(flatStartX, flatStartX, flatEndX, flatEndX, time1, time1, time2, time2, time);
            flatEndY = point2->y;
            flatStartY = point1->y;
            result->y =
                InterpolateHermite(flatStartY, flatStartY, flatEndY, flatEndY, time1, time1, time2, time2, time);
            flatEndZ = point2->z;
            flatStartZ = point1->z;
            result->z =
                InterpolateHermite(flatStartZ, flatStartZ, flatEndZ, flatEndZ, time1, time1, time2, time2, time);
            return;
        }
        startX = point1->x;
        result->x = InterpolateHermite(startX, startX, point2->x, point3->x, time1, time1, time2, time3, time);
        startY = point1->y;
        result->y = InterpolateHermite(startY, startY, point2->y, point3->y, time1, time1, time2, time3, time);
        startZ = point1->z;
        result->z = InterpolateHermite(startZ, startZ, point2->z, point3->z, time1, time1, time2, time3, time);
        return;
    }
    if (time2 == time3) {
        endX = point2->x;
        result->x = InterpolateHermite(point0->x, point1->x, endX, endX, time0, time1, time2, time2, time);
        endY = point2->y;
        result->y = InterpolateHermite(point0->y, point1->y, endY, endY, time0, time1, time2, time2, time);
        endZ = point2->z;
        result->z = InterpolateHermite(point0->z, point1->z, endZ, endZ, time0, time1, time2, time2, time);
        return;
    }
    result->x = InterpolateHermite(point0->x, point1->x, point2->x, point3->x, time0, time1, time2, time3, time);
    result->y = InterpolateHermite(point0->y, point1->y, point2->y, point3->y, time0, time1, time2, time3, time);
    result->z = InterpolateHermite(point0->z, point1->z, point2->z, point3->z, time0, time1, time2, time3, time);
}

// Uniform cubic B-spline through four control values, all fixed-point.
s32 InterpolateBSpline(s32 point0, s32 point1, s32 point2, s32 point3, s32 ratio) {
    s32 square;
    s32 cube;
    s32 negatedCube;
    s32 inverseCube;
    s32 weight3;
    s32 weight2;
    s32 weight1;
    s32 weight0;

    square = MUL_FIXED12_ROUNDED(ratio, ratio);
    cube = MUL_FIXED12_ROUNDED(square, ratio);
    negatedCube = -cube;
    inverseCube = (ratio - square) * -3 + 0x1000 - cube;
    weight3 = cube / 6;
    weight2 = negatedCube / 2 + square / 2 + ratio / 2 + 0x2aa;
    weight1 = cube / 2 - square + 0xaaa;
    weight0 = inverseCube / 6;
    return MUL_FIXED12_ROUNDED(weight3, point3) +
           (MUL_FIXED12_ROUNDED(weight2, point2) +
            (MUL_FIXED12_ROUNDED(weight0, point0) + MUL_FIXED12_ROUNDED(weight1, point1)));
}

void InterpolateBSplineVec3(Vec3 *point0, Vec3 *point1, Vec3 *point2, Vec3 *point3, s32 ratio, Vec3 *result) {
    s32 square;
    s32 cube;
    s32 negatedCube;
    s32 inverseCube;
    s32 weight3;
    s32 weight2;
    s32 weight1;
    s32 weight0;

    square = MUL_FIXED12_ROUNDED_S64(ratio, ratio);
    cube = MUL_FIXED12_ROUNDED_S64(square, ratio);
    negatedCube = -cube;
    inverseCube = (ratio - square) * -3 + 0x1000 - cube;
    weight3 = cube / 6;
    weight2 = negatedCube / 2 + square / 2 + ratio / 2 + 0x2aa;
    weight1 = cube / 2 - square + 0xaaa;
    weight0 = inverseCube / 6;
    result->x = MUL_FIXED12_ROUNDED_S64(weight3, point3->x) +
                (MUL_FIXED12_ROUNDED_S64(weight2, point2->x) +
                 (MUL_FIXED12_ROUNDED_S64(weight0, point0->x) + MUL_FIXED12_ROUNDED_S64(weight1, point1->x)));
    result->y = MUL_FIXED12_ROUNDED_S64(weight3, point3->y) +
                (MUL_FIXED12_ROUNDED_S64(weight2, point2->y) +
                 (MUL_FIXED12_ROUNDED_S64(weight0, point0->y) + MUL_FIXED12_ROUNDED_S64(weight1, point1->y)));
    result->z = MUL_FIXED12_ROUNDED_S64(weight3, point3->z) +
                (MUL_FIXED12_ROUNDED_S64(weight2, point2->z) +
                 (MUL_FIXED12_ROUNDED_S64(weight0, point0->z) + MUL_FIXED12_ROUNDED_S64(weight1, point1->z)));
}

// Catmull-Rom spline from point1 (ratio 0) to point2 (ratio 1).
s32 InterpolateCatmullRom(s32 point0, s32 point1, s32 point2, s32 point3, s32 ratio) {
    s32 square;
    s32 cube;
    s32 cubic3;
    s32 cubic2;
    s32 cubic0;
    s32 cubic1;
    s32 weight3;
    s32 weight2;
    s32 weight0;
    s32 weight1;

    square = MUL_FIXED12_ROUNDED(ratio, ratio);
    cube = MUL_FIXED12_ROUNDED(square, ratio);
    cubic3 = cube - square;
    cubic2 = ratio + (cube * -3 + (square << 2));
    cubic0 = (square << 1) - cube - ratio;
    cubic1 = cube * 3 + square * -5 + 0x2000;
    weight3 = cubic3 / 2;
    weight2 = cubic2 / 2;
    weight0 = cubic0 / 2;
    weight1 = cubic1 / 2;
    return MUL_FIXED12_ROUNDED(weight3, point3) +
           (MUL_FIXED12_ROUNDED(weight2, point2) +
            (MUL_FIXED12_ROUNDED(weight0, point0) + MUL_FIXED12_ROUNDED(weight1, point1)));
}

void InterpolateCatmullRomVec3(Vec3 *point0, Vec3 *point1, Vec3 *point2, Vec3 *point3, s32 ratio, Vec3 *result) {
    s32 square;
    s32 cube;
    s32 cubic3;
    s32 cubic2;
    s32 cubic0;
    s32 cubic1;
    s32 weight3;
    s32 weight2;
    s32 weight0;
    s32 weight1;

    square = MUL_FIXED12_ROUNDED(ratio, ratio);
    cube = MUL_FIXED12_ROUNDED(square, ratio);
    cubic3 = cube - square;
    cubic2 = ratio + (cube * -3 + (square << 2));
    cubic0 = (square << 1) - cube - ratio;
    cubic1 = cube * 3 + square * -5 + 0x2000;
    weight3 = cubic3 / 2;
    weight2 = cubic2 / 2;
    weight0 = cubic0 / 2;
    weight1 = cubic1 / 2;
    result->x = MUL_FIXED12_ROUNDED(weight3, point3->x) +
                (MUL_FIXED12_ROUNDED(weight2, point2->x) +
                 (MUL_FIXED12_ROUNDED(weight0, point0->x) + MUL_FIXED12_ROUNDED(weight1, point1->x)));
    result->y = MUL_FIXED12_ROUNDED(weight3, point3->y) +
                (MUL_FIXED12_ROUNDED(weight2, point2->y) +
                 (MUL_FIXED12_ROUNDED(weight0, point0->y) + MUL_FIXED12_ROUNDED(weight1, point1->y)));
    result->z = MUL_FIXED12_ROUNDED(weight3, point3->z) +
                (MUL_FIXED12_ROUNDED(weight2, point2->z) +
                 (MUL_FIXED12_ROUNDED(weight0, point0->z) + MUL_FIXED12_ROUNDED(weight1, point1->z)));
}

void ComputeOrbitPos(Vec3 *view, Vec3 *target, s32 distance, s32 pitch, u16 yaw) {
    s32 pitchCos;
    s32 planar;
    s32 yawSin;
    s32 pitchSin;
    s32 yawCos;

    pitchCos = COS_OF_ANGLE(pitch);
    planar = MUL_FIXED12_ROUNDED(distance, pitchCos);
    yawSin = SIN_OF_ANGLE(yaw);
    view->x = target->x + MUL_FIXED12_ROUNDED(planar, yawSin);
    pitchSin = SIN_OF_ANGLE(pitch);
    view->y = target->y + MUL_FIXED12_ROUNDED(distance, pitchSin);
    yawCos = COS_OF_ANGLE(yaw);
    view->z = target->z + MUL_FIXED12_ROUNDED(planar, yawCos);
}

void ComputeOrbitAngles(Vec3 *point, Vec3 *target, s32 *distance, struct CameraOrbitAngles *angles, u16 *yaw) {
    s32 deltaZ;
    s32 deltaX;
    Vec3 delta;

    VEC_Subtract(point, target, &delta);
    *distance = VEC_Mag(&delta);
    deltaZ = delta.z;
    deltaX = delta.x;
    angles->mPitch = FX_Atan2Idx(
        delta.y, FX_Sqrt(MUL_FIXED12_ROUNDED_S64(deltaX, deltaX) + MUL_FIXED12_ROUNDED_S64(deltaZ, deltaZ)));
    *yaw = FX_Atan2Idx(delta.x, delta.z);
}

void ComputeLevelCameraAxes(Vec3 *side, Vec3 *upAxis, Vec3 *forward, Vec3 *eye, Vec3 *target) {
    Vec3 worldUp;

    worldUp.x = 0;
    worldUp.y = 0x1000;
    worldUp.z = 0;
    VEC_Subtract(target, eye, forward);
    if (LENGTH_SQUARED(*forward) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(forward, forward);
    }
    VEC_CrossProduct(&worldUp, forward, side);
    if (LENGTH_SQUARED(*side) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(side, side);
    }
    VEC_CrossProduct(forward, side, upAxis);
    if (LENGTH_SQUARED(*upAxis) < gMinNormalizeLengthSquared) {
        return;
    }
    NormalizeAndGetLength(upAxis, upAxis);
}
