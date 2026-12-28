// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Grenade.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0081fb00-0x0081fdb0 in the exe.
#include "State_Grenade.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "MoverAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Grenade::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f5152c

// FUNCTION: 0081fb00 ?UnregisterClass@State_Grenade@sr@@SAXXZ
void State_Grenade::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0081fb20 ??0State_Grenade@sr@@QAE@PAVClassData@@@Z
State_Grenade::State_Grenade(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 0;
    m_priority = 2;
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0081fb60 ??1State_Grenade@sr@@UAE@XZ
// FUNCTION: 0081fbe0 ??_GState_Grenade@sr@@UAEPAXI@Z
State_Grenade::~State_Grenade() {}

// FUNCTION: 0081fb70 ?GetDesire@State_Grenade@sr@@UAENXZ
double State_Grenade::GetDesire() { return 0.0f; }

// FUNCTION: 0081fb90 ?Create@State_Grenade@sr@@SAPAXW4HandlePool@@@Z
void* State_Grenade::Create(HandlePool pool) { return new (pool) State_Grenade(s_class); }

// FUNCTION: 0081fc10 ?Load@State_Grenade@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Grenade::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0081fc40 ?Save@State_Grenade@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Grenade::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 0081fc50 ?RegisterClass@State_Grenade@sr@@SAXXZ
void State_Grenade::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Grenade", gaia::State::s_class, kClassGroupShadowrun, 254, 2, s_versions, Create, 0, 0);
}

// Renews the time limit of the character.
// FUNCTION: 0081fd50 ?Enter@State_Grenade@sr@@UAEXXZ
void State_Grenade::Enter()
{
    State::Enter();
    ((gaia::MoverAI*)m_owner.LookUp())->GetEntity()->UpdateTimeLimit();
}
}
// INLINE: 0081fb80 ??$IsA@VState_Grenade@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Grenade>() const;
