// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MovePoint.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0059cd70-0x0059d078 in the exe.
#include "GameMemory.h"
#include "MovePoint.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "Stream.h"

namespace gaia
{
NodeClassData* MovePoint::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f2ae88

// FUNCTION: 0059cd70 ?UnregisterClass@MovePoint@gaia@@SAXXZ
void MovePoint::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0059cdb0 ??0MovePoint@gaia@@QAE@PAVClassData@@@Z
MovePoint::MovePoint(ClassData* classData) : Node(classData)
{
    m_unknown1C = FloatRange(0.0f, 0.0f);
    m_unknown24 = 1.0f;
}

// FUNCTION: 0059ce20 ?Create@MovePoint@gaia@@SAPAXW4HandlePool@@@Z
void* MovePoint::Create(HandlePool pool) { return new (pool) MovePoint(s_class); }

// FUNCTION: 0059ce70 ?Load@MovePoint@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MovePoint::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_position);
    IO::Read(stream, m_unknown18);
    IO::Read(stream, m_unknown1C);
    IO::Read(stream, m_unknown24);
    if (key.IsFromVersion(1))
        IO::Read(stream, m_weight);
}

// FUNCTION: 0059cf10 ?Save@MovePoint@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MovePoint::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_position);
    IO::Write(stream, m_unknown18);
    IO::Write(stream, m_unknown1C);
    IO::Write(stream, m_unknown24);
    IO::Write(stream, m_weight);
}

// FUNCTION: 0059cf80 ?RegisterClass@MovePoint@gaia@@SAXXZ
void MovePoint::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::MovePoint", Node::s_class, kClassGroupGaia, 70, 1, s_versions, Create);
}
}

// INLINE: 0059cd90 ??1MovePoint@gaia@@UAE@XZ
// INLINE: 0059cdf0 ??_GMovePoint@gaia@@UAEPAXI@Z
// INLINE: 0059cda0 ??$IsA@VMovePoint@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::MovePoint>() const;
