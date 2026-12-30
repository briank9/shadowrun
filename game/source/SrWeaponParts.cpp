// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrWeaponParts.cpp - the name is ours, the exe does not give the original one away.
// Small things around a weapon: the numbers of its markers, who learns of its damage, and the list of those who tell other machines
// what it does. The functions are at 0x00889740-0x00889918 and 0x00895890 in the exe, between those of SrWeapon.cpp.
#include "SrWeapon.h"
#include "PointerListCode.h"
#include "WeaponDamageCallback.h"

namespace sr
{
// FUNCTION: 00889740 ?GetMarkerNumber@Weapon@sr@@QBEHH@Z
int Weapon::GetMarkerNumber(int part) const { return part - m_joints.GetSize(); }

// FUNCTION: 00889850 ?GetInsideMarkerNumber@Weapon@sr@@QBEHH@Z
int Weapon::GetInsideMarkerNumber(int part) const { return part - m_insideJoints.GetSize(); }

// FUNCTION: 00889860 ?GetOtherMarkerNumber@Weapon@sr@@QBEHH@Z
int Weapon::GetOtherMarkerNumber(int part) const { return part - m_otherJoints.GetSize(); }

// FUNCTION: 008898b0 ??0WeaponDamageCallback@sr@@QAE@PBVWeapon@1@_N@Z
WeaponDamageCallback::WeaponDamageCallback(const Weapon* weapon, bool isInside)
{
    m_weapon = weapon;
    m_isInside = isInside;
}

// Looks up the weapon and does nothing with it.
// FUNCTION: 008898f0 ?OnDamage@WeaponDamageCallback@sr@@UAEX_N@Z
void WeaponDamageCallback::OnDamage(bool) { m_weapon.LookUp(); }

}

// The entries at this moment.
// FUNCTION: 00895890 ?GetAll@?$PointerList@VWeaponUpdate@sr@@@@QAE?AURange@1@XZ
template PointerList<sr::WeaponUpdate>::Range PointerList<sr::WeaponUpdate>::GetAll();
