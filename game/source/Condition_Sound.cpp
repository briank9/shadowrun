// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Sound.cpp - the name is ours, the exe does not give the original one away.
// Script condition: a sound that a script has started is over.
// The functions are at 0x0089a360-0x0089a6d6 in the exe.
#include "Condition_Sound.h"
#include "ErrorList.h"
#include "ScriptSounds.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_Sound::s_class;

static unsigned short s_versions[2];                                   // 0x01959d98

// FUNCTION: 0089a3a0 ?UnregisterClass@Condition_Sound@sr@@SAXXZ
void Condition_Sound::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089a3c0 ??0Condition_Sound@sr@@QAE@PAVClassData@@@Z
Condition_Sound::Condition_Sound(ClassData* classData) : gaia::Condition(classData) {}

// FUNCTION: 0089a3e0 ??1Condition_Sound@sr@@UAE@XZ
// FUNCTION: 0089a4b0 ??_GCondition_Sound@sr@@UAEPAXI@Z
Condition_Sound::~Condition_Sound() {}

// FUNCTION: 0089a470 ?Create@Condition_Sound@sr@@SAPAXW4HandlePool@@@Z
void* Condition_Sound::Create(HandlePool pool) { return new (pool) Condition_Sound(s_class); }

// Loads the settings of the script condition about a sound.
// FUNCTION: 0089a4e0 ?Load@Condition_Sound@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Sound::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_kind);
}

// Saves the settings of the script condition about a sound.
// FUNCTION: 0089a530 ?Save@Condition_Sound@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Sound::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_kind);
}

// Looks up whether the sound has ended.
// FUNCTION: 0089a560 ?Check@Condition_Sound@sr@@AAEXXZ
void Condition_Sound::Check()
{
    switch (m_kind)
    {
    case kSoundIsOver:
        m_isMet = IsScriptSoundOver(m_target);
        break;
    case kUnknown2:
        m_isMet = IsScriptSoundOver(m_target);
        break;
    }
}

// Mission script condition: tells whether a sound started by a script has ended.
// FUNCTION: 0089a5a0 ?Update@Condition_Sound@sr@@UAE_NXZ
bool Condition_Sound::Update()
{
    if (!Condition::Update())
        return false;
    Check();
    return m_isMet;
}

// FUNCTION: 0089a5e0 ?RegisterClass@Condition_Sound@sr@@SAXXZ
void Condition_Sound::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_Sound", Condition::s_class, kClassGroupShadowrun, 341, 1, s_versions, Create, 0, 0);
}
}
