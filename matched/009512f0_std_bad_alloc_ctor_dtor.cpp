// STATUS: MATCH
// Walks the world entity cache and queues a new sr::WeaponAmmoChange for each entry under g_rootNode into a locked change list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the rounds of all weapons.
// NAME: sr::WeaponAmmoChange::QueueAll
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_changeHeap;            // 0x1942e4c
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct Tree; struct Node2;
struct Tree { bool IsAncestorOf(Node2* n); };  // 0x488ca0
extern Node2* g_rootNode;  // 0x1959d38
struct Entry { int pad_0; unsigned short id; char pad_6[2]; Tree* tree; int A(); int B(); };  // A 0x890d70, B 0x890cb0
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
    virtual ~StateOfTheWorldChange();
    char field_04;
    char pad_5[0xb];
    StateOfTheWorldChange();                     // 0x938e00
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct WeaponAmmoChange : StateOfTheWorldChange {
    unsigned short field_10;
    char field_12;
    char pad_13[5];
    int field_18;
    int field_1c;
    WeaponAmmoChange(const Entry* s, int a, int b) {
        const Entry* src = s;
        int x = a;
        field_04 = 1;
        field_12 = 0;
        unsigned short v = src->id;
        field_1c = b;
        field_10 = v;
        field_18 = x;
    }
    virtual ~WeaponAmmoChange() {}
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

// FUNCTION: 009512f0 ?QueueWeaponAmmoChanges@@YAXPAUChangeList@@@Z
void QueueWeaponAmmoChanges(ChangeList* l)
{
    CacheIter it((Cache*)g_world->cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->tree->IsAncestorOf(g_rootNode))
            l->Push(new sr::WeaponAmmoChange(e, e->A(), e->B()));
    }
}
