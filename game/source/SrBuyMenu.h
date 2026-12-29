// The shop: what is for sale, the prices and the texts of the buy screen.
#pragma once

#include "Array.h"
#include "Cachable.h"
#include "ClassData.h"
#include "DisplayString.h"
#include "ResourceId.h"
#include "Stream.h"

namespace sr
{
// Most names of members are ours.
class BuyMenu : public IO::Cachable
{
public:
    // A tech or a magic.
    struct Ability
    {
        Ability() {}
        ~Ability() {}

        int      m_number;                                             // +0x00  10 to 19 is a tech
        unsigned m_price;                                              // +0x04  mixed with the key
        unsigned m_upkeep;                                             // +0x08
    };
    struct Weapon
    {
        Weapon() {}
        ~Weapon() {}

        ResourceId m_file;                                             // +0x00
        unsigned   m_price;                                            // +0x08  mixed with the key, the next one too
        unsigned   m_ammoPrice;                                        // +0x0c
        unsigned   m_upkeep;                                           // +0x10
    };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    BuyMenu(ClassData* classData);
    virtual ~BuyMenu();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Of a tech (10 to 19) or a magic, 0 when it is not for sale.
    int GetAbilityPrice(int item);
    int GetAbilityUpkeep(int item);
    int GetWeaponUpkeep(ResourceId weapon);
    unsigned FindWeaponPrice(ResourceId weapon);

    // The prices are mixed with the low half of the number of the file, so that programs that search the memory do not find them.
    unsigned GetKey() const { return m_id.m_low; }
    // The same as value ^ key.
    static unsigned Mix(const unsigned& value, unsigned key) { return (~key & value) | (~value & key); }

    static NodeClassData* s_class;                                     // 0x01959558

    Array<Ability> m_tech;                                             // +0x40
    Array<Ability> m_magic;                                            // +0x48
    Array<Weapon>  m_weapons;                                          // +0x50

    int               m_giftSize;                                      // +0x58  so much a player gives to another one at once
    Array<ResourceId> m_texts;                                         // +0x5c  one file for each language
    DisplayString     m_text64;                                        // +0x64
    DisplayString     m_text68;                                        // +0x68
    DisplayString     m_text6C;                                        // +0x6c
    DisplayString     m_text70;                                        // +0x70
    DisplayString     m_text74;                                        // +0x74
    DisplayString     m_text78;                                        // +0x78
    DisplayString     m_text7C;                                        // +0x7c
    DisplayString     m_text80;                                        // +0x80
    DisplayString     m_text84;                                        // +0x84
    DisplayString     m_text88;                                        // +0x88
    DisplayString     m_text8C;                                        // +0x8c
    DisplayString     m_text90;                                        // +0x90
    DisplayString     m_text94;                                        // +0x94
    DisplayString     m_text98;                                        // +0x98
    DisplayString     m_text9C;                                        // +0x9c
    DisplayString     m_textA0;                                        // +0xa0
    DisplayString     m_textA4;                                        // +0xa4
    DisplayString     m_textA8;                                        // +0xa8
    DisplayString     m_textAC;                                        // +0xac
    DisplayString     m_textB0;                                        // +0xb0
    DisplayString     m_textB4;                                        // +0xb4
    DisplayString     m_textB8;                                        // +0xb8
    DisplayString     m_textBC;                                        // +0xbc
    DisplayString     m_textC0;                                        // +0xc0
    DisplayString     m_textC4;                                        // +0xc4
    float             m_effectPause;                                   // +0xc8  seconds between two effects of the buy screen
    // Effects of the buy screen on the character.
    ResourceId        m_weaponEffect;                                  // +0xd0  also for things to throw
    ResourceId        m_ammoEffect;                                    // +0xd8
    ResourceId        m_techEffect;                                    // +0xe0
    ResourceId        m_abilityEffect;                                 // +0xe8  magic, and when something gets into a quick slot
    ResourceId        m_giftEffect;                                    // +0xf0
    ResourceId        m_failedEffect;                                  // +0xf8
};
}
