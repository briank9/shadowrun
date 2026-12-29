// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBuyMenu.cpp - the name is ours, the exe does not give the original one away.
// The shop: what is for sale, the prices and the texts of the buy screen. The functions are at 0x007fe330-0x007ffe09 in the exe.
#include "SrBuyMenu.h"
#include "ErrorList.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* BuyMenu::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8 };   // 0x00f4e6bc

// FUNCTION: 007fe330 ?UnregisterClass@BuyMenu@sr@@SAXXZ
void BuyMenu::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Returns the price of a spell or tech item from the data of the buy screen; the prices are stored scrambled.
// FUNCTION: 007fe380 ?GetAbilityPrice@BuyMenu@sr@@QAEHH@Z
int BuyMenu::GetAbilityPrice(int item)
{
    unsigned key = GetKey();
    if (item >= 10 && item <= 19)
    {
        for (int i = 0; i < m_tech.GetSize(); i++)
        {
            if (m_tech[i].m_number == item)
                return Mix(m_tech[i].m_price, key);
        }
    }
    else
    {
        for (int i = 0; i < m_magic.GetSize(); i++)
        {
            if (m_magic[i].m_number == item)
                return Mix(m_magic[i].m_price, key);
        }
    }
    return 0;
}

// Finds the price that belongs to a number: numbers from 10 to 19 in the first table, all others in the second; 0 if there is none.
// FUNCTION: 007fe420 ?GetAbilityUpkeep@BuyMenu@sr@@QAEHH@Z
int BuyMenu::GetAbilityUpkeep(int item)
{
    if (item >= 10 && item <= 19)
    {
        for (int i = 0; i < m_tech.GetSize(); i++)
        {
            if (m_tech[i].m_number == item)
                return m_tech[i].m_upkeep;
        }
    }
    else
    {
        for (int i = 0; i < m_magic.GetSize(); i++)
        {
            if (m_magic[i].m_number == item)
                return m_magic[i].m_upkeep;
        }
    }
    return 0;
}

// Finds the value that belongs to a 64-bit key in a table; returns 0 if there is none.
// FUNCTION: 007fe4a0 ?GetWeaponUpkeep@BuyMenu@sr@@QAEHUResourceId@@@Z
int BuyMenu::GetWeaponUpkeep(ResourceId weapon)
{
    for (int i = 0; i < m_weapons.GetSize(); i++)
    {
        if (m_weapons[i].m_file == weapon)
            return m_weapons[i].m_upkeep;
    }
    return 0;
}

// Returns the price of a weapon from the data of the buy screen; the prices are stored scrambled.
// FUNCTION: 007fe4f0 ?FindWeaponPrice@BuyMenu@sr@@QAEIUResourceId@@@Z
unsigned BuyMenu::FindWeaponPrice(ResourceId weapon)
{
    unsigned key = GetKey();
    for (int i = 0; i < m_weapons.GetSize(); i++)
    {
        if (m_weapons[i].m_file == weapon)
            return Mix(m_weapons[i].m_price, key);
    }
    return 0;
}

}

namespace IO
{
// Nothing in the exe calls these four: Load and Save read and write the goods themselves.
// FUNCTION: 007fe5e0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUAbility@BuyMenu@sr@@@Z
Stream* ReadValue(Stream* stream, sr::BuyMenu::Ability& value)
{
    return stream->ReadBytes(&value.m_number, sizeof(int))->ReadBytes(&value.m_price, sizeof(unsigned))
        ->ReadBytes(&value.m_upkeep, sizeof(unsigned));
}

// FUNCTION: 007fe620 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUAbility@BuyMenu@sr@@@Z
Stream* WriteValue(Stream* stream, const sr::BuyMenu::Ability& value)
{
    return stream->WriteBytes(&value.m_number, sizeof(int))->WriteBytes(&value.m_price, sizeof(unsigned))
        ->WriteBytes(&value.m_upkeep, sizeof(unsigned));
}

// Saves a record of a resource id and three numbers.
// FUNCTION: 007fe660 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUWeapon@BuyMenu@sr@@@Z
Stream* ReadValue(Stream* stream, sr::BuyMenu::Weapon& value)
{
    return stream->ReadBytes(&value.m_file, sizeof(ResourceId))->ReadBytes(&value.m_price, sizeof(unsigned))
        ->ReadBytes(&value.m_ammoPrice, sizeof(unsigned))->ReadBytes(&value.m_upkeep, sizeof(unsigned));
}

// Saves a record of a resource id and three numbers.
// FUNCTION: 007fe6b0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUWeapon@BuyMenu@sr@@@Z
Stream* WriteValue(Stream* stream, const sr::BuyMenu::Weapon& value)
{
    return stream->WriteBytes(&value.m_file, sizeof(ResourceId))->WriteBytes(&value.m_price, sizeof(unsigned))
        ->WriteBytes(&value.m_ammoPrice, sizeof(unsigned))->WriteBytes(&value.m_upkeep, sizeof(unsigned));
}
}

namespace sr
{
// Keeps the entries that fit. With this step in between, Load has its numbers on the stack as in the exe.
__forceinline void ResizeGoods(Array<BuyMenu::Ability>& goods, int size) { goods.Resize(size, size); }

// Loads the texts and the three lists of goods. Before version 8 the prices were in the file as they are.
// FUNCTION: 007fea00 ?Load@BuyMenu@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BuyMenu::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        unsigned mixKey = GetKey();
        if (key.IsFromVersion(6))
            IO::ReadValue(stream, m_texts);
        else
        {
            // Older files only hold the English texts.
            m_texts.Resize(11);
            stream->ReadBytes(m_texts.GetData(), sizeof(ResourceId));
        }
        IO::ReadValue(stream, m_text64);
        IO::ReadValue(stream, m_text68);
        IO::ReadValue(stream, m_text6C);
        IO::ReadValue(stream, m_text70);
        IO::ReadValue(stream, m_text74);
        IO::ReadValue(stream, m_text78);
        if (key.IsFromVersion(4))
            IO::ReadValue(stream, m_text9C);
        if (key.IsFromVersion(2))
        {
            IO::ReadValue(stream, m_text80);
            IO::ReadValue(stream, m_text84);
            IO::ReadValue(stream, m_text88);
            IO::ReadValue(stream, m_text8C);
            IO::ReadValue(stream, m_text90);
            IO::ReadValue(stream, m_text94);
            IO::ReadValue(stream, m_text98);
            IO::ReadValue(stream, m_textA0);
            IO::ReadValue(stream, m_textA4);
            IO::ReadValue(stream, m_textA8);
            IO::ReadValue(stream, m_textAC);
            IO::ReadValue(stream, m_textB0);
            IO::ReadValue(stream, m_textB4);
            IO::ReadValue(stream, m_textB8);
            IO::ReadValue(stream, m_textBC);
            IO::ReadValue(stream, m_textC0);
            IO::ReadValue(stream, m_textC4);
        }
        int count;
        int i;
        stream->ReadBytes(&count, sizeof(count));
        ResizeGoods(m_tech, count);
        for (i = 0; i < count; i++)
        {
            stream->ReadBytes(&m_tech[i].m_number, sizeof(int));
            if (key.IsFromVersion(8))
                stream->ReadBytes(&m_tech[i].m_price, sizeof(unsigned));
            else
            {
                unsigned price;
                stream->ReadBytes(&price, sizeof(price));
                m_tech[i].m_price = Mix(price, mixKey);
            }
            m_tech[i].m_upkeep = 0;
            if (key.IsFromVersion(7))
                stream->ReadBytes(&m_tech[i].m_upkeep, sizeof(unsigned));
        }
        stream->ReadBytes(&count, sizeof(count));
        ResizeGoods(m_magic, count);
        for (i = 0; i < count; i++)
        {
            stream->ReadBytes(&m_magic[i].m_number, sizeof(int));
            if (key.IsFromVersion(8))
                stream->ReadBytes(&m_magic[i].m_price, sizeof(unsigned));
            else
            {
                unsigned price;
                stream->ReadBytes(&price, sizeof(price));
                m_magic[i].m_price = Mix(price, mixKey);
            }
            m_magic[i].m_upkeep = 0;
            if (key.IsFromVersion(7))
                stream->ReadBytes(&m_magic[i].m_upkeep, sizeof(unsigned));
        }
        stream->ReadBytes(&count, sizeof(count));
        m_weapons.Resize(count);
        for (int j = 0; j < count; j++)
        {
            stream->ReadBytes(&m_weapons[j].m_file, sizeof(ResourceId));
            if (key.IsFromVersion(8))
            {
                stream->ReadBytes(&m_weapons[j].m_price, sizeof(unsigned));
                stream->ReadBytes(&m_weapons[j].m_ammoPrice, sizeof(unsigned));
            }
            else
            {
                unsigned price;
                stream->ReadBytes(&price, sizeof(price));
                m_weapons[j].m_price = Mix(price, mixKey);
                stream->ReadBytes(&price, sizeof(price));
                m_weapons[j].m_ammoPrice = Mix(price, mixKey);
            }
            m_weapons[j].m_upkeep = 0;
            if (key.IsFromVersion(7))
                stream->ReadBytes(&m_weapons[j].m_upkeep, sizeof(unsigned));
        }
        IO::ReadValue(stream, m_text7C);
        stream->ReadBytes(&m_weaponEffect, sizeof(ResourceId));
        stream->ReadBytes(&m_ammoEffect, sizeof(ResourceId));
        stream->ReadBytes(&m_techEffect, sizeof(ResourceId));
        stream->ReadBytes(&m_abilityEffect, sizeof(ResourceId));
        if (key.IsFromVersion(3))
            stream->ReadBytes(&m_failedEffect, sizeof(ResourceId));
        if (!key.IsFromVersion(1))
        {
            ResourceId unused;
            stream->ReadBytes(&unused, sizeof(unused));
        }
        if (key.IsFromVersion(5))
        {
            stream->ReadBytes(&m_giftEffect, sizeof(ResourceId));
            stream->ReadBytes(&m_giftSize, sizeof(m_giftSize));
        }
        m_text64.Load(m_texts);
        m_text68.Load(m_texts);
        m_text6C.Load(m_texts);
        m_text70.Load(m_texts);
        m_text74.Load(m_texts);
        m_text78.Load(m_texts);
        m_text7C.Load(m_texts);
        m_text80.Load(m_texts);
        m_text84.Load(m_texts);
        m_text88.Load(m_texts);
        m_text8C.Load(m_texts);
        m_text90.Load(m_texts);
        m_text94.Load(m_texts);
        m_text98.Load(m_texts);
        m_text9C.Load(m_texts);
        m_textA0.Load(m_texts);
        m_textA4.Load(m_texts);
        m_textA8.Load(m_texts);
        m_textAC.Load(m_texts);
        m_textB0.Load(m_texts);
        m_textB4.Load(m_texts);
        m_textB8.Load(m_texts);
        m_textBC.Load(m_texts);
        m_textC0.Load(m_texts);
        m_textC4.Load(m_texts);
    }
}

// FUNCTION: 007ff480 ?Save@BuyMenu@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BuyMenu::Save(IO::Stream* stream, ErrorList* errors)
{
    Cachable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_texts);
        IO::WriteValue(stream, m_text64);
        IO::WriteValue(stream, m_text68);
        IO::WriteValue(stream, m_text6C);
        IO::WriteValue(stream, m_text70);
        IO::WriteValue(stream, m_text74);
        IO::WriteValue(stream, m_text78);
        IO::WriteValue(stream, m_text9C);
        IO::WriteValue(stream, m_text80);
        IO::WriteValue(stream, m_text84);
        IO::WriteValue(stream, m_text88);
        IO::WriteValue(stream, m_text8C);
        IO::WriteValue(stream, m_text90);
        IO::WriteValue(stream, m_text94);
        IO::WriteValue(stream, m_text98);
        IO::WriteValue(stream, m_textA0);
        IO::WriteValue(stream, m_textA4);
        IO::WriteValue(stream, m_textA8);
        IO::WriteValue(stream, m_textAC);
        IO::WriteValue(stream, m_textB0);
        IO::WriteValue(stream, m_textB4);
        IO::WriteValue(stream, m_textB8);
        IO::WriteValue(stream, m_textBC);
        IO::WriteValue(stream, m_textC0);
        IO::WriteValue(stream, m_textC4);
        // The references to i only keep the order of the additions.
        int count;
        int i;
        count = m_tech.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (i = 0; i < count; i++)
        {
            const int& index = i;
            stream->WriteBytes(&m_tech[index].m_number, sizeof(int));
            stream->WriteBytes(&m_tech[index].m_price, sizeof(unsigned));
            stream->WriteBytes(&m_tech[index].m_upkeep, sizeof(unsigned));
        }
        count = m_magic.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (i = 0; i < count; i++)
        {
            const int& index = i;
            stream->WriteBytes(&m_magic[index].m_number, sizeof(int));
            stream->WriteBytes(&m_magic[index].m_price, sizeof(unsigned));
            stream->WriteBytes(&m_magic[index].m_upkeep, sizeof(unsigned));
        }
        count = m_weapons.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (i = 0; i < count; i++)
        {
            stream->WriteBytes(&m_weapons[i].m_file, sizeof(ResourceId));
            stream->WriteBytes(&m_weapons[i].m_price, sizeof(unsigned));
            stream->WriteBytes(&m_weapons[i].m_ammoPrice, sizeof(unsigned));
            stream->WriteBytes(&m_weapons[i].m_upkeep, sizeof(unsigned));
        }
        IO::WriteValue(stream, m_text7C);
        stream->WriteBytes(&m_weaponEffect, sizeof(ResourceId));
        stream->WriteBytes(&m_ammoEffect, sizeof(ResourceId));
        stream->WriteBytes(&m_techEffect, sizeof(ResourceId));
        stream->WriteBytes(&m_abilityEffect, sizeof(ResourceId));
        stream->WriteBytes(&m_failedEffect, sizeof(ResourceId));
        stream->WriteBytes(&m_giftEffect, sizeof(ResourceId));
        stream->WriteBytes(&m_giftSize, sizeof(m_giftSize));
    }
}

// FUNCTION: 007ff810 ??0BuyMenu@sr@@QAE@PAVClassData@@@Z
BuyMenu::BuyMenu(ClassData* classData) : Cachable(classData)
{
    m_effectPause = 1.0f;
    m_giftSize = 250;
}

// FUNCTION: 007ffa70 ??1BuyMenu@sr@@UAE@XZ
BuyMenu::~BuyMenu() {}

// FUNCTION: 007ffce0 ?Create@BuyMenu@sr@@SAPAXW4HandlePool@@@Z
void* BuyMenu::Create(HandlePool pool) { return new (pool) BuyMenu(s_class); }

// FUNCTION: 007ffd10 ?RegisterClass@BuyMenu@sr@@SAXXZ
void BuyMenu::RegisterClass()
{
    s_class = new NodeClassData(L"sr::BuyMenu", IO::Cachable::s_class, kClassGroupShadowrun, 104, 8, s_versions, Create);
}
}

// Copies of inline functions and of templates that the compiler made for this file.
// INLINE: 007fe550 ??0?$Array@UAbility@BuyMenu@sr@@@@QAE@XZ
// INLINE: 007fe560 ??0?$Array@UWeapon@BuyMenu@sr@@@@QAE@XZ
// INLINE: 007fe570 ??1Ability@BuyMenu@sr@@QAE@XZ
// INLINE: 007fe580 ??1Weapon@BuyMenu@sr@@QAE@XZ
// INLINE: 007fe590 ??0Ability@BuyMenu@sr@@QAE@XZ
// INLINE: 007fe5a0 ??0Weapon@BuyMenu@sr@@QAE@XZ
// INLINE: 007fe5b0 ??4Weapon@BuyMenu@sr@@QAEAAU012@ABU012@@Z
// INLINE: 007fe700 ??_EAbility@BuyMenu@sr@@QAEPAXI@Z
// INLINE: 007fe760 ??_EWeapon@BuyMenu@sr@@QAEPAXI@Z
// INLINE: 007fe7c0 ?Resize@?$Array@UAbility@BuyMenu@sr@@@@QAEXH@Z
// INLINE: 007fe8d0 ?Resize@?$Array@UWeapon@BuyMenu@sr@@@@QAEXH@Z
// INLINE: 007ff7b0 ??1?$Array@UAbility@BuyMenu@sr@@@@QAE@XZ
// INLINE: 007ff7e0 ??1?$Array@UWeapon@BuyMenu@sr@@@@QAE@XZ
// INSTANTIATE: template void Array<sr::BuyMenu::Ability>::Resize(int);
