#include "ov004/code_0216b424.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_0211e104.h"
#include "ov004/code_021643d4.h"
#include "code_020142a4.h"

void EnterDogState1157(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x133;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}

void EnterDogState1158(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x130;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1159(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x131;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1160(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x134;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1161(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x135;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1162(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x136;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1163(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x137;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1164(struct DogObject *dog) {
    struct DogManager *dogManager;
    s32 seedX;
    s16 rollX;
    struct DogManager *dogManagerZ;
    s32 seedZ;
    s16 rollZ;

    dog->mNextAnimIds[0] = 0x12;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    if (IsTakeWalkActive() != 0) {
        dog->mMoveTargetPos.x = 0;
        dog->mMoveTargetPos.y = 0;
        dog->mMoveTargetPos.z = GetDogBodySize(dog) * -3;
        return;
    }
    dogManager = gDogManager;
    seedX = dogManager->mRandomSeed * 0x10dcd + 1;
    rollX = (u16) (seedX & 0xfff);
    dogManager->mRandomSeed = seedX;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(rollX, 0xa000) - 0x5000;
    dog->mMoveTargetPos.y = 0;
    dogManagerZ = gDogManager;
    seedZ = dogManagerZ->mRandomSeed * 0x10dcd + 1;
    rollZ = (u16) (seedZ & 0xfff);
    dogManagerZ->mRandomSeed = seedZ;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(rollZ, 0xa000) - 0x5000;
}

void EnterDogState1165(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1166(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x118;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1167(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 3;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1168(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 4;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1169(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 5;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1170(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa7;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1171(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x31;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1172(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x32;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1173(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x33;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1174(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x30;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1175(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x139;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1176(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13a;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1177(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13b;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1178(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13c;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1179(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x101;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1180(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10c;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1181(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10;
    dog->mNextAnimIds[2] = 8;
    dog->mLookMode = 5;
    SetDogFixedSpeed80Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1182(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x31;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1183(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa7;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1184(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x30;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1185(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa7;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1186(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mNextAnimIds[1] = 0x2d;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1188(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18;
    dog->mNextAnimIds[1] = 0x2d;
    SetDogFixedSpeed180Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1187(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x93;
    WalkSetDogFixedSpeed80Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1189(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mPos.x = 0xa000;
    dog->mPos.y = 0;
    dog->mPos.z = 0xa000;
}

void EnterDogState1190(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mPos.x = 0;
    dog->mPos.y = 0;
    dog->mPos.z = 0;
}

void EnterDogState1191(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1192(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1193(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1194(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3c;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1195(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3d;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1196(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1197(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1198(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1199(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x209;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1200(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20a;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1201(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3a;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1202(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3b;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1203(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x221;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1204(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x222;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1205(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogState1222(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10;
    dog->mNextAnimIds[2] = 0x12;
    dog->mWinkKind = 2;
    SetDogSpeed72Motion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogState1206(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogState1207(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogState1208(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mLookMode = 5;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogState1209(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13f;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1210(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x140;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1211(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x141;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1212(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x142;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1213(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mEventValue = 0;
}

void EnterDogState1214(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x182;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mEventValue = 0;
}

void EnterDogState1215(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8e;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogBackWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1218(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x147;
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogHopCMotion(dog);
    SetDogCollision200Priority1(dog);
}
