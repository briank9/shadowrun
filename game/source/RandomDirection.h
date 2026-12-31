// A random direction near a given one, and the source of random numbers that it takes.
#pragma once

#include "GameMath.h"

// Random numbers behind a virtual function. Only Next is known; the names are ours.
class RandomSource
{
public:
    virtual ~RandomSource();
    virtual void Vf01();
    virtual unsigned Next();
};
// The usual one; the name comes from the exe.
class Dice : public RandomSource
{
public:
    Dice();                                                            // 0x00bc44f0

    char m_unknown04[0x5d0];                                           // +0x04
};
extern RandomSource* g_randomSource;                                   // 0x01942e48

struct RandomDirection : Vec3
{
    // Not further than the angle away from the direction, and as long as it.
    RandomDirection& SetInCone(RandomSource* random, const Vec3& direction, float angle);   // 0x007d1b70
};
