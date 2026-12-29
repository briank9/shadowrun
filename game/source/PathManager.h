// The thread that searches paths and places for the AI characters ("Path Manager"). Only what the files here use so far.
#pragma once

#include "AISearch.h"

namespace gaia
{
class PathManager
{
public:
    // Puts a path on the waiting list, once only, and wakes the thread.
    void AddPath(AIMap::PathFinder* path);                             // 0x00584ab0
    // Takes it out of the list.
    void CancelPath(AIMap::PathFinder* path);                          // 0x00583b40
    // The thread deletes it later.
    void DeletePath(AIMap::PathFinder* path);                          // 0x00584b80
};
extern PathManager* g_pathManager;                                     // 0x01279c18
}
