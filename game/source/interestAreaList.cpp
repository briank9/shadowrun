// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// interestAreaList.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00858c30-0x0085922e in the exe.
#include "interestAreaList.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"
#include "interestingAreaOfOp.h"

namespace sr
{
NodeClassData* interestAreaList::s_class;

static const unsigned short s_versions[] = { 0, 5, 6 };                // 0x00f56a60

// FUNCTION: 00858c30 ?UnregisterClass@interestAreaList@sr@@SAXXZ
void interestAreaList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00858c60 ?Save@interestAreaList@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void interestAreaList::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = m_steps.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            m_steps[i]->SaveWithLength(stream, errors);
        IO::Write(stream, m_team);
        IO::Write(stream, m_weight);
        IO::Write(stream, m_unknown14);
        IO::Write(stream, m_minBots);
        IO::Write(stream, m_maxBots);
        IO::Write(stream, m_group);
        IO::Write(stream, m_name);
        IO::Write(stream, m_botShare);
    }
}

// Finds the areas of the map for the names in all steps.
// FUNCTION: 00858d50 ?ResolveAreas@interestAreaList@sr@@QAEXPAVMissCineCoreAI@gaia@@@Z
void interestAreaList::ResolveAreas(gaia::MissCineCoreAI* ai)
{
    for (Steps::iterator it = m_steps.begin(), end = m_steps.end(); it != end; it++)
        (*it)->ResolveAreas(ai);
}

// FUNCTION: 00858d80 ??1interestAreaList@sr@@UAE@XZ
// FUNCTION: 00858f30 ??_GinterestAreaList@sr@@UAEPAXI@Z
interestAreaList::~interestAreaList()
{
    int count = m_steps.size();
    for (int i = 0; i < count; i++)
        m_steps[i]->Release();
}

// FUNCTION: 00858e70 ??0interestAreaList@sr@@QAE@PAVClassData@@@Z
interestAreaList::interestAreaList(ClassData* classData) : Node(classData), m_team(0xff)
{
    TeamId team(0xfe);
    m_team = team;
    m_weight = 0.0f;
    m_unknown14 = true;
    m_minBots = 1;
    m_maxBots = 8;
    m_group = -1;
    m_botShare = 0.5f;
}

// FUNCTION: 00858f60 ?Create@interestAreaList@sr@@SAPAXW4HandlePool@@@Z
void* interestAreaList::Create(HandlePool pool) { return new (pool) interestAreaList(s_class); }

// FUNCTION: 00858f90 ?RegisterClass@interestAreaList@sr@@SAXXZ
void interestAreaList::RegisterClass()
{
    s_class = new NodeClassData(L"sr::interestAreaList", Node::s_class, kClassGroupShadowrun, 616, 6, s_versions, Create);
}

// FUNCTION: 00859090 ?Load@interestAreaList@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void interestAreaList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int count;
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, count);
        m_steps.reserve(count);
        for (int i = 0; i < count; i++)
        {
            interestingAreaOfOp* step = (interestingAreaOfOp*)CreateFromStream(stream, errors, (HandlePool)4, interestingAreaOfOp::s_class);
            m_steps.push_back(step);
        }
        IO::Read(stream, m_team);
        IO::Read(stream, m_weight);
        IO::Read(stream, m_unknown14);
        IO::Read(stream, m_minBots);
        IO::Read(stream, m_maxBots);
        IO::Read(stream, m_group);
        if (key.IsFromVersion(5))
            IO::Read(stream, m_name);
        if (key.IsFromVersion(6))
            IO::Read(stream, m_botShare);
        if (m_team.m_value == 0xff)
        {
            TeamId team(0xfe);
            m_team = team;
        }
    }
}
}
