// STATUS: MATCH
// Walks the world entity cache and queues a new sr::ObjectGroupIDChange for each entry under g_root into a locked change list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the group numbers of all objects.
// NAME: sr::ObjectGroupIDChange::QueueAll
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_changeHeap;            // 0x1942e4c
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct Tree { bool IsAncestorOf(Tree* t); };   // 0x488ca0
extern Tree* g_root;       // 0x1959f38
struct Entry { int pad_0; unsigned short group; char pad_6[2]; Tree* tree; char pad_c[0x324 - 0xc]; unsigned f324; };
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
    char pad_5[7];
    StateOfTheWorldChange();                     // 0x938e00
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct ObjectGroupIDChange : StateOfTheWorldChange {
    struct Info { unsigned short a; Info(unsigned short a_) : a(a_) {} } info;
    unsigned x;
    ObjectGroupIDChange(const Entry* s, unsigned x_) : info(s->group) { x = x_; field_04 = 1; }
    virtual ~ObjectGroupIDChange() {}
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

// FUNCTION: 0094fd90?QueueObjectGroupIDChanges@@YAXPAUChangeList@@@Z
void QueueObjectGroupIDChanges(ChangeList* l)
{
    CacheIter it((Cache*)g_world->cache);
    it.Reset();
    __declspec(align(8)) Entry* e;
    for (e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->tree->IsAncestorOf(g_root))
            l->Push(new sr::ObjectGroupIDChange(e, e->f324));
    }
}
