// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Player.cpp - the name is ours, the exe does not give the original one away.
// Script condition: something about the character of a player, so far only whether it is in the air.
// The functions are at 0x0089b860-0x0089bcef in the exe.
#include "Condition_Player.h"
#include "ErrorList.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_Player::s_class;

static unsigned short s_versions[2];                                   // 0x01959dbc

// FUNCTION: 0089b8a0 ?UnregisterClass@Condition_Player@sr@@SAXXZ
void Condition_Player::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089b8c0 ??0Condition_Player@sr@@QAE@PAVClassData@@@Z
Condition_Player::Condition_Player(ClassData* classData) : gaia::Condition(classData), m_kind(kNone), m_isFulfilled(false) {}

// FUNCTION: 0089b900 ??1Condition_Player@sr@@UAE@XZ
// FUNCTION: 0089b9b0 ??_GCondition_Player@sr@@UAEPAXI@Z
Condition_Player::~Condition_Player() {}

// Creates a new mission script condition about a player.
// FUNCTION: 0089b970 ?Create@Condition_Player@sr@@SAPAXW4HandlePool@@@Z
void* Condition_Player::Create(HandlePool pool) { return new (pool) Condition_Player(s_class); }

// Loads the settings of the script condition about a player.
// FUNCTION: 0089b9e0 ?Load@Condition_Player@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Player::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_kind);
}

// Saves the settings of the script condition about a player.
// FUNCTION: 0089ba30 ?Save@Condition_Player@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Player::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_kind);
}

// FUNCTION: 0089ba60 ?RegisterClass@Condition_Player@sr@@SAXXZ
void Condition_Player::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_Player", Condition::s_class, kClassGroupShadowrun, 638, 1, s_versions, Create, 0, 0);
}

// Mission script condition: tells whether the character of a player is in the air. The last chosen player decides.
// ORIGINAL BUG: nothing checks whether the character still exists; without one the game reads from address 0 and crashes.
// FUNCTION: 0089bb60 ?FinishStep@Condition_Player@sr@@UAEXXZ
void Condition_Player::FinishStep()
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
            if (player && player->IsA(srPlayer::s_class))
            {
                Biped* biped = (Biped*)player->GetCharacter().LookUp();
                switch (m_kind)
                {
                case kIsInAir:
                    m_isFulfilled = !biped->IsOnGround();
                    break;
                }
            }
        }
    }
}
}
