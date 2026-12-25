#include "ov004/code_02162b90.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "code_020142a4.h"

void UpdateDogState1166(struct DogObject *dog) {
    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202fa18(dog);
}

void UpdateDogState1167(struct DogObject *dog) {
    Vec3 offset;

    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    if (func_02035450(dog, 0xc) != 0 && func_02035424(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            func_0202afa0(dog, &offset);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5ac(dog, 0, 0x138);
    func_0202fa18(dog);
}

void UpdateDogState1168(struct DogObject *dog) {
    Vec3 offset;

    if (func_02035424(dog, 0x12) != 0) {
        func_020390b8(dog, 0x100);
    }
    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    if (func_02035450(dog, 0xc) != 0 && func_02035424(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            func_0202afa0(dog, &offset);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5ac(dog, 0, 0x138);
    func_0202fa18(dog);
}

void UpdateDogState1169(struct DogObject *dog) {
    Vec3 offset;

    if (func_02035424(dog, 0x12) != 0) {
        func_020390b8(dog, 0xff00);
    }
    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    if (func_02035450(dog, 0xc) != 0 && func_02035424(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            func_0202afa0(dog, &offset);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5ac(dog, 0, 0x138);
    func_0202fa18(dog);
}

void UpdateDogState1170(struct DogObject *dog) {
    Vec3 offset;

    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    if (func_02035450(dog, 0xc) != 0 && func_02035424(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            func_0202afa0(dog, &offset);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5ac(dog, 0, 0x138);
    func_0202fa18(dog);
}

void UpdateDogState1171(struct DogObject *dog) {
    Vec3 offset;

    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    if (func_02035450(dog, 0xc) != 0 && func_02035424(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            func_0202afa0(dog, &offset);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5ac(dog, 0, 0x138);
    func_0202fa18(dog);
}

void UpdateDogState1172(struct DogObject *dog) {
    Vec3 offset;

    if (func_02035424(dog, 0x16) != 0) {
        func_020390b8(dog, 0xc0);
    }
    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    if (func_02035450(dog, 0xc) != 0 && func_02035424(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            func_0202afa0(dog, &offset);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5ac(dog, 0, 0x138);
    func_0202fa18(dog);
}

void UpdateDogState1173(struct DogObject *dog) {
    Vec3 offset;

    if (func_02035424(dog, 0x16) != 0) {
        func_020390b8(dog, 0xff40);
    }
    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    if (func_02035450(dog, 0xc) != 0 && func_02035424(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            func_0202afa0(dog, &offset);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5ac(dog, 0, 0x138);
    func_0202fa18(dog);
}

void UpdateDogState1174(struct DogObject *dog) {
    Vec3 offset;

    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    if (func_02035450(dog, 0xc) != 0 && func_02035424(dog, 0x12) != 0) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            func_0202afa0(dog, &offset);
            return;
        }
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5ac(dog, 0, 0x138);
    func_0202fa18(dog);
}

void UpdateDogState1175(struct DogObject *dog) {
    Vec3 offset;

    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    func_02039128(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    func_02037130(dog, 0x300);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, (s16) (PickRandomBelow_inline(3) + 0x499));
}

void UpdateDogState1176(struct DogObject *dog) {
    Vec3 offset;

    dog->mUnk_484 = 0;
    dog->mPos.x -= dog->mUnk_484;
    dog->mUnk_3f0[0].x -= dog->mUnk_484;
    dog->mUnk_3f0[1].x -= dog->mUnk_484;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mUnk_484);
    }
    offset = dog->mUnk_490;
    func_02039128(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    func_02037130(dog, 0x300);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, (s16) (PickRandomBelow_inline(3) + 0x499));
}
