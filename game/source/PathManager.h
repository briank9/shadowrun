// The thread that searches paths and places for the AI characters. The name of the class comes from the exe, like that of the thread
// ("Path Manager"); the names of the members are ours.
#pragma once

#include "AISearch.h"
#include "GaiaHeap.h"
#include "TriggeredThread.h"

namespace gaia
{
class PathManager : public Generic::TriggeredThread
{
public:
    PathManager();                                                     // 0x00583fe0
    virtual ~PathManager();                                            // 0x00584180
    virtual int Run();                                                 // 0x00583bc0

    // Wakes the thread. Where there is none it does the work itself.
    void Trigger();                                                    // 0x00582f60

    // Puts a path on the waiting list, once only, and wakes the thread.
    void AddPath(AIMap::PathFinder* path);                             // 0x00584ab0
    // Takes it out of the list.
    void CancelPath(AIMap::PathFinder* path);                          // 0x00583b40
    // The thread deletes it later.
    void DeletePath(AIMap::PathFinder* path);                          // 0x00584b80
    // The same for a search for a place.
    void AddSearch(Search* search);                                    // 0x005849a0
    void CancelSearch(Search* search);                                 // 0x00583ac0
    void DeleteSearch(Search* search);                                 // 0x00584a70

    // Drops all searches, and takes no new ones until it is told to go on.
    void CancelAll();                                                  // 0x005843b0
    bool IsBusy() const { return m_isBusy; }
    // Lets it take new searches again.
    // INLINE: 0074b9c0 ?Resume@PathManager@gaia@@QAEXXZ
    void Resume() { m_isCanceled = false; }

private:
    typedef std::vector<Search*, GaiaAllocator<Search*> > Searches;
    typedef std::vector<AIMap::PathFinder*, GaiaAllocator<AIMap::PathFinder*> > Paths;

    Searches*     m_searches;                                          // +0x20  wait
    Searches*     m_deletedSearches;                                   // +0x24
    Paths*        m_paths;                                             // +0x28  wait
    Paths*        m_deletedPaths;                                      // +0x2c
    int           m_searchSection[6];                                  // +0x30  the lock of the first two lists
    int           m_pathSection[6];                                    // +0x48  the lock of the other two
    // volatile: the game's thread sets it (CloseMatch, 0x0074de10), while the thread of the AI (0x005829a0) asks for it in AddPath and AddSearch.
    volatile bool m_isCanceled;                                        // +0x60
    // volatile: the thread that searches (0x00583bc0) sets it, while CloseMatch (0x0074de10) waits for it in a loop.
    volatile bool m_isBusy;                                            // +0x61
};
extern PathManager* g_pathManager;                                     // 0x01279c18
}
