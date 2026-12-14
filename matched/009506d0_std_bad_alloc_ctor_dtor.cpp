// STATUS: 93.1% frame 8 short: the two inlined bad_alloc throw temps share one slot (original has separate slots, LTCG-like packing); loop-end spill reload order
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_changeHeap;            // 0x1942e4c
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct Tree; struct Node2;
struct Tree { bool IsAncestorOf(Node2* n); };  // 0x488ca0
extern Node2* g_rootNode;  // 0x19579e8
struct Entry {
    int pad_0;
    unsigned short id;        // 0x4
    Tree* tree;               // 0x8
    unsigned short Id() const { return id; }
    bool HasStateA(int i);    // 0x7d83e0
    int GetStateA(int i);     // 0x7d4920
    bool HasRoleB(int i);     // 0x7d85e0
    int GetRoleB(int i);      // 0x7d4980
};
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};
struct World { char pad_0[0x18c]; char cache[1]; };
extern World* g_world;     // 0x1279074

namespace sr {
struct StateOfTheWorldChange {
    virtual void vf00();
    char flag;
    int id8;
    StateOfTheWorldChange();      // 0x938e00
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct BipedInventoryChange : StateOfTheWorldChange {
    unsigned short entity;  // 0xc
    int kind;               // 0x10
    int remove;             // 0x14
    unsigned slotA;         // 0x18
    unsigned slotB;         // 0x1c
    int value;              // 0x20
    void SetEntity(unsigned short x) { entity = x; }
    BipedInventoryChange(Entry* e, unsigned slot, int v) {
        flag = 1;
        SetEntity(e->Id());
        remove = 0;
        if (slot <= 8) { kind = 0; slotA = slot; }
        else { kind = 1; slotB = slot; }
        value = v;
    }
    virtual void vf00();
};
}
typedef sr::StateOfTheWorldChange* Value;
struct Node { Node* next; Node* prev; Value val; };
struct ChangeList {
    int al;
    Node* head;
    unsigned size;
    CRITICAL_SECTION_ cs;
    Node* Buynode(Node* next, Node* prev, const Value& v);   // 0x723150
    void Incsize(unsigned n);                                // 0x720f90
    __forceinline void push_back(const Value& v) {
        Node* h = head;
        Node* n = Buynode(h, h->prev, v);
        Incsize(1);
        h->prev = n;
        n->prev->next = n;
    }
    __forceinline void Push(Value v) {
        EnterCriticalSection(&cs);
        push_back(v);
        LeaveCriticalSection(&cs);
    }
};

__forceinline void QueueOne(ChangeList* l, Entry* e, int i, int v) {
    l->Push(new sr::BipedInventoryChange(e, i, v));
}

__forceinline void QueueA(ChangeList* l, Entry* e) {
    for (int k = 0; k < 10; k++) {
        int i = k + 10;
        if (e->HasStateA(i)) {
            int v = e->GetStateA(i);
            l->Push(new sr::BipedInventoryChange(e, i, v));
        }
    }
}
__forceinline void QueueB(ChangeList* l, Entry* e) {
    for (int i = 0; i < 9; i++) {
        if (e->HasRoleB(i)) {
            int v = e->GetRoleB(i);
            l->Push(new sr::BipedInventoryChange(e, i, v));
        }
    }
}

// FUNCTION: 009506d0 ?QueueBipedInventoryChanges@@YAXPAUChangeList@@@Z
void QueueBipedInventoryChanges(ChangeList* l)
{
    CacheIter it((Cache*)g_world->cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->tree->IsAncestorOf(g_rootNode)) {
            QueueA(l, e);
            QueueB(l, e);
        }
    }
}
