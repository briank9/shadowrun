// STATUS: 99.6% one instruction left: mov eax,edi in the original, mov eax,[esi] here (first-item branch of Erase)
// NAME: Wwise::Sound_ProcessCommandQueue
// DOES: [Audio] Walks the command queue, posts the record that belongs to each command type, removes the command and adds one to a pass counter.
// NOTE: g_commands is static only so the compiler knows the calls cannot change it; the volatile read of the next pointer is a no-code knob.
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { int __cdecl Free(long in_poolId, void* in_pMemAddress); } }

extern void __cdecl Req_PostRecordCodeFromFlag(int arg, int flag); // 0x9c9b60
extern void __cdecl Req_PostRecordCode5(int arg);                  // 0x9c9bc0
extern void __cdecl Lookup_ProbeRecordCode2(int arg);              // 0x9c9c50
extern void __cdecl Audio_PostRecordCode3(int arg);                // 0x9c9ca0
extern void __cdecl Audio_PostRecordCode4(int arg);                // 0x9c9c00
extern void __cdecl Counter_IncrementGlobal();                     // 0x9c8e00

struct Command { unsigned int type; int arg; };
struct ListItem { ListItem* pNext; Command item; };

struct CommandList {
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMinNumListItems;
    unsigned int m_ulMaxNumListItems;
    ListItem* m_pvMemStart;
    long m_poolId;

    struct Iterator {
        ListItem* pItem;
        ListItem* pPrev;
        bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
        Command& operator*() const { return pItem->item; }
    };
    Iterator Begin() { Iterator it; it.pItem = m_pFirst; it.pPrev = 0; return it; }
    Iterator End() { Iterator it; it.pItem = 0; it.pPrev = 0; return it; }
    bool In(ListItem* item) const { return item >= m_pvMemStart && item < m_pvMemStart + m_ulMaxNumListItems; }
    void RemoveItem(ListItem* item) {
        if (!In(item)) {
            AK::MemoryMgr::Free(m_poolId, item);
        } else {
            item->pNext = m_pFree;
            m_pFree = item;
        }
    }
    Iterator Erase(const Iterator& it) {
        Iterator itNew;
        itNew.pItem = *(ListItem* volatile*)&it.pItem->pNext;
        itNew.pPrev = it.pPrev;
        if (it.pItem == m_pFirst) m_pFirst = it.pItem->pNext;
        else it.pPrev->pNext = it.pItem->pNext;
        if (it.pItem == m_pLast) m_pLast = it.pPrev;
        RemoveItem(it.pItem);
        --m_ulNumListItems;
        return itNew;
    }
};

static CommandList g_commands;     // 0x1106e90

// FUNCTION: 0099bdb0
void __cdecl Sound_ProcessCommandQueue() {
    CommandList::Iterator it = g_commands.Begin();
    if (it.pItem == 0) return;
    do {
        Command& cmd = *it;
        switch (cmd.type) {
        case 0: Req_PostRecordCodeFromFlag(cmd.arg, 0); break;
        case 1: Req_PostRecordCodeFromFlag(cmd.arg, 1); break;
        case 2: Req_PostRecordCode5(cmd.arg); break;
        case 3: Lookup_ProbeRecordCode2(cmd.arg); break;
        case 4: Audio_PostRecordCode3(cmd.arg); break;
        case 5: Audio_PostRecordCode4(cmd.arg); break;
        }
        it = g_commands.Erase(it);
    } while (it.pItem != 0);
    Counter_IncrementGlobal();
}
