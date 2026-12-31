// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnglesBetween.cpp - the name is ours, the exe does not give the original one away.
// The direction and the distance from one place to another. In a file of its own because the files with a visible body of it (see
// AnglesBetweenCode.h) need slightly different ones.
#include "AnglesCode.h"
#include "AngleVector.h"

// FUNCTION: 005ea290 ?Set@AnglesBetween@@QAEAAU1@ABUVec3@@0@Z
AnglesBetween& AnglesBetween::Set(const Vec3& from, const Vec3& to)
{
    Vec3 goal = to;
    Vec3 way = goal - from;
    SetFromDirection(way);
    roll = sqrtf((float)((double)way.y * way.y + (double)way.x * way.x + (double)way.z * way.z));
    return *this;
}
