// A part of the map that things bump into: a shape from a file and the body that stands for it in the physics. The names are ours.
#pragma once

#include "ResourceId.h"

class hkRigidBody;
class hkShape;
namespace Havok { class LoadedShape; }

namespace sr
{
class MapCollision
{
public:
    void Reset()
    {
        m_shape = 0;
        m_loaded = 0;
        m_id = g_noResource;
        m_body = 0;
    }
    // Loads the shape if there is one. False when that fails.
    bool Load();                                                       // 0x007a1040
    // group: what has the same number does not touch.
    void CreateBody(int layer, int group);                             // 0x0079feb0
    void Release();                                                    // 0x0079ffe0

    ResourceId          m_id;                                          // +0x00
    hkShape*            m_shape;                                       // +0x08
    Havok::LoadedShape* m_loaded;                                      // +0x0c
    hkRigidBody*        m_body;                                        // +0x10
};

// The layers of the collision filter that the three bodies of a sector stand in.
enum { kCollisionLayer1 = 10, kCollisionLayer2 = 21, kCollisionLayer3 = 20 };
}
