// A place that is given to a function number by number, where a Vec2 would be copied both at once. The name is ours.
#pragma once

#include "Vec2.h"

namespace sr
{
struct CopiedPlace : public Vec2
{
    CopiedPlace(const Vec2& place)
    {
        x = place.x;
        y = place.y;
    }
};
}
