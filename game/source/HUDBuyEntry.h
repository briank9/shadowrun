// What is for sale on the buy screen. All names are ours.
#pragma once

#include "ComponentModel.h"
#include "HeapAllocator.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include "WeaponModel.h"

namespace sr
{
struct BuyWeapon
{
    BuyWeapon(const SharedWString& name, const SharedWString& longName, WeaponKind kind, const ResourceId& weapon, int price, int ammoPrice,
              WeaponModel* model, int maxReserve, int clipSize);       // 0x00922df0

    ResourceId    m_weapon;                                            // +0x00
    SharedWString m_name;                                              // +0x08
    SharedWString m_longName;                                          // +0x0c  "---name ammunition" when that is for sale too
    WeaponKind    m_kind;                                              // +0x10
    int           m_price;                                             // +0x14
    int           m_ammoPrice;                                         // +0x18  negative: not for sale
    NodeReference<WeaponModel> m_model;                                // +0x1c
    int           m_maxReserve;                                        // +0x20  -1 without ammunition
    int           m_clipSize;                                          // +0x24
    bool          m_isBlocked;                                         // +0x28  by a script
};

// A magic, a tech or a thing to throw.
struct BuyAbility
{
    BuyAbility(const SharedWString& name, int group, const ResourceId& item, int price, const SharedWString& description);   // 0x0091fa60
    BuyAbility(const SharedWString& name, int ability, int essenceCost, int price, Adept::ComponentModel* model, int shownCost,
               float runningCost, int essenceHold, const SharedWString& description);   // 0x00922f10

    SharedWString m_name;                                              // +0x00
    int           m_ability;                                           // +0x04
    int           m_essenceCost;                                       // +0x08
    ResourceId    m_item;                                              // +0x10  of a thing
    int           m_group;                                             // +0x18  of a thing
    int           m_price;                                             // +0x1c
    NodeReference<Adept::ComponentModel> m_model;                      // +0x20
    int           m_shownCost;                                         // +0x24  again the essence
    float         m_runningCost;                                       // +0x28
    int           m_essenceHold;                                       // +0x2c
    SharedWString m_description;                                       // +0x30
    bool          m_isItem;                                            // +0x34  a thing to throw
    bool          m_isBlocked;                                         // +0x35  by a script
};
}

// The exe shows that one of the two calls the other, not the other way round as in HeapAllocator.h. The original surely has it so for
// all types; only here the called one is too large for cl to build it in.
template <> inline sr::BuyAbility* HeapAllocator<sr::BuyAbility>::allocate(unsigned int count, const void*)
{
    void* block = Mem_AllocWithTlsHeap(count * sizeof(sr::BuyAbility), g_containerHeap);
    if (block == 0)
        throw std::bad_alloc();
    return (sr::BuyAbility*)block;
}
template <> inline sr::BuyAbility* HeapAllocator<sr::BuyAbility>::allocate(unsigned int count) { return allocate(count, 0); }
