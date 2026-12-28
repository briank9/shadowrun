// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SegmentEvent.cpp - the name is ours, the exe does not give the original one away.
// The beams that an effect shoots. The functions are at 0x007f7540-0x007f8811 in the exe.
// Not here: the empty 0x007f7560, and ShootBeam (0x007f76b0), which needs the class sr::srWorld.
#include "SegmentEvent.h"
#include "ErrorList.h"
#include "ScriptValue.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* SegmentEvent::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f4df58

// FUNCTION: 007f7540 ?UnregisterClass@SegmentEvent@sr@@SAXXZ
void SegmentEvent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f7570 ?Save@SegmentEvent@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SegmentEvent::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_duration);
        IO::WriteValue(stream, m_length);
        IO::Write(stream, m_segment);
        IO::Write(stream, m_spread);
        IO::Write(stream, m_collides);
        IO::Write(stream, m_unknown64);
        IO::WriteValue(stream, m_unknown50);
        IO::Write(stream, m_sourceEffect);
        IO::Write(stream, m_hitEffect);
        IO::Write(stream, m_missEffect);
        int count = m_sourceParts.GetSize();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            IO::WriteValue(stream, m_sourceParts[i]);
        count = m_targetParts.GetSize();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            IO::WriteValue(stream, m_targetParts[i]);
    }
}

// Versions 0 to 2 held a value of a script and a name, version 0 and 1 also two vectors. All of them are read and thrown away.
// FUNCTION: 007f8020 ?Load@SegmentEvent@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SegmentEvent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_duration);
        IO::Read(stream, m_length);
        if (!key.IsFromVersion(3))
        {
            gaia::ScriptValue unused1;
            SharedString unused2;
            IO::ReadValue(stream, unused1);
            IO::ReadValue(stream, unused2);
        }
        IO::Read(stream, m_segment);
        if (!key.IsFromVersion(2))
        {
            Vec3 unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_spread);
        IO::Read(stream, m_collides);
        IO::Read(stream, m_unknown64);
        IO::Read(stream, m_unknown50);
        if (key.IsFromVersion(1))
        {
            IO::Read(stream, m_sourceEffect);
            IO::Read(stream, m_hitEffect);
            IO::Read(stream, m_missEffect);
            int count;
            IO::Read(stream, count);
            m_sourceParts.Resize(count);
            for (int i = 0; i < count; i++)
                IO::ReadValue(stream, m_sourceParts[i]);
        }
        if (key.IsFromVersion(3))
        {
            int count;
            IO::Read(stream, count);
            m_targetParts.Resize(count);
            for (int i = 0; i < count; i++)
                IO::ReadValue(stream, m_targetParts[i]);
        }
    }
}

// FUNCTION: 007f8570 ??0SegmentEvent@sr@@QAE@PAVClassData@@@Z
SegmentEvent::SegmentEvent(ClassData* classData)
    : IO::Cachable(classData), m_duration(5.0f, 5.0f), m_length(5.0f, 5.0f), m_unknown50(1.0f, 1.0f)
{
    m_collides = false;
    m_spread = 0.0f;
}

// FUNCTION: 007f8600 ??1SegmentEvent@sr@@UAE@XZ
// FUNCTION: 007f87f0 ??_GSegmentEvent@sr@@UAEPAXI@Z
SegmentEvent::~SegmentEvent() {}

// FUNCTION: 007f86c0 ?Create@SegmentEvent@sr@@SAPAXW4HandlePool@@@Z
void* SegmentEvent::Create(HandlePool pool) { return new (pool) SegmentEvent(s_class); }

// FUNCTION: 007f86f0 ?RegisterClass@SegmentEvent@sr@@SAXXZ
void SegmentEvent::RegisterClass()
{
    s_class = new NodeClassData(L"sr::SegmentEvent", IO::Cachable::s_class, kClassGroupShadowrun, 451, 3, s_versions,
                                Create);
}
}
