// The change of the world that says how a character bleeds. Only its constructor; the class comes when its file is built.
#pragma once

#include "ResourceId.h"
#include "SrWorldChanges.h"

namespace sr
{
class Biped;

class BipedBleedOutChange : public WorldChange
{
public:
    // The names of the arguments are guesses.
    BipedBleedOutChange(Biped* character, int unknown1, bool unknown2, ResourceId effect2, ResourceId effect1, int unknown3);   // 0x00948650

private:
    int m_unknown04[9];                                                // +0x04
};
}
