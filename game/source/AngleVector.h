// The vector for a direction as angles. The exe has it as a constructor or a function of Vec3.
#pragma once

#include "GameMath.h"

// roll holds the length.
struct AngleVector : Vec3
{
    explicit AngleVector(const Angles& angles);                        // 0x005d9200
};
