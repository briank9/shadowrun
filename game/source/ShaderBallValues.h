// What magic and tech give to the shaders when they draw a character with a surface of their own.
#pragma once

#include "Array.h"
#include "ElementalShaderBall.h"
#include "Vec4.h"

namespace Elemental
{
// The numbers and values of the shaders that the file of a ShaderBall holds. The class is only for these functions, its name is ours.
class ShaderBallValues : public ShaderBall
{
public:
    struct Number
    {
        unsigned short m_number;
        short          m_unknown02;
    };

    // Gives all its textures to the snapshot.
    bool SetTextures(Snapshot* snapshot);                              // 0x0055e6b0

    const Array<Number>& GetNumbers() const { return (const Array<Number>&)m_unknown40[2]; }
    int GetCount() const { return GetNumbers().GetSize(); }
    const Array<Vec4>& GetValues() const { return (const Array<Vec4>&)m_unknown40[4]; }
};
}
