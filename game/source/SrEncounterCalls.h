// The plan of the bots of a team. Only what the game types use; the class comes with the characters.
#pragma once

#include "GaiaGameType.h"
#include "TeamId.h"

namespace sr
{
class srPlayer;

class srEncounter : public Node
{
public:
    void ForwardNotice(bool unknown1, int unknown2, int unknown3, bool unknown4);   // 0x00843840
};
}
