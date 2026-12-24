// STATUS: MATCH
// Walks the world entity cache and, for each of the 4 weapon slots of each entry under g_rootNode whose handle resolves, queues a new sr::BipedWeaponChange into a locked change list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the weapons of all characters.
// NAME: sr::BipedWeaponChange::QueueAll
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_changeHeap;            // 0x1942e4c
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];   // 0x11e8cf0

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tree; struct Node2;
struct Tree { bool IsAncestorOf(Node2* n); };  // 0x488ca0
extern Node2* g_rootNode;  // 0x19579e8
struct Entry { int pad_0; int pad_4; Tree* tree; unsigned* Table_GetSlotPtr(unsigned char idx); };  // 0x93f0a0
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
struct BipedWeaponChange : StateOfTheWorldChange {
    int d[6];
    BipedWeaponChange(Entry* e, Obj* o, unsigned char slot);   // 0x947610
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

// FUNCTION: 00950350 ?QueueBipedWeaponChanges@@YAXPAUChangeList@@@Z
void QueueBipedWeaponChanges(ChangeList* l)
{
    CacheIter it((Cache*)g_world->cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->tree->IsAncestorOf(g_rootNode)) {
            for (unsigned char i = 0; i < 4; i++) {
                unsigned* ph = e->Table_GetSlotPtr(i);
                Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
                if (o)
                    l->Push(new sr::BipedWeaponChange(e, o, i));
            }
        }
    }
}
