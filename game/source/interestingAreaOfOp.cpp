// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// interestingAreaOfOp.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00859230-0x0085b323 in the exe.
#include "interestingAreaOfOp.h"
#include "ErrorList.h"
#include "MissCineCoreAI.h"
#include "ScriptValue.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* interestingAreaOfOp::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f56ad8

// FUNCTION: 00859230 ?UnregisterClass@interestingAreaOfOp@sr@@SAXXZ
void interestingAreaOfOp::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00859b80 ?Save@interestingAreaOfOp@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void interestingAreaOfOp::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = m_areaNames.GetSize();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            IO::Write(stream, m_areaNames[i]);
        IO::Write(stream, m_team);
        IO::Write(stream, m_weight);
        IO::Write(stream, m_name);
        IO::Write(stream, m_value);
        IO::Write(stream, m_unknown24);
        IO::Write(stream, m_unknown25);
        IO::Write(stream, m_unknown26);
        IO::Write(stream, m_unknown27);
        int numPoints = m_guardPoints.size();
        IO::Write(stream, numPoints);
        for (int i = 0; i < numPoints; i++)
            stream->WriteBytes(&m_guardPoints[i], sizeof(GuardPoint));
        numPoints = m_defendPoints.size();
        IO::Write(stream, numPoints);
        for (int i = 0; i < numPoints; i++)
            stream->WriteBytes(&m_defendPoints[i], sizeof(DefendPoint));
    }
}

// Returns the average of who is in the areas, seen from the team: from 0 for only enemies to 3 for only friends.
// FUNCTION: 00859fe0 ?GetAverageHolder@interestingAreaOfOp@sr@@QAEHUTeamId@@@Z
int interestingAreaOfOp::GetAverageHolder(TeamId team)
{
    ObjectListBase::Iterator it(m_areas);
    it.First();
    float numAreas = 0.0f;
    float sum = 0.0f;
    gaia::AreaOfOperation* area;
    while ((area = (gaia::AreaOfOperation*)it.GetObject()) != 0)
    {
        it.Next();
        numAreas += 1.0;
        sum = (float)area->GetHolder(team) + sum;
    }
    if (numAreas != 0.0f)
        return (int)(float)(sum / numAreas);
    return (int)sum;
}

// Tells whether the place is in one of the areas.
// FUNCTION: 0085a0c0 ?Contains@interestingAreaOfOp@sr@@QAE_NABUVec3@@@Z
bool interestingAreaOfOp::Contains(const Vec3& place)
{
    for (ObjectList<gaia::AreaOfOperation>::Iterator it(m_areas); gaia::AreaOfOperation* area = it.Get();)
    {
        ++it;
        if (area->Contains(place, 0.0f))
            return true;
    }
    return false;
}

// FUNCTION: 0085a960 ??0interestingAreaOfOp@sr@@QAE@PAVClassData@@@Z
interestingAreaOfOp::interestingAreaOfOp(ClassData* classData) : Node(classData), m_team(0xff)
{
    TeamId team(0xff);
    m_team = team;
    m_value = 0.8f;
    m_unknown24 = false;
    m_unknown25 = false;
    m_unknown26 = true;
    m_unknown27 = false;
}

// FUNCTION: 0085aa50 ??1interestingAreaOfOp@sr@@UAE@XZ
// FUNCTION: 0085ada0 ??_GinterestingAreaOfOp@sr@@UAEPAXI@Z
interestingAreaOfOp::~interestingAreaOfOp() {}

// Finds the areas of the map for the names.
// FUNCTION: 0085ab50 ?ResolveAreas@interestingAreaOfOp@sr@@QAEXPAVMissCineCoreAI@gaia@@@Z
void interestingAreaOfOp::ResolveAreas(gaia::MissCineCoreAI* ai)
{
    int count = m_areaNames.GetSize();
    for (int i = 0; i < count; ++i)
    {
        gaia::ScriptValue value(m_areaNames[i]);
        m_areas += (gaia::AreaOfOperation*)value.GetObjectOfKind((gaia::AI*)ai, gaia::kValueArea);
    }
}

// FUNCTION: 0085ad70 ?Create@interestingAreaOfOp@sr@@SAPAXW4HandlePool@@@Z
void* interestingAreaOfOp::Create(HandlePool pool) { return new (pool) interestingAreaOfOp(s_class); }

// FUNCTION: 0085ae30 ?RegisterClass@interestingAreaOfOp@sr@@SAXXZ
void interestingAreaOfOp::RegisterClass()
{
    s_class = new NodeClassData(L"sr::interestingAreaOfOp", Node::s_class, kClassGroupShadowrun, 609, 1, s_versions, Create);
}

// FUNCTION: 0085af30 ?Load@interestingAreaOfOp@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void interestingAreaOfOp::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    IO::Read(stream, count);
    m_areaNames.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        SharedWString name;
        IO::Read(stream, name);
        m_areaNames[i] = name;
    }
    IO::Read(stream, m_team);
    if (m_team.m_value == 0xff)
    {
        TeamId team(0xfe);
        m_team = team;
    }
    IO::Read(stream, m_weight);
    IO::Read(stream, m_name);
    IO::Read(stream, m_value);
    IO::Read(stream, m_unknown24);
    IO::Read(stream, m_unknown25);
    IO::Read(stream, m_unknown26);
    IO::Read(stream, m_unknown27);
    if (key.IsFromVersion(1))
    {
        int numPoints;
        IO::Read(stream, numPoints);
        m_guardPoints.resize(numPoints);
        for (int i = 0; i < numPoints; ++i)
            stream->ReadBytes(&m_guardPoints[i], sizeof(GuardPoint));
        IO::Read(stream, numPoints);
        m_defendPoints.resize(numPoints);
        for (int i = 0; i < numPoints; ++i)
            stream->ReadBytes(&m_defendPoints[i], sizeof(DefendPoint));
    }
}
}
// INLINE: 00859250 ?size@?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@QBEIXZ
// INLINE: 00859270 ??A?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@QAEAAUDefendPoint@sr@@I@Z
// INLINE: 00859280 ?size@?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@QBEIXZ
// INLINE: 008592a0 ??A?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@QAEAAUGuardPoint@sr@@I@Z
// INLINE: 008592f0 ?capacity@?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@QBEIXZ
// INLINE: 00859320 ?capacity@?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@QBEIXZ
// INLINE: 00859350 ??Y?$_Vector_const_iterator@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00859370 ??Y?$_Vector_const_iterator@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008594b0 ?_Xlen@?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@KAXXZ
// INLINE: 00859530 ?_Xlen@?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@KAXXZ
// INLINE: 008595a0 ??Y?$_Vector_iterator@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008595c0 ??Y?$_Vector_iterator@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@QAEAAV01@H@Z
// Makes a copy at the place, which is not yet in use.
// INLINE: 00859740 ?construct@?$HeapAllocator@UDefendPoint@sr@@@@QAEXPAUDefendPoint@sr@@ABU23@@Z
// Makes a copy at the place, which is not yet in use.
// INLINE: 00859770 ?construct@?$HeapAllocator@UGuardPoint@sr@@@@QAEXPAUGuardPoint@sr@@ABU23@@Z
// INLINE: 00859800 ??$_Uninit_copy@PAUDefendPoint@sr@@PAU12@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@YAPAUDefendPoint@sr@@PAU12@00AAV?$HeapAllocator@UDefendPoint@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00859830 ??$_Uninit_copy@PAUGuardPoint@sr@@PAU12@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@YAPAUGuardPoint@sr@@PAU12@00AAV?$HeapAllocator@UGuardPoint@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00859920 ??H?$_Vector_iterator@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00859940 ??H?$_Vector_iterator@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00859ac0 ??$_Uninit_fill_n@PAUDefendPoint@sr@@IU12@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@YAXPAUDefendPoint@sr@@IABU12@AAV?$HeapAllocator@UDefendPoint@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00859af0 ??$_Uninit_fill_n@PAUGuardPoint@sr@@IU12@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@YAXPAUGuardPoint@sr@@IABU12@AAV?$HeapAllocator@UGuardPoint@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00859b20 ??$unchecked_uninitialized_copy@PAUDefendPoint@sr@@PAU12@V?$HeapAllocator@UDefendPoint@sr@@@@@stdext@@YAPAUDefendPoint@sr@@PAU12@00AAV?$HeapAllocator@UDefendPoint@sr@@@@@Z
// INLINE: 00859b50 ??$unchecked_uninitialized_copy@PAUGuardPoint@sr@@PAU12@V?$HeapAllocator@UGuardPoint@sr@@@@@stdext@@YAPAUGuardPoint@sr@@PAU12@00AAV?$HeapAllocator@UGuardPoint@sr@@@@@Z
// INLINE: 00859f40 ??$unchecked_uninitialized_fill_n@PAUDefendPoint@sr@@IU12@V?$HeapAllocator@UDefendPoint@sr@@@@@stdext@@YAXPAUDefendPoint@sr@@IABU12@AAV?$HeapAllocator@UDefendPoint@sr@@@@@Z
// INLINE: 00859f70 ??$unchecked_uninitialized_fill_n@PAUGuardPoint@sr@@IU12@V?$HeapAllocator@UGuardPoint@sr@@@@@stdext@@YAXPAUGuardPoint@sr@@IABU12@AAV?$HeapAllocator@UGuardPoint@sr@@@@@Z
// INLINE: 00859fa0 ??$_Uninit_move@PAUDefendPoint@sr@@PAU12@V?$HeapAllocator@UDefendPoint@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUDefendPoint@sr@@PAU12@00AAV?$HeapAllocator@UDefendPoint@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00859fc0 ??$_Uninit_move@PAUGuardPoint@sr@@PAU12@V?$HeapAllocator@UGuardPoint@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUGuardPoint@sr@@PAU12@00AAV?$HeapAllocator@UGuardPoint@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0085a180 ?_Ufill@?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@IAEPAUDefendPoint@sr@@PAU34@IABU34@@Z
// INLINE: 0085a1c0 ?_Ufill@?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@IAEPAUGuardPoint@sr@@PAU34@IABU34@@Z
// INLINE: 0085a200 ??$_Unchecked_uninitialized_move@PAUDefendPoint@sr@@PAU12@V?$HeapAllocator@UDefendPoint@sr@@@@@stdext@@YAPAUDefendPoint@sr@@PAU12@00AAV?$HeapAllocator@UDefendPoint@sr@@@@@Z
// INLINE: 0085a230 ??$_Unchecked_uninitialized_move@PAUGuardPoint@sr@@PAU12@V?$HeapAllocator@UGuardPoint@sr@@@@@stdext@@YAPAUGuardPoint@sr@@PAU12@00AAV?$HeapAllocator@UGuardPoint@sr@@@@@Z
// INLINE: 0085a260 ?_Tidy@?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@IAEXXZ
// INLINE: 0085a290 ?_Tidy@?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@IAEXXZ
// INLINE: 0085a320 ??$_Ucopy@PAUDefendPoint@sr@@@?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@IAEPAUDefendPoint@sr@@PAU23@00@Z
// INLINE: 0085a350 ??$_Ucopy@PAUGuardPoint@sr@@@?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@IAEPAUGuardPoint@sr@@PAU23@00@Z
// INLINE: 0085a380 ??1?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@QAE@XZ
// INLINE: 0085a3b0 ??1?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@QAE@XZ
// INLINE: 0085add0 ?resize@?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@QAEXI@Z
// INLINE: 0085ae00 ?resize@?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@QAEXI@Z
