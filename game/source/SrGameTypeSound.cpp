// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeSound.cpp - the name is ours, the exe does not give the original one away.
// A sound that a mode of the game plays by itself. The functions are at 0x007509d0-0x00759b60 in the exe, between those of sr::srGameType.
#include "SrGameTypeSound.h"
#include "AdeptSoundManager.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srGameTypeSound::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f47f60

// FUNCTION: 007509d0 ?UnregisterClass@srGameTypeSound@sr@@SAXXZ
void srGameTypeSound::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Plays the sound, if there is a sound manager, and notes that it has been played.
// FUNCTION: 00753550 ?Play@srGameTypeSound@sr@@QAEXXZ
void srGameTypeSound::Play()
{
    if (g_soundManager)
    {
        g_soundManager->Play(m_name.GetText(), 0);
        m_wasPlayed = true;
    }
}

// FUNCTION: 007560a0 ??0srGameTypeSound@sr@@QAE@PAVClassData@@@Z
srGameTypeSound::srGameTypeSound(ClassData* classData) : Node(classData)
{
    m_state = 0;
    m_round = -1;
}

// FUNCTION: 007560d0 ?Create@srGameTypeSound@sr@@SAPAXW4HandlePool@@@Z
void* srGameTypeSound::Create(HandlePool pool) { return new (pool) srGameTypeSound(s_class); }

// FUNCTION: 00756120 ??1srGameTypeSound@sr@@UAE@XZ
// FUNCTION: 00759b30 ??_GsrGameTypeSound@sr@@UAEPAXI@Z
srGameTypeSound::~srGameTypeSound() {}

// FUNCTION: 00756160 ?Load@srGameTypeSound@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameTypeSound::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_name);
        IO::ReadValue(stream, m_time);
        IO::ReadValue(stream, m_isTimeInState);
        IO::ReadValue(stream, m_state);
        if (key.IsFromVersion(1))
            IO::ReadValue(stream, m_round);
    }
}

// FUNCTION: 00756200 ?Save@srGameTypeSound@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srGameTypeSound::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_name);
        IO::WriteValue(stream, m_time);
        IO::WriteValue(stream, m_isTimeInState);
        IO::WriteValue(stream, m_state);
        IO::WriteValue(stream, m_round);
    }
}

// FUNCTION: 00759a30 ?RegisterClass@srGameTypeSound@sr@@SAXXZ
void srGameTypeSound::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srGameTypeSound", Node::s_class, kClassGroupShadowrun, 668, 1, s_versions, Create);
}
}
