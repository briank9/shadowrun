// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Combat.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00811700-0x008119ac in the exe.
#include "Bot_Combat.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Combat::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f5011c

// FUNCTION: 00811700 ?UnregisterClass@Bot_Combat@sr@@SAXXZ
void Bot_Combat::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00811720 ??0Bot_Combat@sr@@QAE@PAVClassData@@@Z
Bot_Combat::Bot_Combat(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 3;
    m_priority = 1;
}

// FUNCTION: 00811750 ??1Bot_Combat@sr@@UAE@XZ
// FUNCTION: 008117b0 ??_GBot_Combat@sr@@UAEPAXI@Z
Bot_Combat::~Bot_Combat() {}

// FUNCTION: 00811770 ?Create@Bot_Combat@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Combat::Create(HandlePool pool) { return new (pool) Bot_Combat(s_class); }

// FUNCTION: 008117e0 ?Load@Bot_Combat@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Combat::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00811810 ?Save@Bot_Combat@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Combat::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00811820 ?RegisterClass@Bot_Combat@sr@@SAXXZ
void Bot_Combat::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Combat", gaia::State::s_class, kClassGroupShadowrun, 493, 2, s_versions, Create, 0, 0);
}

// Keeps the bot alert and in its fighting mood.
// FUNCTION: 00811920 ?Update@Bot_Combat@sr@@UAE_NXZ
bool Bot_Combat::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEmotion* emotion = owner->GetSrEmotion();
    int mood = emotion->GetMood();
    if (mood != 8)
    {
        if (mood != 4 && mood != 2 && mood != 7)
            emotion->ShowMood(2, 0, 0);
        emotion = owner->GetSrEmotion();
        if (emotion->GetUnknown0C() < 2)
            emotion->Vf03(3);
    }
    return true;
}
}
// INLINE: 00811760 ??$IsA@VBot_Combat@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Combat>() const;
