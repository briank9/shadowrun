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

// Marks of a path point.
struct PathFlags
{
    PathFlags() { m_isJump = 0; m_unknown2 = 0; m_unknown4 = 0; m_unknown8 = 0; }

    PathFlags& operator=(const PathFlags& other);                      // 0x005ce9d0
    bool operator==(const PathFlags& other) const;                     // 0x005eff90
    bool operator!=(const PathFlags& other) const;                     // 0x005effd0

    unsigned m_isJump   : 1;
    unsigned m_unknown2 : 1;
    unsigned m_unknown4 : 1;
    unsigned m_unknown8 : 1;
};
extern PathFlags g_noPathFlags;                                        // 0x01279ea0

struct PathPoint
{
    void SetFlags(const PathFlags& flags);                             // 0x005f0020

    AIMap::Cell m_cell;                                                // +0x00
    PathFlags   m_flags;                                               // +0x20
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

private:
    double m_unknown000[0xab8 / 8];                                    // +0x000
};

// What a search for a place has to look for.
class SearchRequest
{
public:
    SearchRequest();                                                   // 0x005fbc90
    ~SearchRequest();                                                  // 0x005fbd50

    // mode: the kind of place. The place has to be in both areas, as far as they are given.
    void Begin(const Vec3& from, const Vec3& to, int size, int mode, const TeamId& team, const PathFlags& flags, AreaOfOperation* area,
               AreaOfOperation* mainArea, AIMap::PositionList& obstacles, float distance, int unknown);   // 0x005fc050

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

    Search() throw();                                                  // 0x005d2640
    void Delete();                                                     // 0x005d2890
    void Cancel();                                                     // 0x005d1aa0
    void Submit(const SearchRequest& request, float unknown1, float unknown2);   // 0x005d1ad0

    // The places that were found, the best ones first.
    const AIMap::Cell& GetResult(int i) const;                         // 0x005f00f0
    int CountResults() const;                                          // 0x005f0110

private:
    // Empty in this version, probably a test whether the caller has locked the results.
    void CheckLock() const;                                            // 0x005d1a70

    double                                               m_unknown000[0x190 / 8];                 // +0x000
    std::vector<AIMap::Cell, HeapAllocator<AIMap::Cell> > m_results;                               // +0x190
    double                                               m_unknown1A0[(0x560 - 0x1a0) / 8];       // +0x1a0
};
}
