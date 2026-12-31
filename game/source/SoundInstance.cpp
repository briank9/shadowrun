// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// A sound that has been started. The functions are at 0x004e4f60-0x004e53e0 in the exe.
#include <stdio.h>
#include "SoundInstance.h"
#include "GameMath.h"
#include "SharedWString.h"
#include "SoundEngine.h"

namespace Adept
{
NodeClassData* WSoundInstance::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1fbe8

// FUNCTION: 004e4f60 ?UnregisterClass@WSoundInstance@Adept@@SAXXZ
void WSoundInstance::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004e4f90 ??0WSoundInstance@Adept@@QAE@PAVClassData@@@Z
WSoundInstance::WSoundInstance(ClassData* classData) : Node(classData), m_stopEvent(AK::SoundEngine::kNoEvent), m_object(0), m_numNames(0), m_names(0), m_nextName(1)
{
}

// FUNCTION: 004e4fd0 ?Create@WSoundInstance@Adept@@SAPAXW4HandlePool@@@Z
void* WSoundInstance::Create(HandlePool pool) { return new (pool) WSoundInstance(s_class); }

// FUNCTION: 004e5030 ?SetSwitch@WSoundInstance@Adept@@QAEHPB_W0@Z
int WSoundInstance::SetSwitch(const wchar_t* group, const wchar_t* state)
{
    return AK::SoundEngine::SetSwitch(group, state, m_object);
}

// Posts the event that ends the sound, and no other sound of its list follows.
// FUNCTION: 004e5050 ?Stop@WSoundInstance@Adept@@QAEXXZ
void WSoundInstance::Stop()
{
    if (m_stopEvent != AK::SoundEngine::kNoEvent)
    {
        AK::SoundEngine::PostEvent(m_stopEvent, m_object, 0);
        m_nextName = m_numNames;
    }
}

// FUNCTION: 004e5080 ?GetNextName@WSoundInstance@Adept@@QAEPB_WXZ
const wchar_t* WSoundInstance::GetNextName()
{
    int next = m_nextName;
    if (next < m_numNames)
    {
        const wchar_t* name = m_names[next];
        m_nextName = next + 1;
        return name;
    }
    return 0;
}

// FUNCTION: 004e50a0 ??1WSoundInstance@Adept@@UAE@XZ
WSoundInstance::~WSoundInstance()
{
    for (int i = 0; i < m_numNames; i++)
        delete[] m_names[i];
    delete[] m_names;
}

// FUNCTION: 004e50f0 ?Load@WSoundInstance@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WSoundInstance::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 004e5120 ?Save@WSoundInstance@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void WSoundInstance::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// FUNCTION: 004e5130 ?SetNames@WSoundInstance@Adept@@QAEXHPAPB_W@Z
void WSoundInstance::SetNames(int count, const wchar_t** names)
{
    m_numNames = count;
    m_names = new wchar_t*[count];
    for (int i = 0; i < count; i++)
    {
        const wchar_t* name = names[i];
        unsigned length = wcsnlen(name, 0x7fffffff);
        m_names[i] = new wchar_t[length + 1];
        memcpy(m_names[i], names[i], length * 2 + 2);
    }
}

// FUNCTION: 004e5240 ?SetPlaying@WSoundInstance@Adept@@QAEXPB_WK@Z
void WSoundInstance::SetPlaying(const wchar_t* name, unsigned long object)
{
    m_object = object;
    if (name)
    {
        wchar_t event[512];
        _snwprintf_s(event, 511, L"Stop_%s", name);
        event[511] = 0;
        m_stopEvent = AK::SoundEngine::EventNameToID(event);
    }
}

// FUNCTION: 004e52c0 ?RegisterClass@WSoundInstance@Adept@@SAXXZ
void WSoundInstance::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::WSoundInstance", Node::s_class, kClassGroupAdept, 192, 0, s_versions, Create);
}
}
// INLINE: 004e53c0 ??_GWSoundInstance@Adept@@UAEPAXI@Z
