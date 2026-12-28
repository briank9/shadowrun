// The vector for a direction as angles. The exe has it as a constructor or a function of Vec3.
#pragma once

#include "GameMath.h"

// roll holds the length.
struct AngleVector : Vec3
{
    // INLINE: 005d9200 ??0AngleVector@@QAE@ABUAngles@@@Z
    explicit AngleVector(const Angles& angles)
    {
        float pitch = angles.pitch;
        y = -angles.roll * sinf(pitch);
        float side = cosf(pitch) * angles.roll;
        float yaw = angles.yaw;
        x = sinf(yaw) * side;
        z = cosf(yaw) * side;
    }
};
