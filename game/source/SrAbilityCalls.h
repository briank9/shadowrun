// A function of the resurrection that sr::Biped calls. It belongs into the class itself; this is only until that is there completely.
#pragma once

#include "PlayerIdentifier.h"
#include "SrAbilities.h"

namespace sr
{
class ResurrectionOfPlayer : public Resurrection
{
public:
    void SetRecentAttacker(Adept::PlayerIdentifier player);            // 0x00866780
};
}
