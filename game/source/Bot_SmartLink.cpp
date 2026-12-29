// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_SmartLink.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008196d0-0x008199b2 in the exe.
// Not here: Update (0x008199c0). It matches to 99.2%: only the choice of registers in one test differs.
#include "Bot_SmartLink.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Platoon.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_SmartLink::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f50fa0

// FUNCTION: 008196d0 ?UnregisterClass@Bot_SmartLink@sr@@SAXXZ
void Bot_SmartLink::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008196f0 ??0Bot_SmartLink@sr@@QAE@PAVClassData@@@Z
Bot_SmartLink::Bot_SmartLink(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 3;
}

// FUNCTION: 00819710 ??1Bot_SmartLink@sr@@UAE@XZ
// FUNCTION: 00819780 ??_GBot_SmartLink@sr@@UAEPAXI@Z
Bot_SmartLink::~Bot_SmartLink() {}

// Forgets the object that it follows and leaves the state.
// FUNCTION: 00819720 ?Leave@Bot_SmartLink@sr@@UAEXXZ
void Bot_SmartLink::Leave()
{
    m_target = 0;
    State::Leave();
}

// FUNCTION: 00819740 ?Create@Bot_SmartLink@sr@@SAPAXW4HandlePool@@@Z
void* Bot_SmartLink::Create(HandlePool pool) { return new (pool) Bot_SmartLink(s_class); }

// FUNCTION: 008197b0 ?RegisterClass@Bot_SmartLink@sr@@SAXXZ
void Bot_SmartLink::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_SmartLink", gaia::State::s_class, kClassGroupShadowrun, 467, 2, s_versions, Create, 0, 0);
}

// FUNCTION: 008198b0 ?Load@Bot_SmartLink@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_SmartLink::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_lockDelay);
        IO::Read(stream, m_keepTime);
    }
}

// FUNCTION: 00819910 ?Save@Bot_SmartLink@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_SmartLink::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_lockDelay);
        IO::Write(stream, m_keepTime);
    }
}

// Resets the Smartlink behaviour of a bot when it is shut down.
// FUNCTION: 00819950 ?Shutdown@Bot_SmartLink@sr@@UAEXXZ
void Bot_SmartLink::Shutdown()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    m_isLocked = false;
    m_isFree = true;
    entity->ClearLockTarget();
    m_target = 0;
    m_isLosing = false;
}
}
// INLINE: 00819730 ??$IsA@VBot_SmartLink@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_SmartLink>() const;
