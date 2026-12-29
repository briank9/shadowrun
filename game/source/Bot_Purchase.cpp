// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Purchase.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008119b0-0x00812b2f in the exe.
// Not here: Update (0x00812600) and what it calls: the purchase of ammunition (0x00812040) and of weapons (0x008122c0).
#include "Bot_Purchase.h"
#include "ErrorList.h"
#include "FloatRange.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrPlayer.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Purchase::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f5024c

// FUNCTION: 00811a00 ?UnregisterClass@Bot_Purchase@sr@@SAXXZ
void Bot_Purchase::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00811a20 ??0Bot_Purchase@sr@@QAE@PAVClassData@@@Z
Bot_Purchase::Bot_Purchase(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 10000.0f;
    m_controlMode = 2;
    m_priority = 4;
    m_startTime = 0.0f;
    m_unknown50 = false;
    m_isDone = false;
    m_waitsLonger = false;
}

// FUNCTION: 00811a70 ??1Bot_Purchase@sr@@UAE@XZ
// FUNCTION: 00811c00 ??_GBot_Purchase@sr@@UAEPAXI@Z
Bot_Purchase::~Bot_Purchase() {}

// The base class shuts down, and it may buy again.
// FUNCTION: 00811a80 ?Shutdown@Bot_Purchase@sr@@UAEXXZ
void Bot_Purchase::Shutdown()
{
    State::Shutdown();
    m_unknown50 = false;
    m_isDone = false;
}

// Only passes the call on to the base class.
// FUNCTION: 00811ab0 ?Leave@Bot_Purchase@sr@@UAEXXZ
void Bot_Purchase::Leave() { State::Leave(); }

// FUNCTION: 00811b90 ?Create@Bot_Purchase@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Purchase::Create(HandlePool pool) { return new (pool) Bot_Purchase(s_class); }

// FUNCTION: 00811c30 ?Load@Bot_Purchase@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Purchase::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00811c60 ?Save@Bot_Purchase@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Purchase::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00811d50 ?RegisterClass@Bot_Purchase@sr@@SAXXZ
void Bot_Purchase::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Purchase", gaia::State::s_class, kClassGroupShadowrun, 477, 2, s_versions, Create,
                                           0, 0);
}

// It always wants to buy in the time for buying, and once in the first five seconds after it when its player can still buy.
// FUNCTION: 00811e50 ?GetDesire@Bot_Purchase@sr@@UAENXZ
double Bot_Purchase::GetDesire()
{
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->GetState() == Adept::kGameBuyTime)
        return m_unknown2C;
    if (!m_unknown50 && !m_isDone)
    {
        srPlayer* player = ((srAI*)m_owner.Get())->GetPlayer().Get();
        if (player && gameType->CanBuy((Adept::Player*)player) && gameType->GetTimeInState() < 5.0)
            return m_unknown2C;
    }
    return 0.0f;
}

// The first purchase comes after one to three seconds.
// FUNCTION: 00811ec0 ?Enter@Bot_Purchase@sr@@UAEXXZ
void Bot_Purchase::Enter()
{
    m_buyTime = 0.0;
    m_isDone = false;
    srAI* owner = (srAI*)m_owner.LookUp();
    m_startTime = GetRandomFloat(1.0f, 3.0f) + (float)owner->GetOwnTime();
    State::Enter();
}
}
