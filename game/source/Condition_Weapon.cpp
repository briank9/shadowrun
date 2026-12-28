// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Weapon.cpp - the name is ours, the exe does not give the original one away.
// Script condition: a player has a certain weapon.
// The functions are at 0x0089bcf0-0x0089c29b in the exe.
#include "Condition_Weapon.h"
#include "ErrorList.h"
#include "SrAI.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_Weapon::s_class;

static unsigned short s_versions[2];                                   // 0x01959dc4

// FUNCTION: 0089bd30 ?UnregisterClass@Condition_Weapon@sr@@SAXXZ
void Condition_Weapon::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089bd50 ??0Condition_Weapon@sr@@QAE@PAVClassData@@@Z
Condition_Weapon::Condition_Weapon(ClassData* classData) : gaia::Condition(classData), m_kind(kHas), m_weapon((WeaponKind)0), m_isFulfilled(false) {}

// FUNCTION: 0089bd90 ??1Condition_Weapon@sr@@UAE@XZ
// FUNCTION: 0089be90 ??_GCondition_Weapon@sr@@UAEPAXI@Z
Condition_Weapon::~Condition_Weapon() {}

// Creates a new mission script condition about weapons.
// FUNCTION: 0089be40 ?Create@Condition_Weapon@sr@@SAPAXW4HandlePool@@@Z
void* Condition_Weapon::Create(HandlePool pool) { return new (pool) Condition_Weapon(s_class); }

// FUNCTION: 0089bf00 ?RegisterClass@Condition_Weapon@sr@@SAXXZ
void Condition_Weapon::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_Weapon", Condition::s_class, kClassGroupShadowrun, 679, 1, s_versions, Create, 0, 0);
}

// Loads the settings of the script condition about weapons.
// FUNCTION: 0089c000 ?Load@Condition_Weapon@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Weapon::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_weapon);
    }
}

// Saves the settings of the script condition about weapons.
// FUNCTION: 0089c060 ?Save@Condition_Weapon@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Weapon::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_weapon);
    }
}

// Mission script condition: tells whether a player has a certain weapon in the hand, as the other weapon, at all or not at all.
// The last chosen player decides.
// FUNCTION: 0089c0a0 ?FinishStep@Condition_Weapon@sr@@UAEXXZ
void Condition_Weapon::FinishStep()
{
    ObjectList<gaia::AI> characters;
    CollectCharacters(characters);
    ObjectList<gaia::AI>::Iterator i(characters);
    while (gaia::AI* character = i.Get())
    {
        ++i;
        if (character->IsA(srAI::s_class))
        {
            srPlayer* player = (srPlayer*)((srAI*)character)->GetPlayer().LookUp();
            if (player && player->IsA(srPlayer::s_class) && player->GetCharacter().LookUp())
            {
                switch (m_kind)
                {
                case kHas:
                    m_isFulfilled = player->GetWeaponInHand() == m_weapon || player->GetOtherWeapon() == m_weapon;
                    break;
                case kHasInHand:
                    m_isFulfilled = player->GetWeaponInHand() == m_weapon;
                    break;
                case kHasOther:
                    m_isFulfilled = player->GetOtherWeapon() == m_weapon;
                    break;
                case kHasNot:
                    m_isFulfilled = !(player->GetWeaponInHand() == m_weapon || player->GetOtherWeapon() == m_weapon);
                    break;
                }
            }
        }
    }
}
}
