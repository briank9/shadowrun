// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_AMGrenade.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0081f840-0x0081faf0 in the exe.
#include "State_AMGrenade.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "MoverAI.h"

namespace sr
{
Adept::ReceiverClassData* State_AMGrenade::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f513f4

// FUNCTION: 0081f840 ?UnregisterClass@State_AMGrenade@sr@@SAXXZ
void State_AMGrenade::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0081f860 ??0State_AMGrenade@sr@@QAE@PAVClassData@@@Z
State_AMGrenade::State_AMGrenade(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 0;
    m_priority = 2;
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0081f8a0 ??1State_AMGrenade@sr@@UAE@XZ
// FUNCTION: 0081f920 ??_GState_AMGrenade@sr@@UAEPAXI@Z
State_AMGrenade::~State_AMGrenade() {}

// FUNCTION: 0081f8b0 ?GetDesire@State_AMGrenade@sr@@UAENXZ
double State_AMGrenade::GetDesire() { return 0.0f; }

// FUNCTION: 0081f8d0 ?Create@State_AMGrenade@sr@@SAPAXW4HandlePool@@@Z
void* State_AMGrenade::Create(HandlePool pool) { return new (pool) State_AMGrenade(s_class); }

// FUNCTION: 0081f950 ?Load@State_AMGrenade@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_AMGrenade::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0081f980 ?Save@State_AMGrenade@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_AMGrenade::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 0081f990 ?RegisterClass@State_AMGrenade@sr@@SAXXZ
void State_AMGrenade::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_AMGrenade", gaia::State::s_class, kClassGroupShadowrun, 377, 2, s_versions, Create, 0, 0);
}

// Renews the time limit of the character.
// FUNCTION: 0081fa90 ?Enter@State_AMGrenade@sr@@UAEXXZ
void State_AMGrenade::Enter()
{
    State::Enter();
    ((gaia::MoverAI*)m_owner.LookUp())->GetEntity()->UpdateTimeLimit();
}
}
// INLINE: 0081f8c0 ??$IsA@VState_AMGrenade@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_AMGrenade>() const;
