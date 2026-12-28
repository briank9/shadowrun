// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Aim.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008106e0-0x00810cb7 in the exe.
// Not here yet: Update (0x00810fc0) and SearchLookPoint (0x00810cc0). Nobody has tried them here so far.
#include "Bot_Aim.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Aim::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4fff4

extern HeapReference g_effectHeap;                                     // 0x01942e4c

// FUNCTION: 008106e0 ?UnregisterClass@Bot_Aim@sr@@SAXXZ
void Bot_Aim::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00810700 ??1Bot_Aim@sr@@UAE@XZ
// FUNCTION: 00810960 ??_GBot_Aim@sr@@UAEPAXI@Z
Bot_Aim::~Bot_Aim()
{
    if (m_search)
        m_search->Delete();
}

// FUNCTION: 00810780 ?Leave@Bot_Aim@sr@@UAEXXZ
void Bot_Aim::Leave()
{
    if (!m_isActive)
        return;
    State::Leave();
}

// FUNCTION: 00810790 ?Vf41@Bot_Aim@sr@@UAEXHH@Z
void Bot_Aim::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 008107b0 ??0Bot_Aim@sr@@QAE@PAVClassData@@@Z
Bot_Aim::Bot_Aim(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 0;
    m_priority = 0;
    m_lookDelay.m_low = 1.0f;
    m_lookDelay.m_high = 3.0f;
    m_search = ::new (g_effectHeap) gaia::Search;
    m_direction = gaia::GetNoOffset();
    m_unknown2C = 1000.0f;
    m_lookPlace = gaia::GetNowhere();
}

// FUNCTION: 00810990 ?Save@Bot_Aim@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Aim::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_lookDelay);
}

// FUNCTION: 008109c0 ?Create@Bot_Aim@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Aim::Create(HandlePool pool) { return new (pool) Bot_Aim(s_class); }

// FUNCTION: 008109f0 ?Load@Bot_Aim@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Aim::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_lookDelay);
}

// Starts aiming: notes the time and resets the aim of the bot.
// FUNCTION: 00810a40 ?Enter@Bot_Aim@sr@@UAEXXZ
void Bot_Aim::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_lookTime = owner->GetOwnTime();
    owner->GetEntity()->UpdateTimeLimit();
}

// Turns the bot and notes the direction.
// FUNCTION: 00810ab0 ?Turn@Bot_Aim@sr@@AAEXABUVec3@@@Z
void Bot_Aim::Turn(const Vec3& direction)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->TurnTo(direction);
    m_direction = direction;
}

// Rates how much a bot wants to aim: always the same, only the orders of the group count.
// FUNCTION: 00810b20 ?GetDesire@Bot_Aim@sr@@UAENXZ
double Bot_Aim::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    return owner->ApplySquadWeight(this, GetUnknown2C(), gaia::GetNowhere());
}

// FUNCTION: 00810bc0 ?RegisterClass@Bot_Aim@sr@@SAXXZ
void Bot_Aim::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Aim", gaia::State::s_class, kClassGroupShadowrun, 499, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 008107a0 ??$IsA@VBot_Aim@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Aim>() const;
