// The order that lets a strike in close combat do its work, given while the animation of the strike plays.
#pragma once

#include "OrderForm.h"

namespace sr
{
class Weapon;

class OrderFormMeleeDamage : public Adept::OrderForm
{
public:
    OrderFormMeleeDamage();
    OrderFormMeleeDamage(const Weapon* weapon, const Node* marker, bool isInside, int strike, void* context);
    // The destructor that the compiler writes.
    // INLINE: 007b0b10 ??_GOrderFormMeleeDamage@sr@@UAEPAXI@Z
    virtual void Submit();
    virtual void CarryOut();

private:
    // See Weapon::UpdateStrike.
    ObjectHandle<Weapon> m_weapon;                                     // +0x20
    ObjectHandle<Node>   m_marker;                                     // +0x24
    bool                 m_isInside;                                   // +0x28
    int                  m_strike;                                     // +0x2c
};
}
