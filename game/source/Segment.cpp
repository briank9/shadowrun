// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Segment.cpp - the name is ours, the exe does not give the original one away.
// How a beam looks. The functions are at 0x007f8820-0x007f8b2c in the exe.
// Not here: the empty 0x007f8840.
#include "Segment.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* Segment::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4dfc0

// FUNCTION: 007f8820 ?UnregisterClass@Segment@sr@@SAXXZ
void Segment::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f8850 ??0Segment@sr@@QAE@PAVClassData@@@Z
Segment::Segment(ClassData* classData) : IO::Cachable(classData) {}

// FUNCTION: 007f8880 ??1Segment@sr@@UAE@XZ
// FUNCTION: 007f8a30 ??_GSegment@sr@@UAEPAXI@Z
Segment::~Segment() {}

// FUNCTION: 007f88e0 ?Create@Segment@sr@@SAPAXW4HandlePool@@@Z
void* Segment::Create(HandlePool pool) { return new (pool) Segment(s_class); }

// FUNCTION: 007f8930 ?RegisterClass@Segment@sr@@SAXXZ
void Segment::RegisterClass()
{
    s_class = new NodeClassData(L"sr::Segment", IO::Cachable::s_class, kClassGroupShadowrun, 397, 0, s_versions, Create);
}

// FUNCTION: 007f8a60 ?Load@Segment@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Segment::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown40);
        IO::Read(stream, m_unknown44);
        IO::Read(stream, m_shaderBallId);
        m_shaderBall.Assign((Node*)IO::GetCachable(m_shaderBallId, errors));
    }
}

// FUNCTION: 007f8ae0 ?Save@Segment@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Segment::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown40);
        IO::Write(stream, m_unknown44);
        IO::Write(stream, m_shaderBallId);
    }
}
}
