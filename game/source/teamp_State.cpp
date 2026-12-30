// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teamp_State.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084f7f0-0x0084f9ff in the exe.
#include "teamp_State.h"
#include "SrClassGroup.h"
#include "SrPlatoon.h"

namespace sr
{
Adept::ReceiverClassData* teamp_State::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f56508

// FUNCTION: 0084f7f0 ?UnregisterClass@teamp_State@sr@@SAXXZ
void teamp_State::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084f810 ??1teamp_State@sr@@UAE@XZ
// FUNCTION: 0084f840 ??_Gteamp_State@sr@@UAEPAXI@Z
teamp_State::~teamp_State() {}

// FUNCTION: 0084f870 ?Load@teamp_State@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamp_State::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084f8a0 ?Save@teamp_State@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamp_State::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// Remembers the platoon, too.
// FUNCTION: 0084f8b0 ?SetOwner@teamp_State@sr@@UAEXPBVAI@gaia@@@Z
void teamp_State::SetOwner(const gaia::AI* owner)
{
    m_platoon = (const srPlatoon*)owner;
    State::SetOwner(owner);
}

// FUNCTION: 0084f8e0 ?RegisterClass@teamp_State@sr@@SAXXZ
void teamp_State::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teamp_State", gaia::State::s_class, kClassGroupShadowrun, 577, 2, s_versions, 0, 0, 0);
}

// FUNCTION: 0084f9e0 ??0teamp_State@sr@@QAE@PAVClassData@@@Z
teamp_State::teamp_State(ClassData* classData) : gaia::State(classData) {}
}
// INLINE: 0084f830 ??$IsA@Vteamp_State@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teamp_State>() const;
