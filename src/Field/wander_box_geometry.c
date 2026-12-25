#include "Field/wander_box_geometry.h"
#include "System/game_heap_helpers.h"
#include "System/vector_matrix_math.h"
#include "vector_add_subtract_dot.h"
#include "fixed_divide_and_inverse.h"
#include "sin_cos_table.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/dog_particle_emitters.h"

// The pointers are still offsets from the start of the data when first loaded.
void SetMapToolData(void *data) {
    struct MapToolData *toolData;

    gMapToolData = data;
    if (data == NULL) {
        return;
    }
    toolData = data;
    if (toolData->mEntries != NULL && (u32) toolData->mEntries < 0x80000000) {
        toolData->mEntries = toolData->mEntries + (s32) toolData;
    }
    if (gMapToolData->mPaths != NULL && (u32) gMapToolData->mPaths < 0x80000000) {
        gMapToolData->mPaths = (struct MapToolPath *) ((u8 *) gMapToolData->mPaths + (s32) gMapToolData);
    }
    if (gMapToolData->mPathPoints != NULL && (u32) gMapToolData->mPathPoints < 0x80000000) {
        gMapToolData->mPathPoints = (struct MapToolPoint *) ((u8 *) gMapToolData->mPathPoints + (s32) gMapToolData);
    }
    if (gMapToolData->mEntryGroups != NULL && (u32) gMapToolData->mEntryGroups < 0x80000000) {
        gMapToolData->mEntryGroups = (struct MapToolGroup *) ((u8 *) gMapToolData->mEntryGroups + (s32) gMapToolData);
    }
}

void *GetMapToolEntry(s32 group, s32 index) {
    if (index < 0 || index >= gMapToolData->mEntryGroups[group].mCount) {
        return NULL;
    }
    return (struct MapToolEntry *) gMapToolData->mEntries +
           (s16) (index + gMapToolData->mEntryGroups[group].mFirstIndex);
}

static inline s16 AdvanceRandomFraction(void) {
    s32 *seedPtr = GetDogManager();
    s32 seed = *seedPtr * 0x10dcd + 1;

    *seedPtr = seed;
    return (u16) (seed & 0xfff);
}

struct WanderPoint *CreateWanderPoint(NNSFndHeapHandle heap) {
    struct WanderPoint *point;

    point = HeapAlloc(heap, sizeof(struct WanderPoint));
    InitObjectNode(&point->mNode, NODE_KIND_OTHER);
    point->mEnabled = TRUE;
    point->mPos.x = MUL_FIXED12_ROUNDED(AdvanceRandomFraction(), 0x14000) - 0xa000;
    point->mPos.y = 0x3000;
    point->mPos.z = MUL_FIXED12_ROUNDED(AdvanceRandomFraction(), 0x14000) - 0xa000;
    point->mVelocity.x = 0;
    point->mVelocity.y = 0;
    point->mVelocity.z = 0;
    SetNodeUpdateCallback(&point->mNode, AdvanceWanderPoint);
    return point;
}

void AdvanceWanderPoint(struct WanderPoint *point) {
    if (point->mEnabled != TRUE) {
        return;
    }
    VEC_Add(&point->mPos, &point->mVelocity, &point->mPos);
    if (point->mPos.y > 0x6000) {
        point->mPos.y = 0x6000;
    }
    if (point->mPos.y < 0) {
        point->mPos.y = 0;
    }
    point->mVelocity.x =
        MUL_FIXED12_ROUNDED_S64(point->mPos.x, -4) + (MUL_FIXED12_ROUNDED_S64(point->mVelocity.x, 0xe6a) - 0x80 +
                                                      MUL_FIXED12_ROUNDED(AdvanceRandomFraction(), 0x100));
    point->mVelocity.y =
        MUL_FIXED12_ROUNDED_S64(point->mVelocity.y, 0xe6a) - 0x80 + MUL_FIXED12_ROUNDED(AdvanceRandomFraction(), 0x100);
    point->mVelocity.z =
        MUL_FIXED12_ROUNDED_S64(point->mPos.z, -4) + (MUL_FIXED12_ROUNDED_S64(point->mVelocity.z, 0xe6a) - 0x80 +
                                                      MUL_FIXED12_ROUNDED(AdvanceRandomFraction(), 0x100));
}

BOOL IsWanderPointActive(struct WanderPoint *point) {
    return point->mEnabled;
}

void GetWanderPointPos(struct WanderPoint *point, Vec3 *pos) {
    *pos = point->mPos;
}

// Places the middle joint of a two-part limb from its ends and lengths, bent toward the bend direction.
void ComputeMiddleJointPos(Vec3 *out, s32 startX, s32 startY, s32 startZ, s32 endX, s32 endY, s32 endZ, s32 startLength,
                           s32 endLength, s32 bendX, s32 bendY, s32 bendZ) {
    s32 midX;
    s32 midY;
    s32 midZ;
    s64 spanY;
    s64 spanZ;
    s64 spanX;
    s32 startLengthSq;
    s32 endLengthSq;
    s32 spanSq;
    s32 scale;
    s32 ratio;
    s32 alongX;
    s32 alongY;
    s32 alongZ;
    s32 height;
    s64 crossY;
    s64 crossZ;
    s32 scratch;
    Vec3 *result;

    result = out;
    spanX = endX - startX;
    spanY = endY - startY;
    spanZ = endZ - startZ;
    startLengthSq = MUL_FIXED12_ROUNDED(startLength, startLength);
    endLengthSq = MUL_FIXED12_ROUNDED(endLength, endLength);
    spanSq = MUL_FIXED12_ROUNDED(spanX, spanX) + MUL_FIXED12_ROUNDED(spanY, spanY) + MUL_FIXED12_ROUNDED(spanZ, spanZ);
    if (spanSq >= 1) {
        scale = DivideUnlessZero(0x800, spanSq);
        ratio = MUL_FIXED12_ROUNDED(scale, spanSq + (startLengthSq - endLengthSq));
        midX = startX + MUL_FIXED12_ROUNDED(ratio, spanX);
        midY = startY + MUL_FIXED12_ROUNDED(ratio, spanY);
        midZ = startZ + MUL_FIXED12_ROUNDED(ratio, spanZ);
        alongX = midX - startX;
        alongY = midY - startY;
        alongZ = midZ - startZ;
        height = startLengthSq - MUL_FIXED12_ROUNDED(alongX, alongX) - MUL_FIXED12_ROUNDED(alongY, alongY) -
                 MUL_FIXED12_ROUNDED(alongZ, alongZ);
        if (height > 0) {
            scratch = MUL_FIXED12_ROUNDED(bendY, spanZ) - MUL_FIXED12_ROUNDED(bendZ, spanY);
            crossY = MUL_FIXED12_ROUNDED(bendZ, spanX) - MUL_FIXED12_ROUNDED(bendX, spanZ);
            crossZ = MUL_FIXED12_ROUNDED(bendX, spanY) - MUL_FIXED12_ROUNDED(bendY, spanX);
            bendX = MUL_FIXED12_ROUNDED(spanY, crossZ) - MUL_FIXED12_ROUNDED(spanZ, crossY);
            bendY = MUL_FIXED12_ROUNDED(spanZ, scratch) - MUL_FIXED12_ROUNDED(spanX, crossZ);
            bendZ = MUL_FIXED12_ROUNDED(spanX, crossY) - MUL_FIXED12_ROUNDED(spanY, scratch);
            scratch = MUL_FIXED12_ROUNDED(bendX, bendX) + MUL_FIXED12_ROUNDED(bendY, bendY) +
                      MUL_FIXED12_ROUNDED(bendZ, bendZ);
            if (scratch != 0) {
                height = FX_Sqrt(DivideUnlessZero(height, scratch));
                result->x = midX + MUL_FIXED12_ROUNDED(height, bendX);
                result->y = midY + MUL_FIXED12_ROUNDED(height, bendY);
                result->z = midZ + MUL_FIXED12_ROUNDED(height, bendZ);
                return;
            }
        }
    }
    scale = DivideUnlessZero(startLength, startLength + endLength);
    result->x = startX + MUL_FIXED12_ROUNDED(scale, spanX);
    result->y = startY + MUL_FIXED12_ROUNDED(scale, spanY);
    result->z = startZ + MUL_FIXED12_ROUNDED(scale, spanZ);
}

static inline s32 ComputePlaneSumOverDivisor(s32 first, s32 second, s32 third, s32 divisor) {
    return divisor == 0 ? first + second + third : FX_Div(first + second + third, divisor);
}

s32 MeasureSquaredDistanceToLine(void *point, void *lineStart, void *lineEnd) {
    Vec3 *pointPos = point;
    Vec3 *startPos = lineStart;
    Vec3 *endPos = lineEnd;
    s32 startX, startY, startZ;
    s64 wideSpanZ, wideSpanX;
    s32 spanY;
    s32 gapX, gapY, gapZ;
    s32 dotX, dotY, dotZ;
    s32 spanX, spanZ;
    s32 spanSq, ratio;

    startX = startPos->x;
    spanX = endPos->x - startX;
    startY = startPos->y;
    spanY = endPos->y - startY;
    startZ = startPos->z;
    spanZ = endPos->z - startZ;
    wideSpanZ = spanZ;
    wideSpanX = spanX;
    dotZ = MulFixedRounded_inline(wideSpanZ, pointPos->z - startZ);
    dotX = MulFixedRounded_inline(wideSpanX, pointPos->x - startX);
    dotY = MulFixedRounded_inline(spanY, pointPos->y - startY);
    spanSq = MulFixedRounded_inline(wideSpanX, wideSpanX) + MulFixedRounded_inline(spanY, spanY) +
             MulFixedRounded_inline(wideSpanZ, wideSpanZ);
    ratio = ComputePlaneSumOverDivisor(dotX, dotY, dotZ, spanSq);
    gapX = startX + MUL_FIXED12_ROUNDED(wideSpanX, ratio) - pointPos->x;
    gapY = startY + MUL_FIXED12_ROUNDED(spanY, ratio) - pointPos->y;
    gapZ = startZ + MUL_FIXED12_ROUNDED(wideSpanZ, ratio) - pointPos->z;
    return MulFixedRounded_inline(gapX, gapX) + MulFixedRounded_inline(gapY, gapY) + MulFixedRounded_inline(gapZ, gapZ);
}

static inline s32 ComputeOffsetDot(const Vec3 *normal, const Vec3 *fromPos, const Vec3 *toPos) {
    return MUL_FIXED12_ROUNDED_S64(normal->x, toPos->x - fromPos->x) +
           MUL_FIXED12_ROUNDED_S64(normal->y, toPos->y - fromPos->y) +
           MUL_FIXED12_ROUNDED_S64(normal->z, toPos->z - fromPos->z);
}

void ComputeLinePlanePoint(void *out, const void *lineStart, const void *lineEnd, const void *planePoint,
                           const void *normal) {
    Vec3 *result = out;
    const Vec3 *startPos = lineStart;
    const Vec3 *endPos = lineEnd;
    const Vec3 *planePos = planePoint;
    const Vec3 *normalVec = normal;
    s32 spanDot;
    s32 ratio;
    s32 dotX;
    s32 dotY;
    s32 dotZ;

    spanDot = ComputeOffsetDot(normalVec, startPos, endPos);
    if (spanDot == 0) {
        *result = *planePos;
        return;
    }
    dotZ = MUL_FIXED12_ROUNDED_S64(normalVec->z, planePos->z - startPos->z);
    dotX = MUL_FIXED12_ROUNDED_S64(normalVec->x, planePos->x - startPos->x);
    dotY = MUL_FIXED12_ROUNDED_S64(normalVec->y, planePos->y - startPos->y);
    ratio = ComputePlaneSumOverDivisor(dotX, dotY, dotZ, spanDot);
    result->x = startPos->x + MulFixedRounded_inline2(endPos->x - startPos->x, ratio);
    result->y = startPos->y + MulFixedRounded_inline2(endPos->y - startPos->y, ratio);
    result->z = startPos->z + MulFixedRounded_inline2(endPos->z - startPos->z, ratio);
}

// Tests on the floor plane whether each segment has its ends on both sides of the other.
BOOL DoesFloorSegmentCross(const void *firstStart, const void *firstEnd, const void *secondStart,
                           const void *secondEnd) {
    const Vec3 *startPos = firstStart;
    const Vec3 *endPos = firstEnd;
    const Vec3 *otherStartPos = secondStart;
    const Vec3 *otherEndPos = secondEnd;
    s32 normalX;
    s32 normalZ;
    s32 toStartX;
    s32 toStartZ;
    s32 toEndX;
    s32 toEndZ;
    s32 otherNormalX;
    s32 otherNormalZ;
    s32 backStartX;
    s32 backStartZ;
    s32 backEndX;
    s32 backEndZ;

    normalX = -(endPos->z - startPos->z);
    normalZ = endPos->x - startPos->x;
    toStartX = otherStartPos->x - startPos->x;
    toStartZ = otherStartPos->z - startPos->z;
    toEndX = otherEndPos->x - startPos->x;
    toEndZ = otherEndPos->z - startPos->z;
    otherNormalX = -(otherEndPos->z - otherStartPos->z);
    otherNormalZ = otherEndPos->x - otherStartPos->x;
    backStartX = startPos->x - otherStartPos->x;
    backStartZ = startPos->z - otherStartPos->z;
    backEndX = endPos->x - otherStartPos->x;
    backEndZ = endPos->z - otherStartPos->z;

    if (MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(normalX, toStartX) + MUL_FIXED12_ROUNDED_S64(normalZ, toStartZ),
                                MUL_FIXED12_ROUNDED_S64(normalX, toEndX) + MUL_FIXED12_ROUNDED_S64(normalZ, toEndZ)) <
        0) {
        if (MUL_FIXED12_ROUNDED_S64(
                MUL_FIXED12_ROUNDED_S64(otherNormalX, backStartX) + MUL_FIXED12_ROUNDED_S64(otherNormalZ, backStartZ),
                MUL_FIXED12_ROUNDED_S64(otherNormalX, backEndX) + MUL_FIXED12_ROUNDED_S64(otherNormalZ, backEndZ)) <
            0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsPointInTurnedRect(const void *point, const void *center, s32 sine, s32 cosine, s32 width, s32 depth) {
    const Vec3 *pointPos = point;
    const Vec3 *centerPos = center;
    s32 halfWidth;
    s32 halfDepth;
    s32 negSine;
    s32 cosWidth;
    s32 sinDepth;
    s32 sinWidth;
    s32 cosDepth;
    s32 highX;
    s32 lowX;
    s32 highZ;
    s32 lowZ;
    s32 centerX;
    s32 centerZ;
    s32 pointX;
    s32 pointZ;

    halfWidth = width >> 1;
    halfDepth = depth >> 1;
    negSine = -sine;
    pointX = pointPos->x;
    cosWidth = MUL_FIXED12_ROUNDED_S64(cosine, halfWidth);
    centerX = centerPos->x;
    sinDepth = MUL_FIXED12_ROUNDED_S64(sine, halfDepth);
    pointZ = pointPos->z;
    centerZ = centerPos->z;
    sinWidth = MUL_FIXED12_ROUNDED_S64(negSine, halfWidth);
    cosDepth = MUL_FIXED12_ROUNDED_S64(cosine, halfDepth);
    lowX = centerX - cosWidth - sinDepth - pointX;
    highX = centerX + cosWidth;
    highX = highX + sinDepth - pointX;
    lowZ = centerZ - sinWidth - cosDepth - pointZ;
    highZ = centerZ + sinWidth;
    highZ = highZ + cosDepth - pointZ;
    return MUL_FIXED12_ROUNDED_S64(cosine, highX) + MUL_FIXED12_ROUNDED_S64(negSine, highZ) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(sine, highX) + MUL_FIXED12_ROUNDED_S64(cosine, highZ) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(cosine, lowX) + MUL_FIXED12_ROUNDED_S64(negSine, lowZ) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(sine, lowX) + MUL_FIXED12_ROUNDED_S64(cosine, lowZ) <= 0;
}

BOOL IsPointBetweenCorners(const void *point, s32 firstAxisX, s32 firstAxisZ, s32 secondAxisX, s32 secondAxisZ,
                           s32 highX, s32 highZ, s32 lowX, s32 lowZ) {
    const Vec3 *pointPos = point;
    s32 toHighX = highX - pointPos->x;
    s32 toHighZ = highZ - pointPos->z;
    s32 toLowX = lowX - pointPos->x;
    s32 toLowZ = lowZ - pointPos->z;

    return MUL_FIXED12_ROUNDED_S64(firstAxisX, toHighX) + MUL_FIXED12_ROUNDED_S64(firstAxisZ, toHighZ) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(secondAxisX, toHighX) + MUL_FIXED12_ROUNDED_S64(secondAxisZ, toHighZ) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(firstAxisX, toLowX) + MUL_FIXED12_ROUNDED_S64(firstAxisZ, toLowZ) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(secondAxisX, toLowX) + MUL_FIXED12_ROUNDED_S64(secondAxisZ, toLowZ) <= 0;
}

BOOL CollideWithTurnedBox(const Vec3 *pos, const Vec3 *prevPos, s32 radius, Vec3 *pushOffset, const Vec3 *center,
                          u16 angle, s32 height, s32 width, s32 depth) {
    Vec3 nextPos;
    s32 sine;
    s32 cosine;
    s32 negSine;
    s32 halfWidth;
    s32 halfDepth;
    s32 highX;
    s32 lowX;
    s32 highZ;
    s32 lowZ;
    s32 highAlongX;
    s32 highAlongZ;
    s32 lowAlongX;
    s32 lowAlongZ;
    s32 prevHighX;
    s32 prevHighZ;
    s32 prevLowX;
    s32 prevLowZ;

    VEC_Add(pos, pushOffset, &nextPos);
    if (nextPos.y - radius - center->y > height) {
        return FALSE;
    }
    halfWidth = radius + (width >> 1);
    halfDepth = radius + (depth >> 1);
    sine = SIN_OF_ANGLE(angle);
    cosine = COS_OF_ANGLE(angle);
    negSine = -sine;
    highX = center->x + MulFixedRounded_inline(cosine, halfWidth) + MulFixedRounded_inline(sine, halfDepth);
    highZ = center->z + MulFixedRounded_inline(negSine, halfWidth) + MulFixedRounded_inline(cosine, halfDepth);
    lowX = center->x - MulFixedRounded_inline(cosine, halfWidth) - MulFixedRounded_inline(sine, halfDepth);
    lowZ = center->z - MulFixedRounded_inline(negSine, halfWidth) - MulFixedRounded_inline(cosine, halfDepth);
    highAlongX =
        MulFixedRounded_inline(cosine, (highX - nextPos.x)) + MulFixedRounded_inline(negSine, (highZ - nextPos.z));
    highAlongZ =
        MulFixedRounded_inline(sine, (highX - nextPos.x)) + MulFixedRounded_inline(cosine, (highZ - nextPos.z));
    lowAlongX =
        MulFixedRounded_inline(cosine, (lowX - nextPos.x)) + MulFixedRounded_inline(negSine, (lowZ - nextPos.z));
    lowAlongZ = MulFixedRounded_inline(sine, (lowX - nextPos.x)) + MulFixedRounded_inline(cosine, (lowZ - nextPos.z));
    if (highAlongX >= 0 && highAlongZ >= 0 && lowAlongX <= 0 && lowAlongZ <= 0) {
        prevHighX = highX - prevPos->x;
        prevLowX = lowX - prevPos->x;
        prevLowZ = lowZ - prevPos->z;
        prevHighZ = highZ - prevPos->z;
        if (MulFixedRounded_inline(cosine, prevHighX) + MulFixedRounded_inline(negSine, prevHighZ) <= 0x1000) {
            pushOffset->x += MulFixedRounded_inline(cosine, highAlongX);
            pushOffset->z += MulFixedRounded_inline(negSine, highAlongX);
        }
        if (MulFixedRounded_inline(sine, prevHighX) + MulFixedRounded_inline(cosine, prevHighZ) <= 0x1000) {
            pushOffset->x += MulFixedRounded_inline(sine, highAlongZ);
            pushOffset->z += MulFixedRounded_inline(cosine, highAlongZ);
        }
        if (MulFixedRounded_inline(cosine, prevLowX) + MulFixedRounded_inline(negSine, prevLowZ) >= -0x1000) {
            pushOffset->x += MulFixedRounded_inline(cosine, lowAlongX);
            pushOffset->z += MulFixedRounded_inline(negSine, lowAlongX);
        }
        if (MulFixedRounded_inline(sine, prevLowX) + MulFixedRounded_inline(cosine, prevLowZ) >= -0x1000) {
            pushOffset->x += MulFixedRounded_inline(sine, lowAlongZ);
            pushOffset->z += MulFixedRounded_inline(cosine, lowAlongZ);
        }
        return TRUE;
    }
    return FALSE;
}

static inline void ComputeBoxAxisOffsets(s32 offsetX, s32 offsetZ, s32 cosine, s32 sine, s32 *alongX, s32 *alongZ) {
    *alongX = MUL_FIXED12_ROUNDED_S64(cosine, offsetX) + MUL_FIXED12_ROUNDED_S64(-sine, offsetZ);
    *alongZ = MUL_FIXED12_ROUNDED_S64(sine, offsetX) + MUL_FIXED12_ROUNDED_S64(cosine, offsetZ);
}

static inline void AddScaledFloorAxis(Vec3 *pushOffset, s32 axisX, s32 axisZ, s32 length) {
    pushOffset->x += MUL_FIXED12_ROUNDED_S64(axisX, length);
    pushOffset->z += MUL_FIXED12_ROUNDED_S64(axisZ, length);
}

BOOL ClampIntoTurnedBox(const Vec3 *pos, const Vec3 *prevPos, s32 radius, Vec3 *pushOffset, const Vec3 *center,
                        u16 angle, s32 height, s32 width, s32 depth) {
    BOOL isClamped = FALSE;
    Vec3 nextPos;
    s32 sine;
    s32 cosine;
    s32 negSine;
    s32 halfWidth;
    s32 halfDepth;
    s32 cosWidth;
    s32 sinDepth;
    s32 sinWidth;
    s32 highBaseX;
    s32 lowBaseX;
    s32 highBaseZ;
    s32 lowBaseZ;
    s32 highAlongX;
    s32 highAlongZ;
    s32 lowAlongX;
    s32 lowAlongZ;
    s32 nextZ;
    s32 centerX;
    s32 centerZ;

    VEC_Add(pos, pushOffset, &nextPos);
    if (nextPos.y - radius - center->y > height) {
        return FALSE;
    }
    sine = (angle >> 4) * 2;
    cosine = FX_SinCosTable_[sine + 1];
    sine = FX_SinCosTable_[sine];
    if (!IsPointInTurnedRect(prevPos, center, sine, cosine, width, depth)) {
        return FALSE;
    }
    halfWidth = (width >> 1) - radius;
    halfDepth = (depth >> 1) - radius;
    negSine = -sine;
    cosWidth = MUL_FIXED12_ROUNDED_S64(cosine, halfWidth);
    centerX = center->x;
    sinDepth = MUL_FIXED12_ROUNDED_S64(sine, halfDepth);
    highBaseX = centerX + cosWidth;
    lowBaseX = centerX - cosWidth;
    nextZ = nextPos.z;
    sinWidth = MUL_FIXED12_ROUNDED_S64(negSine, halfWidth);
    centerZ = center->z;
    highBaseZ = centerZ + sinWidth + MUL_FIXED12_ROUNDED_S64(cosine, halfDepth);
    lowBaseZ = centerZ - sinWidth - MUL_FIXED12_ROUNDED_S64(cosine, halfDepth);
    ComputeBoxAxisOffsets(highBaseX + sinDepth - nextPos.x, highBaseZ - nextZ, cosine, sine, &highAlongX, &highAlongZ);
    ComputeBoxAxisOffsets(lowBaseX - sinDepth - nextPos.x, lowBaseZ - nextZ, cosine, sine, &lowAlongX, &lowAlongZ);
    if (highAlongX < 0) {
        isClamped = TRUE;
        AddScaledFloorAxis(pushOffset, cosine, negSine, highAlongX);
    }
    if (highAlongZ < 0) {
        AddScaledFloorAxis(pushOffset, sine, cosine, highAlongZ);
        isClamped = TRUE;
    }
    if (lowAlongX > 0) {
        AddScaledFloorAxis(pushOffset, cosine, negSine, lowAlongX);
        isClamped = TRUE;
    }
    if (lowAlongZ > 0) {
        AddScaledFloorAxis(pushOffset, sine, cosine, lowAlongZ);
        isClamped = TRUE;
    }
    return isClamped;
}

static inline void AddScaledVec3Wrapper(s32 scale, Vec3 *axis, Vec3 *base, Vec3 *out) {
    AddScaledVec3(scale, axis, base, out);
}

// Returns 1 when the push lifts the object onto the box, 2 when it pushes it out sideways, else 0.
s32 CollideWithOrientedBox(Vec3 *pos, Vec3 *prevPos, s32 radius, Vec3 *pushOffset, MtxFx43 *boxMtx, s32 boxHeight,
                           s32 width, s32 depth, BOOL canStep) {
    Vec3 nextPos;
    Vec3 center;
    Vec3 widthAxis;
    Vec3 upAxis;
    Vec3 depthAxis;
    Vec3 highCorner;
    Vec3 lowCorner;
    Vec3 nextOffset;
    Vec3 prevOffset;
    s32 halfWidth;
    s32 halfDepth;
    s32 highAlongX;
    s32 highAlongZ;
    s32 lowAlongX;
    s32 lowAlongZ;
    s32 nextLift;
    s32 prevLift;
    s32 nextUp;
    s32 prevUp;
    s32 highDx;
    s32 highDz;
    s32 lowDx;
    s32 lowDz;
    s64 upX;
    s64 upZ;
    s32 topHeight;

    VEC_Add(pos, pushOffset, &nextPos);
    halfWidth = radius + (width >> 1);
    halfDepth = radius + (depth >> 1);
    SetVec3_inline(&center, boxMtx->mRows[3].x, boxMtx->mRows[3].y, boxMtx->mRows[3].z);
    SetVec3_inline(&widthAxis, boxMtx->mRows[0].x, boxMtx->mRows[0].y, boxMtx->mRows[0].z);
    SetVec3_inline(&upAxis, boxMtx->mRows[1].x, boxMtx->mRows[1].y, boxMtx->mRows[1].z);
    SetVec3_inline(&depthAxis, boxMtx->mRows[2].x, boxMtx->mRows[2].y, boxMtx->mRows[2].z);
    AddScaledVec3Wrapper(halfWidth, &widthAxis, &center, &highCorner);
    AddScaledVec3Wrapper(halfDepth, &depthAxis, &highCorner, &highCorner);
    AddScaledVec3Wrapper(-halfWidth, &widthAxis, &center, &lowCorner);
    AddScaledVec3Wrapper(-halfDepth, &depthAxis, &lowCorner, &lowCorner);
    highDx = highCorner.x - nextPos.x;
    highDz = highCorner.z - nextPos.z;
    lowDx = lowCorner.x - nextPos.x;
    lowDz = lowCorner.z - nextPos.z;
    highAlongX = MulFixedRounded_inline(widthAxis.x, highDx) + MulFixedRounded_inline(widthAxis.z, highDz);
    highAlongZ = MulFixedRounded_inline(depthAxis.x, highDx) + MulFixedRounded_inline(depthAxis.z, highDz);
    lowAlongX = MulFixedRounded_inline(widthAxis.x, lowDx) + MulFixedRounded_inline(widthAxis.z, lowDz);
    lowAlongZ = MulFixedRounded_inline(depthAxis.x, lowDx) + MulFixedRounded_inline(depthAxis.z, lowDz);
    if (highAlongX >= 0 && highAlongZ >= 0 && lowAlongX <= 0 && lowAlongZ <= 0) {
        VEC_Subtract(&nextPos, &center, &nextOffset);
        VEC_Subtract(prevPos, &center, &prevOffset);
        nextUp = VEC_DotProduct(&nextOffset, &upAxis);
        prevUp = VEC_DotProduct(&prevOffset, &upAxis);
        topHeight = radius + boxHeight;
        upX = upAxis.x;
        nextLift = MUL_FIXED12_ROUNDED(upAxis.y, topHeight - nextUp);
        prevLift = MUL_FIXED12_ROUNDED(upAxis.y, topHeight - prevUp);
        upZ = upAxis.z;
        if (nextLift > 0) {
            if ((canStep && nextLift < 0xc00) || prevLift <= 0xc00) {
                pushOffset->y += nextLift;
                return 1;
            }
            if (MUL_FIXED12_ROUNDED(upX, depthAxis.x) + MUL_FIXED12_ROUNDED(upZ, depthAxis.z) > 0 ||
                nextLift < boxHeight + radius * 2) {
                highDx = highCorner.x - prevPos->x;
                highDz = highCorner.z - prevPos->z;
                lowDx = lowCorner.x - prevPos->x;
                lowDz = lowCorner.z - prevPos->z;
                if (MulFixedRounded_inline(widthAxis.x, highDx) + MulFixedRounded_inline(widthAxis.z, highDz) <=
                    0x1000) {
                    pushOffset->x += MulFixedRounded_inline(widthAxis.x, highAlongX);
                    pushOffset->z += MulFixedRounded_inline(widthAxis.z, highAlongX);
                }
                if (MulFixedRounded_inline(depthAxis.x, highDx) + MulFixedRounded_inline(depthAxis.z, highDz) <=
                    0x1000) {
                    pushOffset->x += MulFixedRounded_inline(depthAxis.x, highAlongZ);
                    pushOffset->z += MulFixedRounded_inline(depthAxis.z, highAlongZ);
                }
                if (MulFixedRounded_inline(widthAxis.x, lowDx) + MulFixedRounded_inline(widthAxis.z, lowDz) >=
                    -0x1000) {
                    pushOffset->x += MulFixedRounded_inline(widthAxis.x, lowAlongX);
                    pushOffset->z += MulFixedRounded_inline(widthAxis.z, lowAlongX);
                }
                if (MulFixedRounded_inline(depthAxis.x, lowDx) + MulFixedRounded_inline(depthAxis.z, lowDz) >=
                    -0x1000) {
                    pushOffset->x += MulFixedRounded_inline(depthAxis.x, lowAlongZ);
                    pushOffset->z += MulFixedRounded_inline(depthAxis.z, lowAlongZ);
                }
                return 2;
            }
        }
    }
    return 0;
}

BOOL IsFloorDotPositive(Vec3 *first, Vec3 *second) {
    s32 firstX;
    s32 secondX;
    s32 firstZ;
    s32 secondZ;
    BOOL isPositive;

    firstX = first->x;
    secondX = second->x;
    firstZ = first->z;
    secondZ = second->z;
    isPositive = FALSE;
    if (MUL_FIXED12_ROUNDED(firstX, secondX) + MUL_FIXED12_ROUNDED(firstZ, secondZ) > 0) {
        isPositive = TRUE;
    }
    return isPositive;
}

BOOL IsDotPositive(Vec3 *first, Vec3 *second) {
    s32 firstZ;
    s32 secondZ;
    s32 firstX;
    s32 secondX;
    s32 firstY;
    s32 secondY;
    BOOL isPositive;

    firstZ = first->z;
    secondZ = second->z;
    firstX = first->x;
    secondX = second->x;
    firstY = first->y;
    secondY = second->y;
    isPositive = FALSE;
    if (MUL_FIXED12_ROUNDED(firstZ, secondZ) +
            (MUL_FIXED12_ROUNDED(firstX, secondX) + MUL_FIXED12_ROUNDED(firstY, secondY)) >
        0) {
        isPositive = TRUE;
    }
    return isPositive;
}

s32 GetFrontOrSideSector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis) {
    s32 dirX;
    s32 dirZ;
    s32 frontX;
    s32 frontZ;
    s32 sideX;
    s32 sideZ;

    dirX = direction->x;
    dirZ = direction->z;
    frontX = frontAxis->x;
    frontZ = frontAxis->z;
    if (MUL_FIXED12_ROUNDED(dirX, frontX) + MUL_FIXED12_ROUNDED(dirZ, frontZ) > 0) {
        return 0;
    }
    sideX = sideAxis->x;
    sideZ = sideAxis->z;
    return MUL_FIXED12_ROUNDED(dirX, sideX) + MUL_FIXED12_ROUNDED(dirZ, sideZ) > 0 ? 1 : 2;
}

s32 GetFourWaySector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis) {
    s32 frontDot;
    s32 sideDot;
    s32 frontZ;
    s32 sideX;
    s32 sideZ;
    BOOL isFront;
    s32 frontX;
    BOOL isSide;
    s32 dirX;
    s32 dirZ;

    dirZ = direction->z;
    dirX = direction->x;
    frontX = frontAxis->x;
    frontZ = frontAxis->z;
    sideX = sideAxis->x;
    frontDot = MUL_FIXED12_ROUNDED(dirX, frontX) + MUL_FIXED12_ROUNDED(dirZ, frontZ);
    sideZ = sideAxis->z;
    isFront = FALSE;
    sideDot = MUL_FIXED12_ROUNDED(dirX, sideX) + MUL_FIXED12_ROUNDED(dirZ, sideZ);
    if (frontDot > 0) {
        isFront = TRUE;
    } else {
        frontDot = -frontDot;
    }
    if (sideDot > 0) {
        isSide = TRUE;
    } else {
        sideDot = -sideDot;
        isSide = FALSE;
    }
    if (frontDot > sideDot) {
        return isFront ? 0 : 3;
    }
    return isSide ? 1 : 2;
}

// Returns 0 to 3 when mostly front or back, 4 to 7 when mostly to a side.
s32 GetEightWaySector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis) {
    s32 isOtherSide;
    s32 frontZ;
    s32 sideX;
    s32 frontX;
    s32 sideDot;
    s32 sideZ;
    s32 frontDot;
    BOOL isFront;
    BOOL isSide;
    s32 dirX;
    s32 dirZ;

    dirZ = direction->z;
    dirX = direction->x;
    frontX = frontAxis->x;
    frontZ = frontAxis->z;
    sideX = sideAxis->x;
    frontDot = MUL_FIXED12_ROUNDED(dirX, frontX) + MUL_FIXED12_ROUNDED(dirZ, frontZ);
    sideZ = sideAxis->z;
    isFront = FALSE;
    sideDot = MUL_FIXED12_ROUNDED(dirX, sideX) + MUL_FIXED12_ROUNDED(dirZ, sideZ);
    if (frontDot > 0) {
        isFront = TRUE;
    } else {
        frontDot = -frontDot;
    }
    if (sideDot > 0) {
        isSide = TRUE;
    } else {
        sideDot = -sideDot;
        isSide = FALSE;
    }
    if (frontDot > sideDot) {
        if (isFront) {
            isOtherSide = isSide == 0;
            return (s8) isOtherSide;
        }
        return isSide ? 2 : 3;
    }
    if (isFront) {
        return isSide ? 4 : 6;
    }
    return isSide ? 5 : 7;
}

s32 MeasureSquaredFloorDistance(Vec3 *first, Vec3 *second) {
    s32 gapX;
    s32 gapZ;

    gapX = first->x - second->x;
    gapZ = first->z - second->z;
    return MUL_FIXED12_ROUNDED(gapX, gapX) + MUL_FIXED12_ROUNDED(gapZ, gapZ);
}
