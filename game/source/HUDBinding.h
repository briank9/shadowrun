// The selection wheel for magic, tech and things to throw. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"
#include "Vec2.h"

namespace sr
{
class HUDBinding : public HUDElement
{
public:
    Vec2 GetScreenPosition();                                          // 0x0090e640
    void SetUnknownC3(bool value);                                     // 0x0090e1e0
    // The product of its own size at +0x188 and the first scale of the panel.
    // INLINE: 0076a270 ?GetRadius@HUDBinding@sr@@QBEMXZ
    float GetRadius() const { float radius = m_unknown188 * m_scale.x; return radius; }

    static NodeClassData* s_class;                                     // 0x0195a1a4

private:
    char  m_unknownB0[0xd8];                                           // +0xb0
    float m_unknown188;                                                // +0x188
};
}
