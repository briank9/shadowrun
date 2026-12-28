// The missions of Shadowrun. Only what the states of the AI use; the class comes when its file is built.
#pragma once

#include "GaiaMission.h"

namespace sr
{
class srMission : public gaia::gaiaMission
{
public:
    // Finds the nearest place for a minion, far away from all characters. The name is a guess.
    bool FindMinionPlace(const Vec3& position, Vec3& place);           // 0x008b69c0
};
}
