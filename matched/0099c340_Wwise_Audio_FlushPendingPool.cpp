// STATUS: MATCH
// NOTE: g_queue is static only so the compiler knows the calls cannot change it (whole-program knowledge in the original).
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works off all queued orders for playing instances; an instance is freed after its last order (kind 4).
// NAME: Wwise::CmdQueue_Process
namespace AK { namespace MemoryMgr { int __cdecl Free(long in_poolId, void* in_pMemAddress); } }

struct StateObj {
    virtual void Vf00(unsigned int flags);
    unsigned char pad04[0x08];
    StateObj* pNext;                                                    // +0x0c
    void HandleCommand(unsigned int type, unsigned int arg1, unsigned int arg2);   // 0x9bba60
};
extern void __cdecl CleanupStateObj(StateObj* obj);                     // 0x99bec0

struct PendingCmd { StateObj* pObj; unsigned int type, arg1, arg2; };
struct QueueNode { QueueNode* pNext; PendingCmd item; };

struct PendingQueue {
    QueueNode* m_pFirst;
    QueueNode* m_pLast;
    QueueNode* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMinNumListItems;
    unsigned int m_ulMaxNumListItems;
    QueueNode* m_pvMemStart;
    long m_poolId;

    PendingCmd& First() { return m_pFirst->item; }
    bool IsEmpty() const { return m_ulNumListItems == 0; }
    void RemoveItem(QueueNode* item) {
        if (!In(item)) {
            AK::MemoryMgr::Free(m_poolId, item);
        } else {
            item->pNext = m_pFree;
            m_pFree = item;
        }
    }
    bool In(QueueNode* item) const { return item >= m_pvMemStart && item < m_pvMemStart + m_ulMaxNumListItems; }
    void RemoveFirst() {
        QueueNode* item = m_pFirst;
        if (item == 0) return;
        m_pFirst = item->pNext;
        if (item == m_pLast) m_pLast = 0;
        RemoveItem(item);
        --m_ulNumListItems;
    }
};

struct ActiveList {
    StateObj* m_pFirst;
    StateObj* m_pLast;
    unsigned int m_ulNumListItems;
    struct It { StateObj* p; StateObj* prev; };
    It Find(StateObj* obj) { It i; i.p = m_pFirst; i.prev = 0; while (i.p != 0) { if (i.p == obj) break; i.prev = i.p; i.p = i.p->pNext; } return i; }
    void Remove(StateObj* obj) {
        It i = Find(obj);
        if (i.p != 0) {
            if (i.p == m_pFirst) m_pFirst = i.p->pNext;
            else i.prev->pNext = i.p->pNext;
            if (i.p == m_pLast) m_pLast = i.prev;
            --m_ulNumListItems;
        }
    }
};

static PendingQueue g_queue;       // 0x1106eb0
extern ActiveList g_activeList;    // 0x195aef8
extern long g_poolId;              // 0x1106dd8

// FUNCTION: 0099c340
void __cdecl Audio_FlushPendingPool() {
    QueueNode* n = g_queue.m_pFirst;
    while (!g_queue.IsEmpty()) {
        PendingCmd& cmd = n->item;
        cmd.pObj->HandleCommand(cmd.type, cmd.arg1, cmd.arg2);
        if (cmd.type == 4) {
            g_activeList.Remove(cmd.pObj);
            StateObj* obj = cmd.pObj;
            if (obj) {
                CleanupStateObj(obj);
                obj->Vf00(1);
                AK::MemoryMgr::Free(g_poolId, obj);
            }
        }
        g_queue.RemoveFirst();
        n = g_queue.m_pFirst;
    }
}
