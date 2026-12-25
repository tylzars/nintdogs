#pragma once

struct FieldControl;
struct WanderPoint;
struct TuneNote;
struct DogSaveData;
BOOL IsGuestDog(s32 dogIndex);
void *GetDogLoader(s32 dogIndex);
void ClearDogPointer(s32 dogIndex);
struct FieldControl *GetFieldControl();
s32 GetFocusDogIndex(void);
s32 GetReservedFocusDogIndex(void);
void SetFocusDogIfNone(s32 dogIndex);
void ReserveFocusDogIfNone(s32 dogIndex);
void ReleaseFocusDog(s32 dogIndex);
void CancelFocusDogReservation(s32 dogIndex);
s32 GetTrickDogIndex(void);
BOOL IsDogTrickTeachable(void);
void SetAllDogOnceFlags(s32 unused);
struct WanderPoint *GetDogWanderPoint(void);
void GetFlatViewDirection(void *out);
s32 GetBreedTailAngle(s32 breed, s32 row, s32 col);
struct TuneNote *GetDogTrickPatternEntry(s32 dogIndex, s32 trickIndex);
void SetDogSaveData(s16 dogIndex, struct DogSaveData *saveData);
s32 GetItemPlayState(void);
s32 GetOwnDogBodySize(void);
void SetDogPairActionMask(s32 mask);
