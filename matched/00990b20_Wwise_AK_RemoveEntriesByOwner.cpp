// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops all waiting and paused sound orders of the given target: reports their end, releases them and takes them out of the lists.
// NAME: Wwise::AudioMgr_StopPendingActions

struct V8 {
    virtual void fn0();
    virtual void fn4();
    virtual void fn8();
    int m_4;
    int m_8;
    int m_c; // +0x0c
};

struct Sub4 {
    virtual void Destroy(int flag);
};

struct SoundInst {
    void* m_0;          // +0x00
    Sub4 m_sub4;        // +0x04
    V8* m_v8;           // +0x08
    int pad[7];         // +0x0c..+0x27
    unsigned int m_28;  // +0x28
};

struct Registry {
    void UnregisterEntry(unsigned int id); // 0x995ca0
};

extern Registry* g_registry; // 0x195ae54
extern int g_pool;           // 0x1106dd8
extern "C" void __cdecl AK_Free(int pool, void* ptr); // 0x9d9150

struct Node {
    Node* next;      // +0x00
    int pad;         // +0x04
    SoundInst* data; // +0x08
};

struct List {
    Node* head;     // +0x00
    Node* tail;     // +0x04
    Node* freeList; // +0x08
    int count;      // +0x0c
    int pad[4];     // total size 0x20

    void RemoveItem(Node* pItem, Node* pPrev) {
        if (pItem == head) head = pItem->next; else pPrev->next = pItem->next;
        if (pItem == tail) tail = pPrev;
        pItem->next = freeList;
        freeList = pItem;
        --count;
    }
    Node* Erase(Node* const& pItem, Node* const& pPrev) {
        Node* next = pItem->next;
        RemoveItem(pItem, pPrev);
        return next;
    }
};

struct AudioMgr {
    char pad[0x38];
    List m_list1; // +0x38
    List m_list2; // +0x58

    void Event_DispatchWithArgs(SoundInst* p, int a, int b); // 0x990150
    int AK_RemoveEntriesByOwner(int owner);
};

// FUNCTION: 00990b20
int AudioMgr::AK_RemoveEntriesByOwner(int owner) {
    Node* cur = m_list1.head; Node* prev = 0;
    while (cur) {
        SoundInst* p = cur->data;
        if (p->m_v8->m_c == owner) {
            Event_DispatchWithArgs(p, 0xd, 0);
            g_registry->UnregisterEntry(p->m_28);
            p->m_v8->fn8();
            p->m_sub4.Destroy(1);
            AK_Free(g_pool, p);
            cur = m_list1.Erase(cur, prev);
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    cur = m_list2.head; prev = 0;
    while (cur) {
        SoundInst* p = cur->data;
        if (p->m_v8->m_c == owner) {
            Event_DispatchWithArgs(p, 0xd, 1);
            g_registry->UnregisterEntry(p->m_28);
            p->m_v8->fn8();
            p->m_sub4.Destroy(1);
            AK_Free(g_pool, p);
            cur = m_list2.Erase(cur, prev);
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    return 1;
}
