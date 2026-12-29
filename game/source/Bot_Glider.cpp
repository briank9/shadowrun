// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Glider.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00818710-0x00818937 in the exe.
#include "Bot_Glider.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Glider::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f50c08

// FUNCTION: 00818710 ?UnregisterClass@Bot_Glider@sr@@SAXXZ
void Bot_Glider::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00818730 ??0Bot_Glider@sr@@QAE@PAVClassData@@@Z
Bot_Glider::Bot_Glider(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 3;
}

// FUNCTION: 00818750 ??1Bot_Glider@sr@@UAE@XZ
// FUNCTION: 008187d0 ??_GBot_Glider@sr@@UAEPAXI@Z
Bot_Glider::~Bot_Glider() {}

// Has nothing of its own to do; always returns true.
// FUNCTION: 00818760 ?Update@Bot_Glider@sr@@UAE_NXZ
bool Bot_Glider::Update()
{
    State::Update();
    return true;
}

// FUNCTION: 00818770 ?Shutdown@Bot_Glider@sr@@UAEXXZ
void Bot_Glider::Shutdown() {}

// FUNCTION: 00818790 ?Create@Bot_Glider@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Glider::Create(HandlePool pool) { return new (pool) Bot_Glider(s_class); }

// FUNCTION: 00818800 ?Load@Bot_Glider@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Glider::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00818830 ?Save@Bot_Glider@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Glider::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00818840 ?RegisterClass@Bot_Glider@sr@@SAXXZ
void Bot_Glider::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Glider", gaia::State::s_class, kClassGroupShadowrun, 483, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 00818780 ??$IsA@VBot_Glider@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Glider>() const;
