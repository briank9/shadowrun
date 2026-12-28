// A path of its own for the view of an AI character: it finds the farthest point of the path that can be reached in a straight line.
// Only what the files here use so far; the class comes when its file is built. All names here are ours.
#pragma once

#include "AIMap.h"
#include "AISearch.h"

namespace gaia { class MoverAI; }

class AIPathFollower
{
public:
    AIPathFollower();                                                  // 0x00bd31a0
    ~AIPathFollower();                                                 // 0x00bd3180

    void Cancel();                                                     // 0x00bd3190
    // Where to look: to the farthest point of the path that can be reached in a straight line. The names are ours.
    void GetDirection(const Vec3& from, Vec3& direction);              // 0x00bd32f0
    // Looks for a path.
    void Start(gaia::MoverAI* owner, const Vec3& from, const Vec3& to, const gaia::PathFlags& flags);   // 0x00bd3630

    int GetState() const { return m_path->GetState(); }

private:
    gaia::MoverAI* m_owner;                                            // +0x00  the name is a guess
public:
    // Of the last search.
    Vec3 m_from;                                                       // +0x04
    Vec3 m_to;                                                         // +0x10

private:
    Vec3 m_point;                                                      // +0x1c
    gaia::AIMap::PathFinder* m_path;                                   // +0x28
    int m_index;                                                       // +0x2c  the point it has chosen
};
