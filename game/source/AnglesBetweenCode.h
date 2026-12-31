// The body of AnglesBetween::Set. Only for files in which the exe has it in place.
#pragma once

#include "AngleVector.h"
#include "AnglesCode.h"

// The two angles of the way from one place to another, and its length as the third number.
// At 0x005ea290 and in AnglesBetween.cpp; with this body the copy differs in the order of two instructions.
inline AnglesBetween& AnglesBetween::Set(const Vec3& from, const Vec3& to)
{
    Vec3 goal = to;
    Vec3 way = goal - from;
    SetFromDirection(way);
    roll = way.Length();
    return *this;
}
