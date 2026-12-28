// A path of its own for the view of an AI character: it finds the farthest point of the path that can be reached in a straight line.
// Only what the files here use so far; the class comes when its file is built. All names here are ours.
#pragma once

#include "AIMap.h"

class AIPathFollower
{
public:
    AIPathFollower();                                                  // 0x00bd31a0
    ~AIPathFollower();                                                 // 0x00bd3180

private:
    char m_unknown00[0x28];                                            // +0x00
    gaia::AIMap::PathFinder* m_path;                                   // +0x28
    int m_index;                                                       // +0x2c  the point it has chosen
};
