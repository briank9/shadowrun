// The visible shaft of a light. The names of the classes come from the exe, the others are ours. Only what the files here use.
#pragma once

#include "Cachable.h"
#include "ElementalElement.h"
#include "NodeReference.h"

namespace Elemental
{
class IndexedPrimitive;
class Light;
class LightShaftPrimitive;

// The file with the shape of a shaft.
class LightShaft : public IO::Cachable
{
public:
    NodeReference<IndexedPrimitive> m_shape;                           // +0x40
};

// What stands in the world.
class LightShaftElement : public Element
{
public:
    static LightShaftElement* Create(HandlePool pool);                 // 0x0056e470
    void CopyFrom(LightShaftElement* other);

    NodeReference<LightShaftPrimitive> m_primitive;                    // +0xc0
    ObjectHandle<Light>                m_light;                        // +0xc4
};

// What draws it.
class LightShaftPrimitive : public IO::Cachable
{
public:
    static LightShaftPrimitive* Create(HandlePool pool);               // 0x0056e090
    void SetShape(IndexedPrimitive* shape);                            // 0x00565710
};
}
