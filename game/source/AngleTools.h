// Functions of angles that GameMath.h does not declare: each line more there changes 0x0060ddf0 in RayCaster.cpp.
#pragma once

#include "GameMath.h"

// An angle that can be brought into the range from -pi to pi.
struct WrappedAngle
{
    WrappedAngle() {}
    WrappedAngle(float value) : m_value(value) {}
    WrappedAngle operator-() const { return WrappedAngle(-m_value); }
    WrappedAngle& Wrap();                                              // 0x00bc1ff0

    float m_value;
};

// In the exe these belong to Angles.
struct MoreAngles : public Angles
{
    // All three into the range from -pi to pi.
    Angles& Wrap();                                                    // 0x007c0900
    // Whether each of the three differs by the tolerance at most.
    // INLINE: 006bab30 ?IsNear@MoreAngles@@QBE_NABUAngles@@0@Z
    bool IsNear(const Angles& other, const Angles& tolerance) const
    {
        return AbsoluteValue(yaw - other.yaw) <= tolerance.yaw && AbsoluteValue(pitch - other.pitch) <= tolerance.pitch
            && AbsoluteValue(roll - other.roll) <= tolerance.roll;
    }
};
inline void Wrap(Angles& angles) { ((MoreAngles&)angles).Wrap(); }
