// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PathFinder.cpp - the name is ours, the exe does not give the original one away.
// The path search of one AI character: it keeps the request, the four searches it is made of and the path that was found. The path manager
// hands it to the thread that does the work. The functions are at 0x005d3b00-0x005d5dfd in the exe.
// CHECKED ELSEWHERE: 005f0080 005f0090 (they call CheckLock, whose body stands here)
#include "AISearch.h"
#include "PathFlagsCode.h"
#include "PathManager.h"
#include "Thread.h"
#include "WorldAI.h"
#include "AIMapData.h"

extern "C"
{
__declspec(dllimport) int   __stdcall TryEnterCriticalSection(void* section);
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
}

__int64 ReadCounter();                                                 // 0x00671b90
double  GetCounterSeconds(const __int64* counter);                     // 0x00671bd0

namespace gaia
{
extern int g_nextPathNumber;                                           // 0x01279df0

// The second lock is only held for the short time in which the request that waits is changed or taken over.
// FUNCTION: 005d3b00 ?EnterRequest@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::EnterRequest() { EnterCriticalSection(m_requestSection); }

// FUNCTION: 005d3b10 ?LeaveRequest@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::LeaveRequest() { LeaveCriticalSection(m_requestSection); }

// FUNCTION: 005d3b30 ?CheckLock@PathFinder@AIMap@gaia@@QBEXXZ
void AIMap::PathFinder::CheckLock() const {}

// Takes the lock when nobody else has it, and notes who it was.
// FUNCTION: 005d4020 ?TryLock@PathFinder@AIMap@gaia@@QAE_NXZ
bool AIMap::PathFinder::TryLock()
{
    bool isLocked = TryEnterCriticalSection(m_section) == 1;
    if (isLocked)
    {
        ++m_lockCount;
        m_lockThread = TlsGetValue(g_threadSlot);
    }
    return isLocked;
}

// Waits for the lock.
// FUNCTION: 005d4060 ?Lock@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::Lock()
{
    EnterCriticalSection(m_section);
    m_isUsedByThread = true;
    ++m_lockCount;
    m_lockThread = TlsGetValue(g_threadSlot);
}

// The last one of the locks of a thread also forgets the thread.
// FUNCTION: 005d40a0 ?Unlock@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::Unlock()
{
    --m_lockCount;
    if (m_lockCount == 0)
        m_lockThread = 0;
    m_isUsedByThread = false;
    LeaveCriticalSection(m_section);
}

// Makes the request that waits the present one. From now on it counts as being worked on.
// FUNCTION: 005d40d0 ?BeginRequest@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::BeginRequest()
{
    m_request = m_waiting;
    m_request.SetState(1);
    m_waiting.SetState(1);
    m_numTries = 0;
}

// Nobody waits for the request any more.
// FUNCTION: 005d4100 ?DropRequest@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::DropRequest() { m_waiting.SetState(3); }

// FUNCTION: 005d4110 ?SetWaiting@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::SetWaiting() { m_waiting.SetState(0); }

// Takes the request back when it still waits. When the thread is at work on it, all searches are told to stop.
// ORIGINAL BUG: the second search over the nodes is left out, the first one is told twice.
// FUNCTION: 005d4120 ?Cancel@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::Cancel()
{
    if (m_waiting.GetState() == 0)
    {
        g_pathManager->CancelPath(this);
        return;
    }
    if (m_request.GetState() == 1)
    {
        m_startSearch.Cancel();
        m_nodeSearch.Cancel();
        m_endSearch.Cancel();
        m_nodeSearch.Cancel();
        m_flySearch.Cancel();
    }
}

// Puts the request on the list of the path manager. A request that cannot be fulfilled ends at once.
// FUNCTION: 005d4170 ?Submit@PathFinder@AIMap@gaia@@QAEXABVPathRequest@23@@Z
void AIMap::PathFinder::Submit(const PathRequest& request)
{
    if (!request.IsPossible())
    {
        m_waiting.SetState(3);
        m_unknownA5C = 3;
        m_error = 4;
        return;
    }
    if (TryEnterCriticalSection(m_requestSection))
    {
        m_waiting = request;
        LeaveCriticalSection(m_requestSection);
        g_pathManager->AddPath(this);
    }
}

// Of all searches together.
// FUNCTION: 005d41e0 ?GetNumSteps@PathFinder@AIMap@gaia@@QBEHXZ
int AIMap::PathFinder::GetNumSteps() const
{
    return m_flySearch.GetNumSteps() + m_endSearch.GetNumSteps() + m_secondNodeSearch.GetNumSteps() + m_nodeSearch.GetNumSteps()
         + m_startSearch.GetNumSteps();
}

// FUNCTION: 005d5260 ??0AIMap_NodePath@gaia@@QAE@XZ
AIMap_NodePath::AIMap_NodePath() {}

// FUNCTION: 005d5300 ??1AIMap_NodePath@gaia@@UAE@XZ
// FUNCTION: 005d53a0 ??_GAIMap_NodePath@gaia@@UAEPAXI@Z
AIMap_NodePath::~AIMap_NodePath() {}

// FUNCTION: 005d5690 ??0PathFinder@AIMap@gaia@@QAE@XZ
AIMap::PathFinder::PathFinder()
{
    InitializeCriticalSection(m_section);
    InitializeCriticalSection(m_requestSection);
    int number = g_nextPathNumber;
    m_number = number;
    m_searchTime = 0.0;
    m_unknownA5C = 3;
    m_unknownA64 = 0.0f;
    g_nextPathNumber = number + 1;
    m_lockCount = 0;
    m_lockThread = 0;
    m_isUsedByThread = false;
    m_error = 0;
    m_numTries = 0;
}

// FUNCTION: 005d57c0 ??1PathFinder@AIMap@gaia@@QAE@XZ
AIMap::PathFinder::~PathFinder()
{
    DeleteCriticalSection(m_requestSection);
    DeleteCriticalSection(m_section);
}

// From the last node of the path to the goal, or the whole way when the nodes were not needed.
// FUNCTION: 005d58c0 ?FindEndPiece@PathFinder@AIMap@gaia@@QAEHXZ
int AIMap::PathFinder::FindEndPiece()
{
    PathRequest request;
    if (m_secondNodeSearch.GetPoints().m_points.empty())
        request = m_request;
    else
    {
        int unknown68 = m_request.GetUnknown68();
        int unknown70 = m_request.GetUnknown70();
        request.Begin(m_secondNodeSearch.GetPoints().m_points[m_secondNodeSearch.GetPoints().m_points.size() - 1].m_cell, m_request.GetTo(),
                      m_request.GetUnknown40(), m_request.GetFlags(), m_request.GetTeam(), &m_request.GetObstacles(), false, unknown70, unknown68, 9999.0f);
    }
    int result = m_endSearch.Find(request, 0, 0);
    if (result != 1)
        m_error = 3;
    return result;
}

// The path thread may still be at work on it, so the path manager deletes it later; without one it goes at once.
// FUNCTION: 005d5ad0 ?Delete@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::Delete()
{
    if (g_pathManager)
        g_pathManager->DeletePath(this);
    else
        delete this;
}

// From the start to the first node of the path. Then the last piece is searched, too.
// FUNCTION: 005d5b00 ?FindStartPiece@PathFinder@AIMap@gaia@@QAEHXZ
int AIMap::PathFinder::FindStartPiece()
{
    PathRequest request;
    if (m_nodeSearch.GetPoints().m_points.size() == 0)
    {
        if (m_request.HasOtherStart())
            request.Begin(m_request.GetOtherStart(), m_secondNodeSearch.GetPoints().m_points[0].m_cell, m_request.GetUnknown40(),
                          m_request.GetFlags(), m_request.GetTeam(), &m_request.GetObstacles(), false, m_request.GetUnknown70(),
                          m_request.GetUnknown68() * 2, 9999.0f);
        else
            request.Begin(m_request.GetFrom(), m_secondNodeSearch.GetPoints().m_points[0].m_cell, m_request.GetUnknown40(),
                          m_request.GetFlags(), m_request.GetTeam(), &m_request.GetObstacles(), false, m_request.GetUnknown70(),
                          m_request.GetUnknown68() * 2, 9999.0f);
    }
    else
    {
        if (m_request.HasOtherStart())
            request.Begin(m_request.GetOtherStart(), m_nodeSearch.GetPoints().m_points[0].m_cell, m_request.GetUnknown40(),
                          m_request.GetFlags(), m_request.GetTeam(), &m_request.GetObstacles(), false, m_request.GetUnknown70(),
                          m_request.GetUnknown68() * 2, 9999.0f);
        else
            request.Begin(m_request.GetFrom(), m_nodeSearch.GetPoints().m_points[0].m_cell, m_request.GetUnknown40(), m_request.GetFlags(),
                          m_request.GetTeam(), &m_request.GetObstacles(), false, m_request.GetUnknown70(), m_request.GetUnknown68() * 2,
                          9999.0f);
    }
    int result = m_startSearch.Find(request, 0, 0);
    if (result == 1)
    {
        result = FindEndPiece();
        if (result == -1 && m_numTries >= 2)
            return 1;
    }
    else
    {
        m_error = 2;
    }
    return result;
}

// FUNCTION: 005d5e00 ?Draw@PathFinder@AIMap@gaia@@QAEXPAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@I@Z
void AIMap::PathFinder::Draw(ColoredPoints* lines, unsigned point)
{
    if (!TryLock())
        return;
    m_points.Draw(lines, point);
    if (point < m_points.m_points.size())
    {
        Vec3 place = m_points.m_points[point].m_cell.m_place;
        ColoredPoint corner;
        corner.m_color = 0xff96dcb4;
        corner.m_place.x = place.x - 0.2f;
        corner.m_place.y = place.y + 0.2f;
        corner.m_place.z = place.z - 0.2f;
        lines->push_back(corner);
        corner.m_place.x += 0.4f;
        lines->push_back(corner);
        lines->push_back(corner);
        corner.m_place.z += 0.4f;
        lines->push_back(corner);
        lines->push_back(corner);
        corner.m_place.x -= 0.4f;
        lines->push_back(corner);
        lines->push_back(corner);
        corner.m_place.z -= 0.4f;
        lines->push_back(corner);
    }
    Unlock();
}

// Over the nodes of the map, and from there to the start and to the goal.
// FUNCTION: 005d5fe0 ?FindPieces@PathFinder@AIMap@gaia@@QAEHXZ
int AIMap::PathFinder::FindPieces()
{
    int result = m_secondNodeSearch.Find(m_request);
    if (result == 1)
    {
        if (m_secondNodeSearch.GetPoints().m_points.size() == 0)
            return FindEndPiece();
        return FindStartPiece();
    }
    m_error = 1;
    return result;
}

static inline void AddPiece(PathPoints& path, const PathPoints& piece)
{
    for (std::vector<PathPoint, GaiaAllocator<PathPoint> >::const_iterator i = piece.m_points.begin(); i != piece.m_points.end(); ++i)
        path.m_points.push_back(*i);
}

// Makes one path of the pieces that were found.
// FUNCTION: 005d6060 ?JoinPieces@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::JoinPieces()
{
    m_points.Clear();
    m_unknownA64 = 0.0f;
    AddPiece(m_points, m_startSearch.GetPoints());
    m_unknownA64 += m_startSearch.GetLength();
    AddPiece(m_points, m_nodeSearch.GetPoints());
    m_unknownA64 += m_nodeSearch.GetLength();
    AddPiece(m_points, m_flySearch.GetPoints());
    m_unknownA64 += m_flySearch.GetLength();
    AddPiece(m_points, m_secondNodeSearch.GetPoints());
    m_unknownA64 += m_secondNodeSearch.GetLength();
    AddPiece(m_points, m_endSearch.GetPoints());
    m_unknownA64 += m_endSearch.GetLength();
    m_startSearch.Clear();
    m_nodeSearch.Clear();
    m_secondNodeSearch.Clear();
    m_endSearch.Clear();
}


static inline double GetSeconds()
{
    __int64 now = ::ReadCounter();
    return ::GetCounterSeconds(&now);
}

// Searches the whole path. When a piece at one of the ends fails, the node there is avoided and all is tried again, at most twice.
// FUNCTION: 005d6260 ?Run@PathFinder@AIMap@gaia@@QAEXXZ
void AIMap::PathFinder::Run()
{
    double begin = GetSeconds();
    m_error = 0;
    m_points.Clear();
    m_startSearch.Clear();
    m_endSearch.Clear();
    m_nodeSearch.Clear();
    m_secondNodeSearch.Clear();
    m_flySearch.Clear();
    m_searchTime = 0.0;
    m_unknownA74 = 0;
    m_unknownA64 = 0.0f;
    int found;
    if (m_request.GetUnknown70() == 1)
        found = m_endSearch.Find(m_request, 0, 0);
    else if (m_request.GetUnknown70() == 2)
        found = m_secondNodeSearch.Find(m_request);
    else if (m_request.GetUnknown70() == 3)
        goto tryAgain;
    else if (m_request.GetFlags().HasUnknown8())
        found = m_flySearch.Find(m_request, 0, 0);
    else
    {
        if (g_worldAI->GetMap()->GetData()->CanWalkStraight(&m_request.GetFrom(), &m_request.GetTo(), &m_request.GetObstacles()))
            found = m_endSearch.Find(m_request, 0, 0);
        else
            found = FindPieces();
    }
    int state;
    if (found == -1)
    {
tryAgain:
        int numTries = m_numTries;
        if (numTries < 2 && m_secondNodeSearch.GetPoints().m_points.size() >= 2)
        {
            m_numTries = numTries + 1;
            if (m_error == 2)
            {
                TeamId nobody(TeamId::kNoTeam);
                PositionInfo place(m_secondNodeSearch.GetPoints().m_points[0].m_cell.m_place, 1.0f, 6, nobody);
                m_request.GetObstacles().Add(place);
                Run();
                return;
            }
            if (m_error == 3)
            {
                TeamId nobody(TeamId::kNoTeam);
                PositionInfo place(m_secondNodeSearch.GetPoints().m_points[m_secondNodeSearch.GetPoints().m_points.size() - 1].m_cell.m_place, 1.0f, 6,
                                   nobody);
                m_request.GetObstacles().Add(place);
                Run();
                return;
            }
        }
        state = 3;
    }
    else if (found == 1 && !m_secondNodeSearch.IsCancelled())
    {
        JoinPieces();
        state = 2;
    }
    else
        state = 3;
    m_unknownA5C = state;
    m_request.SetState(state);
    m_searchTime += GetSeconds() - begin;
}
}

// INSTANTIATE: template class std::vector<gaia::PathPoint, GaiaAllocator<gaia::PathPoint> >;
// INSTANTIATE: template class std::vector<gaia::ColoredPoint>;
// INSTANTIATE: template class GaiaAllocator<gaia::PathPoint>;

// The copies of the two lists of points with their helpers and the allocator of the paths.
// INLINE: 005d3b20 ??$_Destroy@UColoredPoint@gaia@@@std@@YAXPAUColoredPoint@gaia@@@Z
// INLINE: 005d3b40 ??$_Destroy_range@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@YAXPAUColoredPoint@gaia@@0AAV?$allocator@UColoredPoint@gaia@@@0@@Z
// INLINE: 005d3b50 ??A?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEAAUPathPoint@gaia@@I@Z
// INLINE: 005d3b60 ??D?$_Vector_const_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBEABUColoredPoint@gaia@@XZ
// INLINE: 005d3b70 ??E?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005d3b80 ?capacity@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBEIXZ
// INLINE: 005d3ba0 ?size@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBEIXZ
// INLINE: 005d3bc0 ??0?$_Vector_const_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAE@PAUColoredPoint@gaia@@@Z
// INLINE: 005d3bd0 ??G?$_Vector_const_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBEHABV01@@Z
// INLINE: 005d3be0 ?max_size@?$allocator@UColoredPoint@gaia@@@std@@QBEIXZ
// INLINE: 005d3bf0 ??Y?$_Vector_const_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 005d3c00 ??$_Iter_random@PAUColoredPoint@gaia@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUColoredPoint@gaia@@0@Z
// INLINE: 005d3c10 ??$_Ptr_cat@PAUColoredPoint@gaia@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUColoredPoint@gaia@@0@Z
// INLINE: 005d3c20 ??$_Ptr_cat@PAUPathPoint@gaia@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUPathPoint@gaia@@0@Z
// INLINE: 005d3c30 ?destroy@?$HeapAllocator@UPathPoint@gaia@@@@QAEXPAUPathPoint@gaia@@@Z
// INLINE: 005d3c40 ??$_Move_cat@PAUColoredPoint@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAUColoredPoint@gaia@@@Z
// INLINE: 005d3c50 ??$_Iter_random@PAUPathPoint@gaia@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUPathPoint@gaia@@0@Z
// INLINE: 005d3c60 ??$_Move_cat@PAUPathPoint@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAUPathPoint@gaia@@@Z
// INLINE: 005d3c70 ??$_Construct@UColoredPoint@gaia@@U12@@std@@YAXPAUColoredPoint@gaia@@ABU12@@Z
// INLINE: 005d3c90 ??$_Destroy_range@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@YAXPAUPathPoint@gaia@@0AAV?$GaiaAllocator@UPathPoint@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 005d3cc0 ??0?$allocator@UColoredPoint@gaia@@@std@@QAE@XZ
// INLINE: 005d3cd0 ??4PathPoint@gaia@@QAEAAU01@ABU01@@Z
// INLINE: 005d3d20 ??0?$GaiaAllocator@UPathPoint@gaia@@@@QAE@XZ
// INLINE: 005d3e10 ?GetPoints@AIMap_FlyPath@gaia@@QBEABUPathPoints@2@XZ
// INLINE: 005d3e20 ?GetLength@AIMap_FlyPath@gaia@@QBEMXZ
// INLINE: 005d3e30 ?GetPoints@AIMap_GridPath@gaia@@QBEABUPathPoints@2@XZ
// INLINE: 005d3e40 ?GetLength@AIMap_GridPath@gaia@@QBEMXZ
// INLINE: 005d3e50 ?GetPoints@AIMap_NodePath@gaia@@QBEABUPathPoints@2@XZ
// INLINE: 005d3e60 ?GetLength@AIMap_NodePath@gaia@@QBEMXZ
// INLINE: 005d3e70 ?capacity@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QBEIXZ
// INLINE: 005d3e90 ?size@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QBEIXZ
// INLINE: 005d3eb0 ??0?$HeapAllocator@UPathPoint@gaia@@@@QAE@XZ
// INLINE: 005d3ed0 ?_Xlen@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@KAXXZ
// INLINE: 005d3f30 ??0?$allocator@UColoredPoint@gaia@@@std@@QAE@ABV01@@Z
// INLINE: 005d3f40 ?deallocate@?$HeapAllocator@UPathPoint@gaia@@@@QAEXPAUPathPoint@gaia@@I@Z
// INLINE: 005d3f50 ?max_size@?$HeapAllocator@UPathPoint@gaia@@@@QBEIXZ
// INLINE: 005d3f60 ?allocate@?$GaiaAllocator@UPathPoint@gaia@@@@QAEPAUPathPoint@gaia@@IPBX@Z
// INLINE: 005d3fb0 ??0?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAE@PAUPathPoint@gaia@@@Z
// INLINE: 005d3fc0 ??G?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QBEHABV01@@Z
// INLINE: 005d3fe0 ??8?$_Vector_const_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 005d4000 ??Y?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005d4210 ?begin@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAE?AV?$_Vector_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@2@XZ
// INLINE: 005d4220 ?end@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAE?AV?$_Vector_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@2@XZ
// INLINE: 005d4230 ?empty@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QBE_NXZ
// INLINE: 005d4270 ??0?$_Vector_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAE@PAUColoredPoint@gaia@@@Z
// INLINE: 005d4280 ??G?$_Vector_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@1@@Z
// INLINE: 005d4290 ?max_size@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBEIXZ
// INLINE: 005d42a0 ?_Xlen@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@KAXXZ
// INLINE: 005d4300 ?deallocate@?$allocator@UColoredPoint@gaia@@@std@@QAEXPAUColoredPoint@gaia@@I@Z
// INLINE: 005d4310 ??Y?$_Vector_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 005d4320 ??$_Copy_opt@PAUPathPoint@gaia@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUPathPoint@gaia@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d4390 ??$_Destroy_range@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@YAXPAUPathPoint@gaia@@0AAV?$GaiaAllocator@UPathPoint@gaia@@@@@Z
// INLINE: 005d43a0 ??$_Fill@PAUPathPoint@gaia@@U12@@std@@YAXPAUPathPoint@gaia@@0ABU12@@Z
// INLINE: 005d4400 ??$_Allocate@UColoredPoint@gaia@@@std@@YAPAUColoredPoint@gaia@@IPAU12@@Z
// INLINE: 005d4490 ??$_Copy_backward_opt@PAUPathPoint@gaia@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUPathPoint@gaia@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d4500 ??0Vec3@@QAE@ABU0@@Z
// INLINE: 005d4520 ?construct@?$allocator@UColoredPoint@gaia@@@std@@QAEXPAUColoredPoint@gaia@@ABU34@@Z
// INLINE: 005d4550 ?destroy@?$allocator@UColoredPoint@gaia@@@std@@QAEXPAUColoredPoint@gaia@@@Z
// INLINE: 005d4560 ??$_Uninit_copy@PAUColoredPoint@gaia@@PAU12@V?$allocator@UColoredPoint@gaia@@@std@@@std@@YAPAUColoredPoint@gaia@@PAU12@00AAV?$allocator@UColoredPoint@gaia@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d45a0 ??0PathPoint@gaia@@QAE@ABU01@@Z
// INLINE: 005d4610 ??0?$GaiaAllocator@UPathPoint@gaia@@@@QAE@ABV0@@Z
// INLINE: 005d4620 ?max_size@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QBEIXZ
// INLINE: 005d4630 ?allocate@?$GaiaAllocator@UPathPoint@gaia@@@@QAEPAUPathPoint@gaia@@I@Z
// INLINE: 005d4680 ??0?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAE@PAUPathPoint@gaia@@@Z
// INLINE: 005d4690 ??G?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@1@@Z
// INLINE: 005d46b0 ??9?$_Vector_const_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 005d46d0 ??Y?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005d46f0 ??$unchecked_copy@PAUColoredPoint@gaia@@PAU12@@stdext@@YAPAUColoredPoint@gaia@@PAU12@00@Z
// INLINE: 005d4720 ??$_Destroy_range@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@YAXPAUColoredPoint@gaia@@0AAV?$allocator@UColoredPoint@gaia@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 005d4750 ?end@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@2@XZ
// INLINE: 005d4760 ?begin@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@2@XZ
// INLINE: 005d4770 ??H?$_Vector_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 005d4790 ?allocate@?$allocator@UColoredPoint@gaia@@@std@@QAEPAUColoredPoint@gaia@@I@Z
// INLINE: 005d47b0 ??$_Move_backward_opt@PAUPathPoint@gaia@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUPathPoint@gaia@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d47d0 ?construct@?$HeapAllocator@UPathPoint@gaia@@@@QAEXPAUPathPoint@gaia@@ABU23@@Z
// INLINE: 005d4830 ??$_Uninit_fill_n@PAUColoredPoint@gaia@@IU12@V?$allocator@UColoredPoint@gaia@@@std@@@std@@YAXPAUColoredPoint@gaia@@IABU12@AAV?$allocator@UColoredPoint@gaia@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d4880 ??4ColoredPoint@gaia@@QAEAAU01@ABU01@@Z
// INLINE: 005d48a0 ??$_Copy_backward_opt@PAUColoredPoint@gaia@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUColoredPoint@gaia@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d48e0 ??$_Uninit_copy@PAUPathPoint@gaia@@PAU12@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@YAPAUPathPoint@gaia@@PAU12@00AAV?$GaiaAllocator@UPathPoint@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d49f0 ?_Buy@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@IAE_NI@Z
// INLINE: 005d4a40 ?_Destroy@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@IAEXPAUColoredPoint@gaia@@0@Z
// INLINE: 005d4a50 ??H?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005d4a70 ??$_Unchecked_move_backward@PAUPathPoint@gaia@@PAU12@@stdext@@YAPAUPathPoint@gaia@@PAU12@00@Z
// INLINE: 005d4aa0 ??$_Uninit_fill_n@PAUPathPoint@gaia@@IU12@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@YAXPAUPathPoint@gaia@@IABU12@AAV?$GaiaAllocator@UPathPoint@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d4cb0 ?_Tidy@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@IAEXXZ
// INLINE: 005d4ce0 ??$unchecked_uninitialized_fill_n@PAUPathPoint@gaia@@IU12@V?$GaiaAllocator@UPathPoint@gaia@@@@@stdext@@YAXPAUPathPoint@gaia@@IABU12@AAV?$GaiaAllocator@UPathPoint@gaia@@@@@Z
// INLINE: 005d4d10 ?_Ufill@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@IAEPAUColoredPoint@gaia@@PAU34@IABU34@@Z
// INLINE: 005d4d50 ?_Destroy@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@IAEXPAUPathPoint@gaia@@0@Z
// INLINE: 005d4d60 ??$fill@PAUColoredPoint@gaia@@U12@@std@@YAXPAUColoredPoint@gaia@@0ABU12@@Z
// INLINE: 005d4da0 ??$_Unchecked_move_backward@PAUColoredPoint@gaia@@PAU12@@stdext@@YAPAUColoredPoint@gaia@@PAU12@00@Z
// INLINE: 005d4dd0 ??$_Uninit_move@V?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@PAUPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@U_Undefined_move_tag@2@@std@@YAPAUPathPoint@gaia@@V?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@0PAU12@AAV?$GaiaAllocator@UPathPoint@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005d4df0 ??$_Unchecked_uninitialized_move@PAUColoredPoint@gaia@@PAU12@V?$allocator@UColoredPoint@gaia@@@std@@@stdext@@YAPAUColoredPoint@gaia@@PAU12@00AAV?$allocator@UColoredPoint@gaia@@@std@@@Z
// INLINE: 005d4e20 ?_Tidy@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@IAEXXZ
// INLINE: 005d4e50 ?clear@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAEXXZ
// INLINE: 005d4e90 ?_Ufill@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@IAEPAUPathPoint@gaia@@PAU34@IABU34@@Z
// INLINE: 005d4ed0 ??$_Unchecked_uninitialized_move@PAUPathPoint@gaia@@PAU12@V?$GaiaAllocator@UPathPoint@gaia@@@@@stdext@@YAPAUPathPoint@gaia@@PAU12@00AAV?$GaiaAllocator@UPathPoint@gaia@@@@@Z
// INLINE: 005d4f00 ??$_Umove@PAUColoredPoint@gaia@@@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@IAEPAUColoredPoint@gaia@@PAU23@00@Z
// INLINE: 005d4f90 ??1?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAE@XZ
// INLINE: 005d4fc0 ??$_Umove@PAUPathPoint@gaia@@@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@IAEPAUPathPoint@gaia@@PAU23@00@Z
// INLINE: 005d4ff0 ?_Insert_n@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@IAEXV?$_Vector_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@2@IABUColoredPoint@gaia@@@Z
// INLINE: 005d5250 ??1PathRequest@AIMap@gaia@@QAE@XZ
// INLINE: 005d53d0 ?_Insert_n@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@IAEXV?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@2@IABUPathPoint@gaia@@@Z
// INLINE: 005d5a10 ?insert@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAE?AV?$_Vector_iterator@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@2@V32@ABUColoredPoint@gaia@@@Z
// INLINE: 005d5a60 ?insert@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@2@V32@ABUPathPoint@gaia@@@Z
// INLINE: 005d5d00 ?push_back@?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@QAEXABUColoredPoint@gaia@@@Z
// INLINE: 005d5d70 ?push_back@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEXABUPathPoint@gaia@@@Z
