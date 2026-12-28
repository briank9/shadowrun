// Only what projectiles need of the mission and of its store; both classes are not built yet.
#pragma once

#include "Entity.h"

namespace sr
{
// The store of spare objects of the mission, which are used again instead of being made. Its class is not built yet.
class SpareObjects
{
public:
    bool  GiveBack(Adept::Entity* object);                             // 0x00985020
    Node* Take(const ResourceId& model, HandlePool pool);              // 0x009851d0
};
struct MissionWithSpareObjects
{
    char          m_unknown00[0x1e8];
    SpareObjects* m_spareObjects;                                      // +0x1e8
};
}
