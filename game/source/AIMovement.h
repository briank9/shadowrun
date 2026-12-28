// The movement of an AI character along a path. Only what the files here use so far. The names of the members are guesses.
#pragma once

#include "AIMap.h"
#include "GameMath.h"

namespace gaia
{
class MoverAI;

// Marks of a path point.
struct PathFlags
{
    PathFlags() { m_isJump = 0; m_unknown2 = 0; m_unknown4 = 0; m_unknown8 = 0; }

    unsigned m_isJump   : 1;
    unsigned m_unknown2 : 1;
    unsigned m_unknown4 : 1;
    unsigned m_unknown8 : 1;
};
extern PathFlags g_noPathFlags;                                        // 0x01279ea0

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
    PathFlags GetPointFlags();                                         // 0x005f0700
    Angles GetDirectionToNextPoint();                                  // 0x005f19a0
    // Goes on for one step. Returns whether the way is clear.
    bool Update(const Vec3& place, const Vec3& target, AIMap::PositionList& obstacles, bool* isStuck);   // 0x005f1b70

    // Starts to look for a path. The last three are 0 here.
    void Start(const Vec3& from, const Vec3& to, int mode, const PathFlags& flags, AIMap::PositionList& obstacles, float unknown1,
               int unknown2, int unknown3, int unknown4);              // 0x005f0140
    const AIMap::Cell& GetStart() const;                               // 0x005eff70

    int GetState() const { return m_state; }
    // INLINE: 005bd9d0 ?GetMode@AIMovement@gaia@@QBEHXZ
    int GetMode() const { return m_mode; }
    // INLINE: 005bd9e0 ?GetUnknown6C@AIMovement@gaia@@QBE_NXZ
    bool GetUnknown6C() const { return m_unknown6C; }
    // INLINE: 005bd9f0 ?GetUnknown6D@AIMovement@gaia@@QBE_NXZ
    bool GetUnknown6D() const { return m_unknown6D; }

    int m_state;                                                       // +0x00  0: does not move
    MoverAI* m_owner;                                                  // +0x04
    AIMap::Cell m_start;                                               // +0x08
    AIMap::Cell m_end;                                                 // +0x28
    int      m_mode;                                                   // +0x48
    char     m_unknown4C[0x14];                                        // +0x4c
    Vec3     m_direction;                                              // +0x60  to the present point
    bool     m_unknown6C;                                              // +0x6c
    bool     m_unknown6D;                                              // +0x6d
    char     m_unknown6E[0x12];                                        // +0x6e
};
}
