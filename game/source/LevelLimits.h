// The limits of the level: areas that characters must not enter. The class is not built yet, its name is ours.
#pragma once

#include "GameMath.h"

namespace sr
{
struct LevelLimits
{
    LevelLimits();                                                     // 0x007db8a0
    ~LevelLimits();                                                    // 0x007dace0

    bool Contains(Vec3 place);                                         // 0x007da630

    char m_unknown00[0x20];                                            // +0x00  two lists
};
extern LevelLimits* g_levelLimits;                                     // 0x01957c54
}
