// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIUtil_AStarNodes.cpp - the name is ours.
// The two functions of gaia::AIUtil_AStar (see AIUtil_AStar.cpp) that throw away its nodes. They have a file of their own because
// they call the clear of the lists, which cl would otherwise build into them.
#include "GameMemory.h"
#include "HeapAllocator.h"
#include "Array.h"
#include "AISearch.h"

template <> void std::list<gaia::SearchNode*, GaiaAllocator<gaia::SearchNode*> >::clear();   // 0x00602780
template <> void std::list<unsigned, GaiaAllocator<unsigned> >::clear();   // 0x00602880

namespace gaia
{
// Frees all nodes and the result of the last search.
// FUNCTION: 00603030 ?ClearNodes@AIUtil_AStar@gaia@@IAEXXZ
void AIUtil_AStar::ClearNodes()
{
    for (SearchNodes::iterator it = m_waiting.begin(); it != m_waiting.end(); ++it)
        delete *it;
    m_waiting.clear();
    for (SearchNodes::iterator it = m_visited.begin(); it != m_visited.end(); ++it)
        delete *it;
    m_visited.clear();
    m_nodes.clear();
}

// Left out: SetResult (0x00604010) - all but the last push_back, which the exe calls while the one in the loop is built in
}
