// The physics of a character: a phantom that Havok moves as the game asks for it. Only what others need so far.
#pragma once

#include "GameMath.h"
#include "Glue.h"

namespace Havok
{
class __declspec(novtable) CharacterPhantomGlue : public Glue
{
public:
    const Vec3& GetPosition() const { return m_position; }

private:
    char m_unknown20[0x4c];                                            // +0x20
    Vec3 m_position;                                                   // +0x6c
};
}
