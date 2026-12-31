// The movement of an AI character along a path. Only what the files here use so far. The names of the members are guesses.
#pragma once

#include "AIMap.h"
#include "AISearch.h"
#include "GameMath.h"

namespace gaia
{
class MoverAI;

class AIMovement
{
public:
    AIMovement(MoverAI* owner);                                        // 0x005f0830
    ~AIMovement();                                                     // 0x005eff10

    void Reset();                                                      // 0x005eff40
    bool IsSearching();                                                // 0x005f0440
    bool IsAtEnd();                                                    // 0x005f0480
    bool IsPathReady();                                                // 0x005f0500
    Vec3 GetPoint();                                                   // 0x005f0530
    // The last point of the path from which one cannot walk straight to the place, or g_noCell.
    AIMap::Cell FindLastPointWithoutWay(const Vec3& place);            // 0x005f14c0
    float GetPathLength();                                             // 0x005f0760
    PathFlags GetPointFlags();                                         // 0x005f0700
    void ClearPointFlags();                                            // 0x005f07b0
    Vec3 GetNextPoint();                                               // 0x005f05f0
    // Goes on from the last path point that is as far away as one of its special jumps goes. False without one.
    bool SkipToReachablePoint(bool onlyLast);                          // 0x005f1740
    Angles GetDirectionToNextPoint();                                  // 0x005f19a0
    // Goes on for one step. Returns whether the way is clear.
    bool Update(const Vec3& place, const Vec3& target, AIMap::PositionList* obstacles, bool* isStuck);   // 0x005f1b70  left out: 99.8 %

    // Starts to look for a place to go to, or for a path. mode 10 goes to the place itself. Without areas it takes those of the
    // character.
    void Start(const Vec3& from, const Vec3& to, int mode, const PathFlags& flags, AIMap::PositionList& obstacles, float distance,
               bool prefersReachable, AreaOfOperation* area, AreaOfOperation* mainArea);   // 0x005f0140
    // It moves, or has stopped less than half a second ago.
    bool IsGettingAhead() const;                                       // 0x005f03c0
    bool HasNoPath();                                                  // 0x00770c00  the search of the path has ended without one
    const AIMap::Cell& GetStart() const;                               // 0x005eff70

    const float& GetYaw() const { return m_direction.y; }
    const Vec3& GetDirection() const { return m_direction; }
    const AIMap::Cell& GetEnd() const { return m_end; }

    // Goes to the next points when the present one is reached or can be left out. Gives the number of the present one and the distance to it.
    // Left out: 98.4 %.
    unsigned Advance(const AIMap::Cell& here, const AIMap::PositionList* obstacles, float& distance);   // 0x005f09c0
    // Whether the start has cover against the direction, see AICoverRating.
    int GetStartCover(const Angles& direction) const;                  // 0x005f1630

    AIMap::Cell GetPointCell();                                        // 0x005f16e0  of the present path point
    int GetState() const { return m_state; }
    // The way it goes at present, which can be the one around something.
    // INLINE: 005efee0 ?GetPath@AIMovement@gaia@@QBEPAVPathFinder@AIMap@2@XZ
    AIMap::PathFinder* GetPath() const { return m_state == 6 ? m_detour : m_path; }
    // INLINE: 005bd9d0 ?GetMode@AIMovement@gaia@@QBEHXZ
    int GetMode() const { return m_mode; }
    // INLINE: 005bd9e0 ?GetUnknown6C@AIMovement@gaia@@QBE_NXZ
    bool GetUnknown6C() const { return m_unknown6C; }
    // INLINE: 005bd9f0 ?GetUnknown6D@AIMovement@gaia@@QBE_NXZ
    bool GetUnknown6D() const { return m_unknown6D; }

    // volatile is a guess: functions that read it more than once (0x005f0440 to 0x005f07b0 and others) and the constructor have the
    // bytes of the exe only with it, but no second thread that uses it was found. See docs/VOLATILE.md.
    volatile int m_state;                                              // +0x00  0: does not move, 1: looks for a place, 2: has one
    MoverAI* m_owner;                                                  // +0x04
    AIMap::Cell m_start;                                               // +0x08
    AIMap::Cell m_end;                                                 // +0x28
    int      m_mode;                                                   // +0x48
    PathFlags m_flags;                                                 // +0x4c
    unsigned m_current;                                                // +0x50  the path point it goes to
    unsigned m_next;                                                   // +0x54
    unsigned m_previous;                                               // +0x58
    float    m_time;                                                   // +0x5c  since it has got closer to the point
    Vec3     m_direction;                                              // +0x60  to the present point
    bool     m_unknown6C;                                              // +0x6c
    bool     m_unknown6D;                                              // +0x6d
    bool     m_isOnDetour;                                             // +0x6e
    float    m_bestDistance;                                           // +0x70
    AIMap::PathFinder* m_path;                                         // +0x74
    AIMap::PathFinder* m_detour;                                       // +0x78  around something that is in the way
    Search*  m_search;                                                 // +0x7c
};
}
