// The two searches with which an AI character gets around: one for a path and one for a good place. A thread of its own works on
// them. Only what the files here use so far; most names are ours.
#pragma once

#include "AIMap.h"
#include "ColoredPoint.h"
#include <hash_set>
#include <list>

struct OrientedBox;

namespace gaia
{
class AreaOfOperation;
class AIMapNode;
class AIMapGrid;

// One more copy of a vector that GameMath.h has as well.
inline const Vec3& GetNoOffset()
{
    static const Vec3 zero(g_zero);                                    // 0x01279d90
    return zero;
}

extern const AIMap::Cell g_noCell;                                     // 0x010f4004

// Marks of a path point.
struct PathFlags
{
    // INLINE: 005ce9c0 ??0PathFlags@gaia@@QAE@XZ
    PathFlags() { m_isJump = 0; m_unknown2 = 0; m_unknown4 = 0; m_unknown8 = 0; }
    // INLINE: 005e9ed0 ??0PathFlags@gaia@@QAE@_N000@Z
    PathFlags(bool isJump, bool unknown2, bool unknown4, bool unknown8)
    {
        m_unknown8 = unknown8;
        m_unknown4 = unknown4;
        m_unknown2 = unknown2;
        m_isJump = isJump;
    }
    PathFlags& operator=(const PathFlags& other);                      // 0x005ce9d0
    bool operator==(const PathFlags& other) const;                     // 0x005eff90
    bool operator!=(const PathFlags& other) const;                     // 0x005effd0

    // INLINE: 005e8be0 ?GetUnknown2@PathFlags@gaia@@QBEIXZ
    unsigned GetUnknown2() const { return m_unknown2; }
    // INLINE: 005e8bf0 ?GetUnknown4@PathFlags@gaia@@QBEIXZ
    unsigned GetUnknown4() const { return m_unknown4; }
    // INLINE: 005d3cb0 ?GetUnknown8@PathFlags@gaia@@QBEIXZ
    unsigned GetUnknown8() const { return m_unknown8; }
    bool IsJump() const { return m_isJump; }
    bool HasUnknown2() const { return m_unknown2; }
    bool HasUnknown4() const { return m_unknown4; }
    bool HasUnknown8() const { return m_unknown8; }
    void SetUnknown4(bool value) { m_unknown4 = value; }

    unsigned m_isJump   : 1;
    unsigned m_unknown2 : 1;
    unsigned m_unknown4 : 1;
    unsigned m_unknown8 : 1;
};
extern PathFlags g_pathFlags;                                          // 0x01279e9c  what most searches take; the name is ours
extern PathFlags g_noPathFlags;                                        // 0x01279ea0
extern PathFlags g_secondJumpFlags;                                    // 0x01279ea4  the name is a guess
extern PathFlags g_flightFlags;                                        // 0x01279ea8  the name is a guess

struct PathPoint
{
    // INLINE: 005e8c20 ??0PathPoint@gaia@@QAE@XZ
    PathPoint() {}
    // INLINE: 005e8c30 ??0PathPoint@gaia@@QAE@ABUCell@AIMap@1@@Z
    PathPoint(const AIMap::Cell& cell) { m_cell = cell; }

    PathPoint(const PathPoint& other)
    {
        m_cell = other.m_cell;
        m_flags = other.m_flags;
    }

    void Set(const AIMap::Cell& cell, const PathFlags& flags);         // 0x005e8c50
    void SetFlags(const PathFlags& flags);                             // 0x005f0020
    // INLINE: 005e8ca0 ?GetFlags@PathPoint@gaia@@QBEABUPathFlags@2@XZ
    const PathFlags& GetFlags() const { return m_flags; }

    AIMap::Cell m_cell;                                                // +0x00
    PathFlags   m_flags;                                               // +0x20
};

// A cell in the packed form with the marks of the way to it. The name is ours.
struct PathStep
{
    // INLINE: 005e9f10 ??0PathStep@gaia@@QAE@I@Z
    PathStep(unsigned cell) { m_cell = cell; }
    // 0x005ea350
    PathStep(const PathStep& other)
    {
        m_cell = other.m_cell;
        m_flags = other.m_flags;
    }

    // 0x006047b0
    PathStep(unsigned cell, const PathFlags& flags)
    {
        m_cell = cell;
        m_flags = flags;
    }

    // INLINE: 005e8c00 ?GetCell@PathStep@gaia@@QBEIXZ
    unsigned GetCell() const { return m_cell; }
    // INLINE: 005e8c10 ?GetFlags@PathStep@gaia@@QBEABUPathFlags@2@XZ
    const PathFlags& GetFlags() const { return m_flags; }

    unsigned  m_cell;                                                  // +0x00  see UnpackCell
    PathFlags m_flags;                                                 // +0x04
};

// A whole path. The names are ours.
struct PathPoints
{
    // INLINE: 005d4f30 ??0PathPoints@gaia@@QAE@XZ
    PathPoints() : m_length(0.0f) {}

    // Takes all points out.
    // INLINE: 005d4f50 ?Clear@PathPoints@gaia@@QAEXXZ
    void Clear()
    {
        m_points.clear();
        m_length = 0.0f;
    }
    // INLINE: 005d3d30 ?GetLength@PathPoints@gaia@@QBEMXZ
    float GetLength() const { return m_length; }
    // Without marks.
    void SetCells(const std::vector<unsigned>& cells);                 // 0x005e9320
    void SetSteps(const std::vector<PathStep>& steps);                 // 0x005e95c0
    // Puts all points of another path in front of the point with the given number.
    void Insert(int index, const PathPoints& other);                   // 0x005e92f0
    // From the point with the given number on.
    void Draw(ColoredPoints* lines, unsigned start) const;             // 0x005e98a0

    std::vector<PathPoint, GaiaAllocator<PathPoint> > m_points;        // +0x00
    float                  m_length;                                   // +0x10
};

// What the path manager needs to know for a path. The names are guesses.
class AIMap::PathRequest
{
public:
    PathRequest();                                                     // 0x006015e0

    // Without obstacles the last one is 0. isExact: the two cells are taken as they are.
    void Begin(const AIMap::Cell& from, const AIMap::Cell& to, const AIMap::Cell& other, const PathFlags& flags, const TeamId& team,
               const AIMap::PositionList* obstacles, bool isExact, int unknown1, int unknown2, float unknown3);   // 0x00601680

    // The same for places. A start that is not nowhere is the last cell. isPossible is false when one of them is in no room.
    void BeginAtPlaces(const Vec3& from, const Vec3& to, const Vec3& other, int size, const PathFlags& flags, const TeamId& team,
                       const AIMap::PositionList* obstacles, bool isExact, int unknown1, int unknown2, float unknown3);   // 0x00601a10

    bool IsEqual(const PathRequest& other) const;                      // 0x006014f0
    PathRequest& operator=(const PathRequest& other);                  // 0x00601950

    // INLINE: 005d3d40 ?GetFrom@PathRequest@AIMap@gaia@@QBEABUCell@23@XZ
    const AIMap::Cell& GetFrom() const { return m_from; }
    // INLINE: 005d3d50 ?GetTo@PathRequest@AIMap@gaia@@QBEABUCell@23@XZ
    const AIMap::Cell& GetTo() const { return m_to; }
    // INLINE: 005d3d60 ?GetUnknown40@PathRequest@AIMap@gaia@@QBEABUCell@23@XZ
    const AIMap::Cell& GetUnknown40() const { return m_unknown40; }
    // INLINE: 005d3d70 ?IsPossible@PathRequest@AIMap@gaia@@QBE_NXZ
    bool IsPossible() const { return m_isPossible; }
    // INLINE: 005d3d80 ?GetUnknown70@PathRequest@AIMap@gaia@@QBEHXZ
    int GetUnknown70() const { return m_unknown70; }
    // INLINE: 005d3d90 ?GetFlags@PathRequest@AIMap@gaia@@QBEABUPathFlags@3@XZ
    const PathFlags& GetFlags() const { return m_flags; }
    // INLINE: 005d3da0 ?GetUnknown68@PathRequest@AIMap@gaia@@QBEHXZ
    int GetUnknown68() const { return m_unknown68; }
    // INLINE: 00604840 ?GetUnknown6C@PathRequest@AIMap@gaia@@QBEMXZ
    float GetUnknown6C() const { return m_unknown6C; }
    // INLINE: 005d3db0 ?GetTeam@PathRequest@AIMap@gaia@@QBEABUTeamId@@XZ
    const TeamId& GetTeam() const { return m_team; }
    // INLINE: 005d3dc0 ?GetObstacles@PathRequest@AIMap@gaia@@QBEABVPositionList@23@XZ
    const AIMap::PositionList& GetObstacles() const { return m_obstacles; }
    AIMap::PositionList& GetObstacles() { return m_obstacles; }
    // INLINE: 005d3dd0 ?HasOtherStart@PathRequest@AIMap@gaia@@QBE_NXZ
    bool HasOtherStart() const { return m_hasOtherStart; }
    // INLINE: 005d3de0 ?GetOtherStart@PathRequest@AIMap@gaia@@QBEABUCell@23@XZ
    const AIMap::Cell& GetOtherStart() const { return m_otherStart; }
    // INLINE: 005f0070 ?SetOtherStart@PathRequest@AIMap@gaia@@QAEXABUCell@23@@Z
    void SetOtherStart(const AIMap::Cell& start)
    {
        m_hasOtherStart = true;
        m_otherStart = start;
    }
    // 0: waits, 1: is at work, 2: has a path, 3: none and does nothing
    // INLINE: 005d3df0 ?GetState@PathRequest@AIMap@gaia@@QBEHXZ
    int GetState() const { return m_state; }
    // INLINE: 005d3e00 ?SetState@PathRequest@AIMap@gaia@@QAEXH@Z
    void SetState(int state) { m_state = state; }

private:
    AIMap::Cell         m_from;                                        // +0x00
    AIMap::Cell         m_to;                                          // +0x20
    AIMap::Cell         m_unknown40;                                   // +0x40
    bool                m_isPossible;                                  // +0x60
    bool                m_hasOtherStart;                               // +0x61  the search begins at m_otherStart
    TeamId              m_team;                                        // +0x64
    int                 m_unknown68;                                   // +0x68
    float               m_unknown6C;                                   // +0x6c
    int                 m_unknown70;                                   // +0x70
    PathFlags           m_flags;                                       // +0x74
    AIMap::PositionList m_obstacles;                                   // +0x78
    AIMap::Cell         m_otherStart;                                  // +0x90
    int                 m_state;                                       // +0xb0
};

// Sorts the numbers of the nodes that were seen. The names are ours.
struct NodeHash
{
    enum { bucket_size = 4, min_buckets = 8 };

    size_t operator()(const unsigned& node) const { return node ^ 0xdeadbeef; }
    bool operator()(const unsigned& a, const unsigned& b) const { return a < b; }
};

// The cost of a way. A class of its own, because the exe copies it when a function gets one. The name is ours.
struct PathCost
{
    PathCost() {}
    PathCost(float value) : m_value(value) {}
    PathCost& operator=(float value)
    {
        m_value = value;
        return *this;
    }

    float m_value;                                                     // +0x00
};

// A node to which the search has found a way. The name is ours.
struct SearchNode
{
    SearchNode()
    {
        m_total = 0.0f;
        m_previous = 0;
        m_node = -1;
        m_cost = 0.0f;
    }
    void Set(unsigned node, PathCost cost, float total, const SearchNode* previous)
    {
        m_node = node;
        m_cost = cost;
        m_total = total;
        m_previous = previous;
    }
    int  GetNumber() const { return m_node; }
    bool HasPrevious() const { return m_previous != 0; }
    int  GetPreviousNumber() const { return m_previous->m_node; }

    int               m_node;                                          // +0x00
    float             m_total;                                         // +0x04  with the guess for the rest of the way
    PathCost          m_cost;                                          // +0x08  of the way so far
    const SearchNode* m_previous;                                      // +0x0c
};
typedef std::list<SearchNode*, GaiaAllocator<SearchNode*> > SearchNodes;

// The base of the three searches of the AI map: A*. The names of these four classes come from the exe, the rest are guesses.
class AIUtil_AStar
{
public:
    AIUtil_AStar();                                                    // 0x00603d90
    virtual ~AIUtil_AStar();                                           // 0x00603a50
    // The nodes next to a node, and for each of them the kind of way to it.
    virtual bool GetNeighbours(int node, std::vector<int, HeapAllocator<int> >* neighbours, Array<int>* kinds) = 0;
    virtual float GetStepCost(unsigned node, unsigned previous, unsigned before, float* cost, int kind) = 0;
    // Makes the points of the path from the nodes that were found.
    virtual void MakePoints() = 0;
    virtual Vec3 GetPlace(unsigned node) = 0;

    // From any thread; the search stops soon.
    void Cancel() { m_isCancelled = true; }
    bool IsCancelled() const { return m_isCancelled; }
    // INLINE: 005d3ca0 ?GetNumSteps@AIUtil_AStar@gaia@@QBEHXZ
    int GetNumSteps() const { return m_numSteps; }
    // All nodes from which the search went on.
    const SearchNodes& GetVisitedNodes() const { return m_visited; }

protected:
    void ClearNodes() throw();                                           // 0x00603030
    void Reset();                                                      // 0x00604480  nobody calls it
    // 1: found, 2: GetNeighbours gave up, -1: there is no way, or too many steps. maxSteps 0: no limit
    int  Search(unsigned start, unsigned goal, int maxSteps);          // 0x00604530
    int  Run();                                                        // 0x006041e0
    // A node that can be reached from the one before it.
    void AddNode(unsigned node, const SearchNode* previous, int kind); // 0x00603e70
    float GetTotalCost(unsigned node, const SearchNode* previous, float* cost, int kind);
    void SetResult(const SearchNode* last);                            // 0x00604010

    volatile bool m_isCancelled;                                       // +0x04  set by one thread while another one searches
    unsigned      m_start;                                             // +0x08
    unsigned      m_goal;                                              // +0x0c
    int           m_maxSteps;                                          // +0x10
    int           m_numSteps;                                          // +0x14
    SearchNodes   m_waiting;                                           // +0x18  the best one first
    SearchNodes   m_visited;                                           // +0x24
    stdext::hash_set<unsigned, NodeHash, GaiaAllocator<unsigned> > m_seen[4];   // +0x30  for each kind of way
    std::vector<unsigned, GaiaAllocator<unsigned> > m_nodes;           // +0xd0  the result, from the start to the goal
};

// Over the cells of one grid.
class AIMap_GridPath : public AIUtil_AStar
{
public:
    AIMap_GridPath();                                                  // 0x006076f0
    virtual ~AIMap_GridPath();                                         // 0x00607780
    virtual bool GetNeighbours(int node, std::vector<int, HeapAllocator<int> >* neighbours, Array<int>* kinds);   // 0x00607850
    virtual float GetStepCost(unsigned node, unsigned previous, unsigned before, float* cost, int kind);   // 0x00607270
    virtual void MakePoints();                                         // 0x00607200
    virtual Vec3 GetPlace(unsigned node);                              // 0x00607220

    void Reset();                                                      // 0x00607690
    // Forgets the path that was found.
    void Clear();                                                      // 0x00607640
    // 1: there is a path.
    int  Find(const AIMap::PathRequest& request, bool looksForZone, int ownZone);   // 0x006080b0

    const PathPoints& GetPoints() const { return m_points; }
    __forceinline unsigned CountPoints() const { return m_points.m_points.size(); }
    // INLINE: 005e9f90 ?GetFrom@AIMap_GridPath@gaia@@QBEABUCell@AIMap@2@XZ
    const AIMap::Cell& GetFrom() const { return m_request.GetFrom(); }
    // INLINE: 005e9fa0 ?GetTo@AIMap_GridPath@gaia@@QBEABUCell@AIMap@2@XZ
    const AIMap::Cell& GetTo() const { return m_request.GetTo(); }
    float GetLength() const { return m_points.m_length; }

private:
    PathPoints         m_points;                                       // +0x0e0
    AIMap::PathRequest m_request;                                      // +0x0f4
    bool               m_looksForZone;                                 // +0x1a8  the search ends at the first cell that has a zone
    int                m_ownZone;                                      // +0x1ac  the one that does not count
};

// Over the nodes of the map.
class AIMap_NodePath : public AIUtil_AStar
{
public:
    AIMap_NodePath();                                                  // 0x005d5260
    virtual ~AIMap_NodePath();                                         // 0x005d5300
    virtual bool GetNeighbours(int node, std::vector<int, HeapAllocator<int> >* neighbours, Array<int>* kinds);   // 0x00605c00
    virtual float GetStepCost(unsigned node, unsigned previous, unsigned before, float* cost, int kind);   // 0x006048d0
    virtual void MakePoints();                                         // 0x00605ef0
    virtual Vec3 GetPlace(unsigned node);                              // 0x00604860

    void Reset();                                                      // 0x00605930  nobody calls it
    // Forgets the path that was found.
    void Clear();                                                      // 0x006058e0
    // 1: there is a path.
    int  Find(const AIMap::PathRequest& request);                      // 0x006059c0

    const PathPoints& GetPoints() const { return m_points; }
    float GetLength() const { return m_points.m_length; }

private:
    // Adds what the obstacles on a way cost and, when the path is to keep to the cover from a place, what is missing of it.
    template <int kKind> void AddDangers(AIMapNode* from, int i, const Vec3& rest, float& total);

    PathPoints         m_points;                                       // +0x0e0
    AIMap::PathRequest m_request;                                      // +0x0f4
    AIMap::Cell        m_firstCell;                                    // +0x1a8  of the first node
    AIMap::Cell        m_lastCell;                                     // +0x1c8  of the last one
};

// Through the air.
class AIMap_FlyPath : public AIUtil_AStar
{
public:
    AIMap_FlyPath();                                                   // 0x00606910
    virtual ~AIMap_FlyPath();                                          // 0x006069a0
    virtual bool GetNeighbours(int node, std::vector<int, HeapAllocator<int> >* neighbours, Array<int>* kinds);   // 0x00606a70
    virtual float GetStepCost(unsigned node, unsigned previous, unsigned before, float* cost, int kind);   // 0x00606410
    virtual void MakePoints();                                         // 0x006063a0
    virtual Vec3 GetPlace(unsigned node);                              // 0x006063c0

    void Reset();                                                      // 0x006068b0  nobody calls it
    // Forgets the path that was found.
    void Clear();                                                      // 0x00606860
    // 1: there is a path.
    int  Find(const AIMap::PathRequest& request, bool looksForZone, int ownZone);   // 0x006067c0

    const PathPoints& GetPoints() const { return m_points; }
    float GetLength() const { return m_points.m_length; }

private:
    PathPoints         m_points;                                       // +0x0e0
    AIMap::PathRequest m_request;                                      // +0x0f4
    bool               m_looksForZone;                                 // +0x1a8  as in AIMap_GridPath
    int                m_ownZone;                                      // +0x1ac
};

class AIMap::PathFinder
{
public:
    PathFinder();                                                      // 0x005d5690
    ~PathFinder();                                                     // 0x005d57c0
    // The path manager deletes it as soon as nobody works on it.
    void Delete();                                                     // 0x005d5ad0
    void Cancel();                                                     // 0x005d4120
    // Its lock, without waiting for it. The names are ours.
    bool TryLock();                                                    // 0x005d4020
    void Unlock();                                                     // 0x005d40a0
    void Lock();                                                       // 0x005d4060

    // The path thread: takes over the request that waits, and searches the first and the last piece of the path. 1: found
    void BeginRequest();                                               // 0x005d40d0
    void DropRequest();                                                // 0x005d4100
    void SetWaiting();                                                 // 0x005d4110
    void Run();                                                        // 0x005d6260
    int  FindStartPiece();                                             // 0x005d5b00
    int  FindEndPiece();                                               // 0x005d58c0
    int  FindPieces();                                                 // 0x005d5fe0
    void JoinPieces();                                                 // 0x005d6060
    // Adds the lines that show the path, and a square around one of its points.
    void Draw(ColoredPoints* lines, unsigned point);                   // 0x005d5e00
    // Its other lock, for the request that waits.
    void EnterRequest();                                               // 0x005d3b00
    void LeaveRequest();                                               // 0x005d3b10
    int  GetNumSteps() const;                                          // 0x005d41e0

    // Starts with the request, unless it is at work just now.
    void Submit(const PathRequest& request);                           // 0x005d4170
    // INLINE: 005f00c0 ?IsUsedByThread@PathFinder@AIMap@gaia@@QBE_NXZ
    bool IsUsedByThread() const { return m_isUsedByThread; }
    // Only when the caller has locked the path. The name is a guess: AIMovement gives it back as the length.
    // INLINE: 005f0080 ?GetUnknownA64@PathFinder@AIMap@gaia@@QBEMXZ
    float GetUnknownA64() const
    {
        CheckLock();
        return m_unknownA64;
    }
    // INLINE: 005f0090 ?GetPoints@PathFinder@AIMap@gaia@@QAEAAUPathPoints@3@XZ
    PathPoints& GetPoints()
    {
        CheckLock();
        return m_points;
    }
    // 0 as long as it cannot take a request.
    // INLINE: 005f00b0 ?GetUnknown0B0@PathFinder@AIMap@gaia@@QBEHXZ
    int GetUnknown0B0() const { return m_waiting.GetState(); }
    // Empty in this version, probably a test whether the caller has locked the path.
    void CheckLock() const;                                            // 0x005d3b30
    __forceinline int CountPoints() const
    {
        CheckLock();
        return m_points.m_points.size();
    }
    const PathPoint& GetPoint(const unsigned& i) const
    {
        CheckLock();
        return m_points.m_points[i];
    }

    // Why there is no path, 0 while nothing has gone wrong.
    int GetError() const { return m_error; }
    // INLINE: 005f00d0 ?SetError@PathFinder@AIMap@gaia@@QAEXH@Z
    void SetError(int error) { m_error = error; }
    // 2: has a path, 3: none and does nothing
    // INLINE: 005f00a0 ?GetState@PathFinder@AIMap@gaia@@QBEHXZ
    int GetState() const { return m_request.GetState(); }

private:
    PathRequest    m_waiting;                                          // +0x000
    PathRequest    m_request;                                          // +0x0b4  the one it works on
    AIMap_GridPath m_startSearch;                                      // +0x168
    AIMap_NodePath m_nodeSearch;                                       // +0x318
    AIMap_NodePath m_secondNodeSearch;                                 // +0x500
    AIMap_GridPath m_endSearch;                                        // +0x6e8
    AIMap_FlyPath  m_flySearch;                                        // +0x898
    PathPoints     m_points;                                           // +0xa48
    int            m_unknownA5C;                                       // +0xa5c
    bool           m_isUsedByThread;                                   // +0xa60  the path thread has the lock
    float          m_unknownA64;                                       // +0xa64
    int            m_error;                                            // +0xa68
    int            m_number;                                           // +0xa6c
    int            m_numTries;                                         // +0xa70
    int            m_unknownA74;                                       // +0xa74
    double         m_searchTime;                                       // +0xa78  in seconds
    char           m_section[0x18];                                    // +0xa80
    char           m_requestSection[0x18];                             // +0xa98
    volatile int   m_lockCount;                                        // +0xab0
    void*          m_lockThread;                                       // +0xab4
};

// What a search for a place has to look for.
class SearchRequest
{
public:
    // Copies of the boxes of an area.
    struct BoxList
    {
        BoxList()
        {
            m_unknown10[0] = 0;
            m_unknown10[1] = 0;
        }

        std::vector<OrientedBox*, HeapAllocator<OrientedBox*> > m_boxes;   // +0x00
        int                                                     m_unknown10[2];   // +0x10
    };
    // Functions that rate a place: a whole area, and a cell.
    typedef float (*AreaRating)(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone);
    typedef float (*CellRating)(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);

    SearchRequest();                                                   // 0x005fbc90
    ~SearchRequest();                                                  // 0x005fbd50

    // mode: the kind of place. The place has to be in the first area and not in the second one, as far as they are given.
    void Begin(const Vec3& from, const Vec3& to, AIMap::ObjectSize size, int mode, const TeamId& team, const PathFlags& flags, AreaOfOperation* area,
               AreaOfOperation* forbiddenArea, AIMap::PositionList* obstacles, float distance, bool prefersReachable);   // 0x005fc050

    SearchRequest& operator=(const SearchRequest& other);              // 0x005fc7d0

    // INLINE: 005d1920 ?GetStart@SearchRequest@gaia@@QBEABUCell@AIMap@2@XZ
    const AIMap::Cell& GetStart() const { return m_start; }
    // INLINE: 005d1930 ?GetGoal@SearchRequest@gaia@@QBEABUCell@AIMap@2@XZ
    const AIMap::Cell& GetGoal() const { return m_goal; }
    // INLINE: 005d1940 ?GetCenter@SearchRequest@gaia@@QBEABUCell@AIMap@2@XZ
    const AIMap::Cell& GetCenter() const { return m_center; }
    // INLINE: 005d1950 ?IsPossible@SearchRequest@gaia@@QBE_NXZ
    bool IsPossible() const { return m_isPossible; }
    // INLINE: 005d1960 ?NeedsGoal@SearchRequest@gaia@@QBE_NXZ
    bool NeedsGoal() const { return m_needsGoal; }
    // INLINE: 005d1970 ?GetFlags@SearchRequest@gaia@@QBEABUPathFlags@2@XZ
    const PathFlags& GetFlags() const { return m_flags; }
    // INLINE: 005d1980 ?GetMode@SearchRequest@gaia@@QBEHXZ
    int GetMode() const { return m_mode; }
    // INLINE: 005d1990 ?GetDistance@SearchRequest@gaia@@QBEMXZ
    float GetDistance() const { return m_distance; }
    // INLINE: 005d19a0 ?PrefersReachable@SearchRequest@gaia@@QBE_NXZ
    bool PrefersReachable() const { return m_prefersReachable; }
    // INLINE: 005d19b0 ?GetObstacles@SearchRequest@gaia@@QAEAAVPositionList@AIMap@2@XZ
    AIMap::PositionList& GetObstacles() { return m_obstacles; }
    // INLINE: 005d19c0 ?GetAllowed@SearchRequest@gaia@@QBEABUBoxList@12@XZ
    const BoxList& GetAllowed() const { return m_allowed; }
    // INLINE: 005d19d0 ?GetForbidden@SearchRequest@gaia@@QBEABUBoxList@12@XZ
    const BoxList& GetForbidden() const { return m_forbidden; }
    // INLINE: 005d19e0 ?GetAreaRating@SearchRequest@gaia@@QBEP6AMPAVAIMapGrid@2@HABUCell@AIMap@2@1ABUPathFlags@2@H@ZXZ
    AreaRating GetAreaRating() const { return m_areaRating; }
    // INLINE: 005d19f0 ?GetCellRating@SearchRequest@gaia@@QBEP6AMPAVAIMapGrid@2@ABUCell@AIMap@2@11@ZXZ
    CellRating GetCellRating() const { return m_cellRating; }
    // INLINE: 005d1a00 ?SetCenter@SearchRequest@gaia@@QAEXABUCell@AIMap@2@@Z
    void SetCenter(const AIMap::Cell& cell) { m_center = cell; }
    // INLINE: 005d1a10 ?SetGoal@SearchRequest@gaia@@QAEXABUCell@AIMap@2@@Z
    void SetGoal(const AIMap::Cell& cell) { m_goal = cell; }
    bool IsEqual(const SearchRequest& other) const;                    // 0x005f9d60  nobody calls it

private:
    void ClearAreas();                                                 // 0x005fbb70

    AIMap::Cell         m_start;                                       // +0x00
    AIMap::Cell         m_goal;                                        // +0x20
    AIMap::Cell         m_center;                                      // +0x40  the search goes on around it: the goal or the start
    bool                m_isPossible;                                  // +0x60
    bool                m_needsGoal;                                   // +0x61
    bool                m_prefersReachable;                            // +0x62  places from which one can walk straight to the goal
    PathFlags           m_flags;                                       // +0x64
    TeamId              m_team;                                        // +0x68
    int                 m_mode;                                        // +0x6c
    AIMap::PositionList m_obstacles;                                   // +0x70
    float               m_distance;                                    // +0x88
    BoxList             m_allowed;                                     // +0x8c  the boxes of the areas
    BoxList             m_forbidden;                                   // +0xa4
    AreaRating          m_areaRating;                                  // +0xbc
    CellRating          m_cellRating;                                  // +0xc0
};

class Search
{
public:
    Search();                                                          // 0x005d2640
    ~Search();                                                         // 0x005d2730
    void Delete();                                                     // 0x005d2890
    void Cancel();                                                     // 0x005d1aa0
    void Submit(const SearchRequest& request, float unknown1, float unknown2);   // 0x005d1ad0

    // The places that were found, the best ones first.
    const AIMap::Cell& GetResult(int i) const;                         // 0x005f00f0
    int CountResults() const;                                          // 0x005f0110
    // The same as GetResult, built into the function that calls it.
    __forceinline const AIMap::Cell& LookUpResult(int i) const
    {
        CheckLock();
        return m_results[i];
    }
    // For the thread that works on it. TryLock does not wait.
    bool TryLock();                                                    // 0x005d1ea0
    void Unlock();                                                     // 0x005d1f20
    void Lock();                                                       // 0x005d1ee0
    // Its other lock, for the request that waits.
    void EnterRequest();                                               // 0x005d1a40
    bool TryEnterRequest();                                            // 0x005d1a20  without waiting
    void LeaveRequest();                                               // 0x005d1a50
    void DropRequest();                                                // 0x005d1a80
    void SetWaiting();                                                 // 0x005d1a90
    // The path thread: takes over the request that waits, and works on it.
    void BeginRequest();                                               // 0x005d27d0
    void Run();                                                        // 0x005d2be0
    // 2: found nothing or was cancelled, 3: has results
    // INLINE: 005efec0 ?GetState@Search@gaia@@QBEHXZ
    int GetState() const { return m_states.m_state; }
    // INLINE: 005efed0 ?IsUsedByThread@Search@gaia@@QBE_NXZ
    bool IsUsedByThread() const { return m_isUsedByThread; }

private:
    // Empty in this version, probably a test whether the caller has locked the results.
    void CheckLock() const;                                            // 0x005d1a70

    // A found place with its value.
    struct Candidate
    {
        Candidate() : m_value(0.0f) {}
        // 0x005d1d70, nobody calls it
        Candidate(const AIMap::Cell& cell, float value)
        {
            m_cell = cell;
            m_value = value;
        }
        Candidate& operator=(const Candidate& other)
        {
            m_cell = other.m_cell;
            m_value = other.m_value;
            return *this;
        }
        // 0x005d1dd0, nobody calls it
        bool operator<(const Candidate& other) const { return m_value < other.m_value; }

        AIMap::Cell m_cell;                                            // +0x00
        float       m_value;                                           // +0x20
    };
    static const Candidate s_noCandidate;                              // 0x010f4024
    enum { kNumResults = 20 };
    enum { kWaiting, kAtWork, kFailed, kFinished };                    // the states

    struct States
    {
        void Set(int state)
        {
            m_state = state;
            m_result = state;
        }

        // volatile: the thread that looks for paths sets it while the game asks for it.
        volatile int m_state;                                          // +0x00
        int          m_result;                                         // +0x04  the last one of a whole search
    };

    float                                                m_unknown000;                             // +0x000
    float                                                m_unknown004;                             // +0x004
    SearchRequest                                        m_waiting;                                // +0x008
    SearchRequest                                        m_request;                                // +0x0cc  the one it works on
    std::vector<AIMap::Cell, HeapAllocator<AIMap::Cell> > m_results;                               // +0x190
    States                                               m_states;                                 // +0x1a0
    int                                                  m_areas[kNumResults];                     // +0x1a8  the best areas
    float                                                m_areaValues[kNumResults];                // +0x1f8
    Candidate                                            m_best[kNumResults];                      // +0x248
    double                                               m_searchTime;                             // +0x518  in seconds
    char                                                 m_section[0x18];                          // +0x520
    char                                                 m_requestSection[0x18];                   // +0x538
    // volatile: as in AIMap::PathFinder, the path thread (Lock) and the game (TryLock) both count it.
    volatile int                                         m_lockCount;                              // +0x550  changed by the game and by the path thread (Lock, Unlock)
    void*                                                m_lockThread;                             // +0x554
    bool                                                 m_isUsedByThread;                         // +0x558  as in AIMap::PathFinder
    bool                                                 m_isCancelled;                            // +0x559
};
}
