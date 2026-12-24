// STATUS: MATCH
// DOES: [Network] Ends all questions and empties the queue.
// NAME: Netlib::CMessageBasedQosManager::Clear
void __cdecl Net_LockEnter();          // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Prober {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Stop();
    char pad_4[0x74];
    int field_78;
    int field_7c;
    bool field_80;
    bool field_81;
    bool IsRunning() const { if (field_78 == 0) return false; return !field_81; }
};

struct Item {
    virtual void v0();
    virtual void v1();
    virtual void Reset();
    int field_4;
    bool used;
};

struct ListNode {
    Item* value;
    ListNode* next;
};

struct ItemList {
    int field_0;
    ListNode* first;
    int field_8;
    ListNode sentinel;
    int field_14;
    unsigned count;
    void ClearFreeNodes();
};

struct ItemPool {
    int field_0;
    int freeCount;
    Item* freeItems[0x36b4 / 4];
    void Release(Item* it) { it->used = false; --freeCount; freeItems[freeCount] = it; }
};

namespace Netlib {
struct CMessageBasedQosManager {
    virtual void v0();
    ItemPool pool;
    ItemList list;
    Prober* prober;
    void vf09();
};
}

// FUNCTION: 00655ff0
void Netlib::CMessageBasedQosManager::vf09()
{
    LockGuard lock;
    Prober* p = prober;
    if (p != 0 && p->IsRunning())
        p->Stop();
    unsigned c = list.count;
    prober = 0;
    if (c > 0) {
        ListNode* n = list.first;
        while (n != &list.sentinel) {
            Item* it = n->value;
            n = n->next;
            if (it != 0) {
                it->Reset();
                pool.Release(it);
            }
        }
    }
    list.ClearFreeNodes();
}
