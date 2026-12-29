// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrderFormMeleeDamage.cpp - the name is ours.
// The order for a strike in close combat. The functions stand between those of Biped, at 0x007a97e0 and 0x007b0ae0-0x007b0c50.
#include "OrderFormMeleeDamage.h"
#include "AdeptEntityManager.h"
#include "SrAbilities.h"
#include "SrWeapon.h"

namespace sr
{
// Hands the order over to the entity manager.
// FUNCTION: 007a97e0 ?Submit@OrderFormMeleeDamage@sr@@UAEXXZ
void OrderFormMeleeDamage::Submit()
{
    Adept::EntityManager* manager = g_entityManager;
    manager->AddOrder2(this);
}

// FUNCTION: 007b0ae0 ??0OrderFormMeleeDamage@sr@@QAE@XZ
OrderFormMeleeDamage::OrderFormMeleeDamage() {}

// FUNCTION: 007b0b40 ??0OrderFormMeleeDamage@sr@@QAE@PBVWeapon@1@PBVNode@@_NHPAX@Z
OrderFormMeleeDamage::OrderFormMeleeDamage(const Weapon* weapon, const Node* marker, bool isInside, int strike, void* context)
{
    m_context = context;
    m_weapon = weapon;
    m_marker = marker;
    m_isInside = isInside;
    m_strike = strike;
}

// Lets the weapon look for what the strike hits.
// FUNCTION: 007b0bb0 ?CarryOut@OrderFormMeleeDamage@sr@@UAEXXZ
void OrderFormMeleeDamage::CarryOut()
{
    Weapon* weapon = m_weapon.LookUp();
    Node* marker = m_marker.LookUp();
    weapon->UpdateStrike(m_strike, marker, m_isInside);
}
}
