// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDBuyEntry.cpp - the name is ours, the exe does not give the original one away.
// The entries of the buy screen. The functions are between those of HUDBuy, at 0x0091fa60-0x00923024 in the exe.
#include "HUDBuyEntry.h"

namespace sr
{
// A thing to throw: it has a group instead of an ability, and no settings.
// FUNCTION: 0091fa60 ??0BuyAbility@sr@@QAE@ABVSharedWString@@HABUResourceId@@H0@Z
BuyAbility::BuyAbility(const SharedWString& name, int group, const ResourceId& item, int price, const SharedWString& description)
{
    m_name = name;
    m_group = group;
    m_item = item;
    m_isItem = true;
    m_price = price;
    m_description = description;
    m_isBlocked = false;
}

// FUNCTION: 00922df0 ??0BuyWeapon@sr@@QAE@ABVSharedWString@@0W4WeaponKind@1@ABUResourceId@@HHPAVWeaponModel@1@HH@Z
BuyWeapon::BuyWeapon(const SharedWString& name, const SharedWString& longName, WeaponKind kind, const ResourceId& weapon, int price,
                     int ammoPrice, WeaponModel* model, int maxReserve, int clipSize)
{
    m_name = name;
    m_longName = longName;
    m_kind = kind;
    m_weapon = weapon;
    m_price = price;
    m_ammoPrice = ammoPrice;
    m_model = model;
    m_maxReserve = maxReserve;
    m_clipSize = clipSize;
    m_isBlocked = false;
}

// A magic or a tech, with what its settings say about the essence.
// FUNCTION: 00922f10 ??0BuyAbility@sr@@QAE@ABVSharedWString@@HHHPAVComponentModel@Adept@@HMH0@Z
BuyAbility::BuyAbility(const SharedWString& name, int ability, int essenceCost, int price, Adept::ComponentModel* model, int shownCost,
                       float runningCost, int essenceHold, const SharedWString& description)
{
    m_name = name;
    m_ability = ability;
    m_essenceCost = essenceCost;
    m_price = price;
    m_isItem = false;
    m_model = model;
    m_shownCost = shownCost;
    m_runningCost = runningCost;
    m_essenceHold = essenceHold;
    m_description = description;
    m_isBlocked = false;
}
}

// Copies of small functions and templates that the exe has of its own.
// INLINE: 0091f290 ??1?$NodeReference@VWeaponModel@sr@@@@QAE@XZ
// INLINE: 0091f300 ??1?$NodeReference@VComponentModel@Adept@@@@QAE@XZ
