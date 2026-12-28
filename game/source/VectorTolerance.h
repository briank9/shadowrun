// Two small things that GameMath.h has in another form. They stand here so that GameMath.h stays as it is.
#pragma once

#include "GameMath.h"

// Vec3::Epsilon of the AI files. One more copy of it.
inline const Vec3& GetTolerance()
{
    static const Vec3 epsilon(g_epsilon, g_epsilon, g_epsilon);        // 0x01279da0
    return epsilon;
}

struct ToleranceVec3 : Vec3
{
    // The same as Vec3::IsNear, but it looks at the height first.
    // INLINE: 005be750 ?IsNear@ToleranceVec3@@QBE_NABUVec3@@0@Z
    bool IsNear(const Vec3& v, const Vec3& tolerance) const
    {
        return AbsoluteValue(y - v.y) <= tolerance.y && AbsoluteValue(x - v.x) <= tolerance.x
            && AbsoluteValue(z - v.z) <= tolerance.z;
    }
};
