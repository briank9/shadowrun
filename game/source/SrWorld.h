// The world of Shadowrun. Only what the settings of the world need; the real class replaces this file.
#pragma once

#include "GaiaWorld.h"

namespace sr
{
class srWorld : public gaia::gaiaWorld
{
public:
    static Adept::EntityClassData* s_class;                            // 0x0195a124
};
}
