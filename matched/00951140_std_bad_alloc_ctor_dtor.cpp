// STATUS: 99.5% pushed Value lands in the new-temp slot [esp+0x18] instead of sharing [esp+0x14] with the int arg
// Walks the world entity cache and queues a new sr::BipedBleedOutChange for each bleeding-out entry under g_rootNode into a locked change list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_changeHeap;            // 0x1942e4c
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct P8 {
    int a, b;
    P8(const P8& o) : a(o.a), b(o.b) {}
};
extern P8 g_nullResId;     // 0x1277b08

struct Tree; struct Node2;
struct Tree { bool IsAncestorOf(Node2* n); };  // 0x488ca0
extern Node2* g_rootNode;  // 0x19579e8
struct Entry {
    char pad_0[8];
    Tree* tree;               // 0x8
    char pad_c[0x2d8 - 0xc];
    bool bleeding;            // 0x2d8
    char pad_2d9[0x2e8 - 0x2d9];
    P8 res;                   // 0x2e8
    int value;                // 0x2f0
    char pad_2f4[0x924 - 0x2f4];
    bool flag;                // 0x924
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
    virtual ~StateOfTheWorldChange();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct BipedBleedOutChange : StateOfTheWorldChange {
    int d[9];
    BipedBleedOutChange(Entry* b, int k, bool c, P8 p, P8 q, int m);   // 0x948650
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

// FUNCTION: 00951140 ?QueueBleedOutChanges@@YAXPAUChangeList@@@Z
void QueueBleedOutChanges(ChangeList* l)
{
    CacheIter it((Cache*)g_world->cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->tree->IsAncestorOf(g_rootNode) && e->bleeding) {
            __declspec(align(8)) P8 r = e->res;
            int v = e->value;
            l->Push(new sr::BipedBleedOutChange(e, 1, e->flag, g_nullResId, r, v));
        }
    }
}
