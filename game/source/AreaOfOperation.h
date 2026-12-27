// An area of the map that the scripts and the AI know by name. Only what the files here use so far.
#pragma once

struct Vec3;

namespace gaia
{
class AreaOfOperation
{
public:
    // The margin is added around the boxes of the area. The name is a guess.
    bool Contains(const Vec3& position, float margin);                 // 0x0059fd60
};
}
