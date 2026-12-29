// The two searches with which an AI character gets around: one for a path and one for a good place. A thread of its own works on
// them. Only what the files here use so far; most names are ours.
#pragma once

#include "AIMap.h"

namespace gaia
{
class AreaOfOperation;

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
    PathFlags() { m_isJump = 0; m_unknown2 = 0; m_unknown4 = 0; m_unknown8 = 0; }

    PathFlags& operator=(const PathFlags& other);                      // 0x005ce9d0
    bool operator==(const PathFlags& other) const;                     // 0x005eff90
    bool operator!=(const PathFlags& other) const;                     // 0x005effd0

    bool HasUnknown4() const { return m_unknown4; }
    void SetUnknown4(bool value) { m_unknown4 = value; }

    unsigned m_isJump   : 1;
    unsigned m_unknown2 : 1;
    unsigned m_unknown4 : 1;
    unsigned m_unknown8 : 1;
};
extern PathFlags g_pathFlags;                                          // 0x01279e9c  what most searches take; the name is ours
extern PathFlags g_noPathFlags;                                        // 0x01279ea0

struct PathPoint
{
    void SetFlags(const PathFlags& flags);                             // 0x005f0020

    AIMap::Cell m_cell;                                                // +0x00
    PathFlags   m_flags;                                               // +0x20
};

// What the path manager needs to know for a path. The names are guesses.
class AIMap::PathRequest
{
public:
    PathRequest();                                                     // 0x006015e0

    // Without obstacles the last one is 0. isExact: the two cells are taken as they are.
    void Begin(const AIMap::Cell& from, const AIMap::Cell& to, const AIMap::Cell& other, const PathFlags& flags, const TeamId& team,
               const AIMap::PositionList* obstacles, bool isExact, int unknown1, int unknown2, float unknown3);   // 0x00601680

private:
    AIMap::Cell         m_from;                                        // +0x00
    AIMap::Cell         m_to;                                          // +0x20
    AIMap::Cell         m_unknown40;                                   // +0x40
    bool                m_isPossible;                                  // +0x60
    bool                m_unknown61;                                   // +0x61
    TeamId              m_team;                                        // +0x64
    int                 m_unknown68;                                   // +0x68
    float               m_unknown6C;                                   // +0x6c
    int                 m_unknown70;                                   // +0x70
    PathFlags           m_flags;                                       // +0x74
    AIMap::PositionList m_obstacles;                                   // +0x78
    AIMap::Cell         m_unknown90;                                   // +0x90
    int                 m_unknownB0;                                   // +0xb0
};

class AIMap::PathFinder
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gaiaHeap.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    PathFinder() throw();                                              // 0x005d5690
    // The path manager deletes it as soon as nobody works on it.
    void Delete();                                                     // 0x005d5ad0
    void Cancel();                                                     // 0x005d4120
    // Its lock, without waiting for it. The names are ours.
    bool TryLock();                                                    // 0x005d4020
    void Unlock();                                                     // 0x005d40a0

    // Starts with the request, unless it is at work just now.
    void Submit(const PathRequest& request);                           // 0x005d4170
    // 0 as long as it cannot take a request.
    int GetUnknown0B0() const { return m_unknown0B0; }
    // Empty in this version, probably a test whether the caller has locked the path.
    void CheckLock() const;                                            // 0x005d3b30
    __forceinline int CountPoints() const
    {
        CheckLock();
        return m_points.size();
    }
    const PathPoint& GetPoint(const unsigned& i) const
    {
        CheckLock();
        return m_points[i];
    }

    // Why there is no path, 0 while nothing has gone wrong.
    int GetError() const { return m_error; }
    // 2: has a path, 3: none and does nothing
    int GetState() const { return m_state; }

private:
    double m_unknown000[0xb0 / 8];                                     // +0x000
    int    m_unknown0B0;                                               // +0x0b0
    char   m_unknown0B4[0xac];                                         // +0x0b4
    int    m_unknown160;                                               // +0x160
    int    m_state;                                                    // +0x164
    double m_unknown168[(0xa48 - 0x168) / 8];                          // +0x168
    std::vector<PathPoint, GaiaAllocator<PathPoint> > m_points;        // +0xa48
    char   m_unknownA58[0x10];                                         // +0xa58
    int    m_error;                                                    // +0xa68
    char   m_unknownA6C[0x4c];                                         // +0xa6c
};

// What a search for a place has to look for.
class SearchRequest
{
public:
    SearchRequest();                                                   // 0x005fbc90
    ~SearchRequest();                                                  // 0x005fbd50

    // mode: the kind of place. The place has to be in both areas, as far as they are given.
    void Begin(const Vec3& from, const Vec3& to, AIMap::ObjectSize size, int mode, const TeamId& team, const PathFlags& flags, AreaOfOperation* area,
               AreaOfOperation* mainArea, AIMap::PositionList* obstacles, float distance, int unknown);   // 0x005fc050

    const AIMap::Cell& GetGoal() const { return m_goal; }

private:
    AIMap::Cell m_start;                                               // +0x00
    AIMap::Cell m_goal;                                                // +0x20
    int         m_unknown40[0x21];                                     // +0x40
};

class Search
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gaiaHeap.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    Search();                                                          // 0x005d2640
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
    // 2: found nothing or was cancelled, 3: has results
    int GetState() const { return m_state; }

private:
    // Empty in this version, probably a test whether the caller has locked the results.
    void CheckLock() const;                                            // 0x005d1a70

    double                                               m_unknown000[0x190 / 8];                 // +0x000
    std::vector<AIMap::Cell, HeapAllocator<AIMap::Cell> > m_results;                               // +0x190
    int                                                  m_state;                                  // +0x1a0
    int                                                  m_unknown1A4;                             // +0x1a4
    double                                               m_unknown1A8[(0x560 - 0x1a8) / 8];       // +0x1a8
};
}
