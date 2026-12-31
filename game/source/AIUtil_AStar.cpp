// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIUtil_AStar.cpp - the name follows from the class gaia::AIUtil_AStar, the exe does not give the original one away.
// CHECKED ELSEWHERE: 00603030 (AIUtil_AStarNodes.cpp, where cl calls the clear of the lists)
// The search for the shortest way (A*) that the paths over cells, over nodes and through the air share. The functions are at
// 0x006023c0-0x006047af in the exe.
#include "GameMemory.h"
#include "HeapAllocator.h"
#include "Array.h"
#include "AISearch.h"

namespace gaia
{
// FUNCTION: 00603a50 ??1AIUtil_AStar@gaia@@UAE@XZ
AIUtil_AStar::~AIUtil_AStar() { ClearNodes(); }

// FUNCTION: 00603d90 ??0AIUtil_AStar@gaia@@QAE@XZ
AIUtil_AStar::AIUtil_AStar()
{
    m_numSteps = 0;
    m_maxSteps = 0;
    m_start = 0;
    m_goal = 0;
    m_isCancelled = false;
}

// cost: the way to the node, without the guess for the rest.
__forceinline float AIUtil_AStar::GetTotalCost(unsigned node, const SearchNode* previous, float* cost, int kind)
{
    if (previous)
    {
        *cost = previous->m_cost.m_value;
        if (previous->HasPrevious())
            return GetStepCost(node, previous->GetNumber(), previous->GetPreviousNumber(), cost, kind);
        return GetStepCost(node, previous->GetNumber(), (unsigned)-1, cost, kind);
    }
    return GetStepCost(node, (unsigned)-1, (unsigned)-1, cost, kind);
}

// Works out what a node costs when it is reached from the previous one, and puts it on the waiting list unless it was seen before.
// FUNCTION: 00603e70 ?AddNode@AIUtil_AStar@gaia@@IAEXIPBUSearchNode@2@H@Z
void AIUtil_AStar::AddNode(unsigned node, const SearchNode* previous, int kind)
{
    float cost = 0.0f;
    float total = GetTotalCost(node, previous, &cost, kind);
    if (m_seen[kind].find(node) != m_seen[kind].end())
        return;
    SearchNode* added = new SearchNode;
    added->Set(node, cost, total, previous);
    SearchNodes::iterator it = m_waiting.begin();
    for (; it != m_waiting.end() && !((*it)->m_total > total); ++it)
    {
        if ((*it)->m_node == (int)node)
        {
            delete added;
            return;
        }
    }
    m_waiting.insert(it, added);
    m_seen[kind].insert(node);
}

// Works through the waiting nodes until the goal is found, nothing is left or the limit of steps is reached.
// FUNCTION: 006041e0 ?Run@AIUtil_AStar@gaia@@IAEHXZ
int AIUtil_AStar::Run()
{
    Array<int> kinds;
    kinds.Resize(100);
    bool isDone = false;
    do
    {
        if (isDone)
            break;
        if (m_isCancelled || m_waiting.size() == 0)
        {
            isDone = true;
            continue;
        }
        SearchNode* node = m_waiting.front();
        m_waiting.erase(m_waiting.begin());
        m_visited.push_back(node);
        int number = node->m_node;
        if (number == (int)m_goal)
        {
            SetResult(node->m_previous);
            return 1;
        }
        std::vector<int, HeapAllocator<int> > neighbours;
        int current = node->m_node;
        if (!GetNeighbours(current, &neighbours, &kinds))
        {
            SetResult(0);
            return 2;
        }
        int i = 0;
        for (std::vector<int, HeapAllocator<int> >::iterator it = neighbours.begin(); it != neighbours.end(); ++it, ++i)
            AddNode(*it, node, kinds[i]);
        ++m_numSteps;
        if (m_maxSteps != 0 && m_numSteps > m_maxSteps)
            break;
    } while (true);
    SetResult(0);
    return -1;
}

// Empties all lists for a new search.
// FUNCTION: 00604480 ?Reset@AIUtil_AStar@gaia@@IAEXXZ
void AIUtil_AStar::Reset()
{
    m_numSteps = 0;
    for (int i = 0; i < 4; i++)
        m_seen[i].clear();
    ClearNodes();
}

// Searches the way from one node to another, with a limit of steps.
// FUNCTION: 00604530 ?Search@AIUtil_AStar@gaia@@IAEHIIH@Z
int AIUtil_AStar::Search(unsigned start, unsigned goal, int maxSteps)
{
    for (int i = 0; i < 4; i++)
        m_seen[i].clear();
    m_nodes.clear();
    m_start = start;
    m_goal = goal;
    m_maxSteps = maxSteps;
    m_numSteps = 0;
    m_isCancelled = false;
    if (start == goal)
    {
        m_nodes.push_back(start);
        m_nodes.push_back(goal);
        return 1;
    }
    AddNode(start, 0, 0);
    for (int i = 0; i < 4; i++)
        m_seen[i].insert(start);
    return Run();
}
}

// Functions of the C++ library and small functions of the headers that the exe has with these ones.
// INLINE: 00602410 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@ABQAU234@@Z
// INLINE: 00602440 ??0CompassDirection@gaia@@QAE@W4NoValue@01@@Z
// INLINE: 006024a0 ?max_size@?$HeapAllocator@I@@QBEIXZ
// INLINE: 006024b0 ?_Xlen@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@KAXXZ
// INLINE: 00602510 ??4NodeHash@gaia@@QAEAAU01@ABU01@@Z
// INLINE: 00602530 ??0CompassDirection@gaia@@QAE@H@Z
// INLINE: 006025d0 ??E?$_Iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAE?AV012@H@Z
// INLINE: 00602670 ??$_Copy_opt@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@Urandom_access_iterator_tag@3@@std@@YAPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@PAV120@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006026a0 ??$fill@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V123@@std@@YAXPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@0ABV120@@Z
// INLINE: 006026c0 ??$_Move_backward_opt@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@Urandom_access_iterator_tag@3@U_Undefined_move_tag@3@@std@@YAPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@PAV120@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00602700 ??$_Uninit_fill_n@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@IV123@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@YAXPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@IABV120@AAV?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00602760 ?begin@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00602780 ?clear@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAEXXZ
// INLINE: 006027c0 ?begin@?$list@IV?$GaiaAllocator@I@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 006027e0 ??D?$_Const_iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QBEABQAUSearchNode@gaia@@XZ
// INLINE: 006027f0 ??D?$_Const_iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@QBEABIXZ
// INLINE: 00602800 ??E?$_Const_iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAEAAV012@XZ
// INLINE: 00602810 ??$_Destroy_range@IV?$GaiaAllocator@I@@@std@@YAXPAI0AAV?$GaiaAllocator@I@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 00602830 ?_Tidy@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@IAEXXZ
// INLINE: 00602850 ?_Hashval@?$_Hash@V?$_Hset_traits@IUNodeHash@gaia@@V?$GaiaAllocator@I@@$0A@@stdext@@@stdext@@IBEIABI@Z
// INLINE: 00602880 ?clear@?$list@IV?$GaiaAllocator@I@@@std@@QAEXXZ
// INLINE: 006028c0 ?_Tidy@?$list@IV?$GaiaAllocator@I@@@std@@IAEXXZ
// INLINE: 006028e0 ??E?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@QAE?AV012@H@Z
// INLINE: 006028f0 ?_Incsize@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@IAEXI@Z
// INLINE: 00602990 ?allocate@?$GaiaAllocator@U_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@I@Z
// INLINE: 006029e0 ?_Incsize@?$list@IV?$GaiaAllocator@I@@@std@@IAEXI@Z
// INLINE: 00602a70 ??0?$_Hset_traits@IUNodeHash@gaia@@V?$GaiaAllocator@I@@$0A@@stdext@@QAE@ABUNodeHash@gaia@@@Z
// INLINE: 00602a80 ?allocate@?$GaiaAllocator@U_Node@?$_List_nod@IV?$GaiaAllocator@I@@@std@@@@QAEPAU_Node@?$_List_nod@IV?$GaiaAllocator@I@@@std@@I@Z
// INLINE: 00602b10 ?erase@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 00602b50 ?allocate@?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@QAEPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@I@Z
// INLINE: 00602ba0 ?_Buy@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@IAE_NI@Z
// INLINE: 00602bf0 ??$_Unchecked_move_backward@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@@stdext@@YAPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@00@Z
// INLINE: 00602c30 ??$unchecked_uninitialized_fill_n@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@IV123@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@stdext@@YAXPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@IABV123@AAV?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@Z
// INLINE: 00602c60 ??$_Uninit_move@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@U_Undefined_move_tag@3@@std@@YAPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@PAV120@00AAV?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00602c80 ?erase@?$list@IV?$GaiaAllocator@I@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 00602cd0 ??$_Destroy_range@HV?$HeapAllocator@H@@@std@@YAXPAH0AAV?$HeapAllocator@H@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 00602ce0 ??$_Destroy@I@std@@YAXPAI@Z
// INLINE: 00602cf0 ?_Buynode@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@IAEPAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@2@XZ
// INLINE: 00602de0 ?_Buynode@?$list@IV?$GaiaAllocator@I@@@std@@IAEPAU_Node@?$_List_nod@IV?$GaiaAllocator@I@@@2@XZ
// INLINE: 00602e40 ?_Buynode@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@IAEPAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@2@PAU342@0ABQAUSearchNode@gaia@@@Z
// INLINE: 00602eb0 ??0?$list@IV?$GaiaAllocator@I@@@std@@QAE@ABV?$GaiaAllocator@I@@@Z
// INLINE: 00602ed0 ?erase@?$list@IV?$GaiaAllocator@I@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@0@Z
// INLINE: 00602f40 ?_Buynode@?$list@IV?$GaiaAllocator@I@@@std@@IAEPAU_Node@?$_List_nod@IV?$GaiaAllocator@I@@@2@PAU342@0ABI@Z
// INLINE: 00602fb0 ?_Destroy@?$vector@IV?$GaiaAllocator@I@@@std@@IAEXPAI0@Z
// INLINE: 00602fc0 ?_Ufill@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@IAEPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@2@PAV342@IABV342@@Z
// INLINE: 00603000 ??$_Unchecked_uninitialized_move@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@stdext@@YAPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@00AAV?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@Z
// INLINE: 006030d0 ??0?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAE@XZ
// INLINE: 006030f0 ??1?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAE@XZ
// INLINE: 00603110 ?find@?$_Hash@V?$_Hset_traits@IUNodeHash@gaia@@V?$GaiaAllocator@I@@$0A@@stdext@@@stdext@@QAE?AV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@ABI@Z
// INLINE: 00603150 ??1?$list@IV?$GaiaAllocator@I@@@std@@QAE@XZ
// INLINE: 00603170 ?_Insert@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUSearchNode@gaia@@@Z
// INLINE: 006031b0 ?_Insert@?$list@IV?$GaiaAllocator@I@@@std@@QAEXV?$_Iterator@$0A@@12@ABI@Z
// INLINE: 006031f0 ?erase@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@QAE?AV?$_Vector_iterator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@2@V32@0@Z
// INLINE: 00603230 ?_Tidy@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@IAEXXZ
// INLINE: 00603260 ?_Construct_n@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@QAEXIABV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@2@@Z
// INLINE: 00603320 ??$_Umove@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@IAEPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@1@PAV231@00@Z
// INLINE: 00603500 ??0?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@QAE@IABV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@1@ABV?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@Z
// INLINE: 00603520 ?_Insert_n@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@IAEXV?$_Vector_iterator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@2@IABV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@2@@Z
// INLINE: 00603820 ??1?$_Hash@V?$_Hset_traits@IUNodeHash@gaia@@V?$GaiaAllocator@I@@$0A@@stdext@@@stdext@@QAE@XZ
// INLINE: 006038f0 ?_Splice@?$list@IV?$GaiaAllocator@I@@@std@@QAEXV?$_Iterator@$0A@@12@AAV12@00I_N@Z
// INLINE: 00603940 ?resize@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@QAEXIV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@2@@Z
// INLINE: 006039b0 ?_Assign_n@?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@IAEXIABV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@2@@Z
// INLINE: 00603a00 ??1?$hash_set@IUNodeHash@gaia@@V?$GaiaAllocator@I@@@stdext@@QAE@XZ
// INLINE: 00603b20 ??$_Destroy_range@IV?$GaiaAllocator@I@@@std@@YAXPAI0AAV?$GaiaAllocator@I@@@Z
// INLINE: 00603b30 ??0?$hash_set@IUNodeHash@gaia@@V?$GaiaAllocator@I@@@stdext@@QAE@XZ
// INLINE: 00603e40 ??_GAIUtil_AStar@gaia@@UAEPAXI@Z
// INLINE: 006041b0 ?clear@?$_Hash@V?$_Hset_traits@IUNodeHash@gaia@@V?$GaiaAllocator@I@@$0A@@stdext@@@stdext@@QAEXXZ
// INLINE: 00604720 ??0Vec3@@QAE@XZ
// INLINE: 00604730 ??0?$HeapAllocator@H@@QAE@ABV0@@Z
// INLINE: 00603350 ??$_Insert@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@?$list@IV?$GaiaAllocator@I@@@std@@QAEXV?$_Iterator@$0A@@01@00Uforward_iterator_tag@1@@Z
// INLINE: 00601cc0 ?_Prevnode@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@2@PAU342@@Z
// INLINE: 00601d40 ?_Nextnode@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@2@PAU342@@Z
// INLINE: 00601d90 ??A?$vector@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@QAEAAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@1@I@Z
// INLINE: 00601db0 ??0?$pair@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@_N@std@@QAE@ABV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@1@AB_N@Z
// INLINE: 00601dd0 ??E?$_Const_iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@QAEAAV012@XZ
// INLINE: 00601e20 ?_Prevnode@?$list@IV?$GaiaAllocator@I@@@std@@KAAAPAU_Node@?$_List_nod@IV?$GaiaAllocator@I@@@2@PAU342@@Z
// INLINE: 00601e30 ?_Myval@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@KAAAPAUSearchNode@gaia@@PAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@2@@Z
// INLINE: 00601e80 ??F?$_Const_iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@QAEAAV012@XZ
// INLINE: 00601eb0 ??F?$_Const_iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAEAAV012@XZ
// INLINE: 00601f20 ?max_size@?$list@IV?$GaiaAllocator@I@@@std@@QBEIXZ
// INLINE: 00601f30 ??0?$_Const_iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@2@@Z
// INLINE: 00601f60 ??8?$_Const_iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@QBE_NABV012@@Z
// INLINE: 00601fa0 ??$?0I@?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@QAE@ABV?$GaiaAllocator@I@@@Z
// INLINE: 00601fe0 ?_Kfn@?$_Hset_traits@IUNodeHash@gaia@@V?$GaiaAllocator@I@@$0A@@stdext@@SAABIABI@Z
// INLINE: 00601ff0 ?_Nextnode@?$list@IV?$GaiaAllocator@I@@@std@@KAAAPAU_Node@?$_List_nod@IV?$GaiaAllocator@I@@@2@PAU342@@Z
// INLINE: 00602010 ??$unchecked_copy@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@@stdext@@YAPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@00@Z
// INLINE: 00602040 ??$_Fill@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V123@@std@@YAXPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@0ABV120@@Z
// INLINE: 006020a0 ??$_Copy_backward_opt@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@Urandom_access_iterator_tag@3@@std@@YAPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@PAV120@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006020d0 ??$_Uninit_copy@PAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@PAV123@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@YAPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@PAV120@00AAV?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00602100 ??8?$_Const_iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QBE_NABV012@@Z
// INLINE: 00602140 ??0PathCost@gaia@@QAE@M@Z
// INLINE: 006021a0 ?Set@SearchNode@gaia@@QAEXIUPathCost@2@MPBU12@@Z
// INLINE: 006021e0 ??E?$_Iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAEAAV012@XZ
// INLINE: 00602270 ?size@?$_Hash@V?$_Hset_traits@IUNodeHash@gaia@@V?$GaiaAllocator@I@@$0A@@stdext@@@stdext@@QBEIXZ
// INLINE: 00602280 ??RNodeHash@gaia@@QBEIABI@Z
// INLINE: 00602290 ??RNodeHash@gaia@@QBE_NABI0@Z
// INLINE: 006022d0 ??F?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@QAEAAV012@XZ
// INLINE: 006022e0 ??D?$_Iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QBEAAPAUSearchNode@gaia@@XZ
// INLINE: 00602300 ??F?$_Iterator@$0A@@?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@QAEAAV012@XZ
// INLINE: 00602310 ??$_Destroy_range@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@V?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@@std@@YAXPAV?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@0@0AAV?$GaiaAllocator@V?$_Iterator@$0A@@?$list@IV?$GaiaAllocator@I@@@std@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00602390 ??0?$GaiaAllocator@PAUSearchNode@gaia@@@@QAE@ABV0@@Z
