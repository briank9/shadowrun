// Learns whether the effect of a shot has done damage. The name comes from the type information.
#pragma once

#include "ObjectHandle.h"
#include "OrderFormSrEvent.h"

namespace sr
{
class Weapon;

class WeaponDamageCallback : public DamageListener
{
public:
    WeaponDamageCallback(const Weapon* weapon, bool isInside);         // 0x008898b0  what the switch means is a guess
    virtual void OnDamage(bool hasEffect);

private:
    ObjectHandle<Weapon> m_weapon;                                     // +0x04
    bool                 m_isInside;                                   // +0x08
};
}
