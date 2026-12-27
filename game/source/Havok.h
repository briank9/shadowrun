// The game's side of the Havok physics engine: start and end, and translation between the types of the game and of Havok.
#pragma once

#include "GameMath.h"
#include "SharedWString.h"
#include "Havok/hkMath.h"
#include "Havok/hkMemory.h"

// How much stack memory a thread gets.
enum HavokStackSize { kHavokStack1MB, kHavokStack5MB, kHavokStack50KB };

int  Havok_Init(int stackSize);
int  Havok_Shutdown();
void Havok_InitThread(hkThreadMemory** outMemory, char** outStack, int stackSize);
void Havok_ShutdownThread(hkThreadMemory* memory, char* stack);
int  Havok_GetUserCount();
void Havok_FreeUnusedMemory();

// Both kinds are saved in files with numbers of their own.
int  Havok_MotionTypeFromFile(int fileValue);
int  Havok_MotionTypeToFile(int motionType);
int  Havok_QualityTypeToFile(int qualityType);
int  Havok_QualityTypeFromFile(int fileValue);
bool Havok_QualityTypeToName(SharedWString& name, unsigned qualityType);
bool Havok_QualityTypeFromName(const SharedWString& name, int& qualityType);

void Convert(Matrix4x3& out, const hkTransform& in);
void Convert(hkTransform& out, const Matrix4x3& in);
void Convert(Vec3& out, const hkVector4& in);
void Convert(hkVector4& out, const Vec3& in);
void Convert(Quaternion& out, const hkQuaternion& in);
void Convert(hkQuaternion& out, const Quaternion& in);
void Convert(Box& out, const hkAabb& in);
void Convert(hkAabb& out, const Box& in);
void Convert(Matrix4x3& out, const hkQsTransform& in);
void Convert(hkQsTransform& out, const Matrix4x3& in);
