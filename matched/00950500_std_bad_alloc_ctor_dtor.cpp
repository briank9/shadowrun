// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the grenades of all characters.
// NAME: sr::BipedProjectileChange::QueueAll
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_changeHeap;            // 0x1942e4c
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct Obj;
struct Tree; struct Node2;
struct Tree { bool IsAncestorOf(Node2* n); };  // 0x488ca0
extern Node2* g_rootNode;  // 0x19579e8
struct Entry {
    int pad_0; int pad_4; Tree* tree;
    int Count();                                         // 0x93f4a0
    unsigned char ReadFlagByte(int i);                   // 0x93f4b0
    Obj* ResolveIndexed2(int i, unsigned char j);        // 0x941a60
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
struct BipedProjectileChange : StateOfTheWorldChange {
    int d[12];
    BipedProjectileChange(Entry* e, Obj* o, int i, unsigned char j, int z);   // 0x94e0e0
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

// FUNCTION: 00950500 ?QueueBipedProjectileChanges@@YAXPAUChangeList@@@Z
void QueueBipedProjectileChanges(ChangeList* l)
{
    CacheIter it((Cache*)g_world->cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->tree->IsAncestorOf(g_rootNode)) {
            int n = e->Count();
            for (int i = 0; i < n; i++) {
                unsigned char c = e->ReadFlagByte(i);
                for (unsigned char j = 0; j < c; j++) {
                    Obj* o = e->ResolveIndexed2(i, j);
                    if (o)
                        l->Push(new sr::BipedProjectileChange(e, o, i, j, 0));
                }
            }
        }
    }
}
