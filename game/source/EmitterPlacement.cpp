// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EmitterPlacement.cpp - the name is ours, the exe does not give the original one away.
// A place in the level where an effect plays, as it stands in the file of the level. srEmitter does the playing.
// The functions are at 0x007f6a10-0x007f6ec4 in the exe.
// Not here: the empty 0x007f6a30.
#include "EmitterPlacement.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* EmitterPlacement::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f4de88

// FUNCTION: 007f6a10 ?UnregisterClass@EmitterPlacement@sr@@SAXXZ
void EmitterPlacement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f6a40 ?Load@EmitterPlacement@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EmitterPlacement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_name);
        IO::Read(stream, m_position);
        IO::Read(stream, m_angles);
        IO::Read(stream, m_pause);
        IO::Read(stream, m_effect);
        if (key.IsFromVersion(1))
            IO::Read(stream, m_isActive);
        else
            m_isActive = false;
        if (key.IsFromVersion(2))
            IO::Read(stream, m_playsOnce);
    }
}

// FUNCTION: 007f6b10 ?Save@EmitterPlacement@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EmitterPlacement::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_name);
        IO::Write(stream, m_position);
        IO::Write(stream, m_angles);
        IO::Write(stream, m_pause);
        IO::Write(stream, m_effect);
        IO::Write(stream, m_isActive);
        IO::Write(stream, m_playsOnce);
    }
}

// FUNCTION: 007f6ba0 ??1EmitterPlacement@sr@@UAE@XZ
// FUNCTION: 007f6ce0 ??_GEmitterPlacement@sr@@UAEPAXI@Z
EmitterPlacement::~EmitterPlacement() {}

// FUNCTION: 007f6be0 ?GetName@EmitterPlacement@sr@@UAEPBVSharedWString@@XZ
const SharedWString* EmitterPlacement::GetName() { return &m_name; }

// FUNCTION: 007f6bf0 ??0EmitterPlacement@sr@@QAE@PAVClassData@@@Z
EmitterPlacement::EmitterPlacement(ClassData* classData) : Node(classData)
{
    m_pause = FloatRange(0.0f, 0.0f);
    m_effect = g_noResource;
    m_position = Vec3::Origin();
    m_angles = Angles::None();
    m_playsOnce = false;
}

// FUNCTION: 007f6d40 ?Create@EmitterPlacement@sr@@SAPAXW4HandlePool@@@Z
void* EmitterPlacement::Create(HandlePool pool) { return new (pool) EmitterPlacement(s_class); }

// FUNCTION: 007f6d70 ?RegisterClass@EmitterPlacement@sr@@SAXXZ
void EmitterPlacement::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::EmitterPlacement", Node::s_class, kClassGroupShadowrun, 390, 2, s_versions, Create);
}
}
