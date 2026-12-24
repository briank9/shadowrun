// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the resurrection state of all characters.
// NAME: sr::BipedResurrectionChange::QueueAll
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_changeHeap;            // 0x1942e4c
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct Role;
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
    Role* GetRoleB(int i);    // 0x7d5fb0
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

extern void* g_heap;
extern void* g_arrayHeap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct AllocDesc {};
extern AllocDesc g_desc;
__forceinline void* operator new[](unsigned n, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(n, g_arrayHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_desc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Append(T v) {
        int old = capacity;
        Resize(old + 1);
        data[old] = v;
    }
};

struct HandleEntry { Entry* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Entry* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Entry* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Item { unsigned handle; int group, value; };
struct Link { Link* next; Link* prev; Item* item; };
struct Items {
    int al;
    Link* head;
    int size;
    Link* BuyNode();
    Items() { head = BuyNode(); size = 0; }
    void Clear() {
        Link* p = head->next;
        head->next = head;
        head->prev = head;
        size = 0;
        while (p != head) {
            Link* next = p->next;
            Mem_FreeOrRelease(p, g_heap);
            p = next;
        }
    }
    ~Items() {
        Clear();
        Mem_FreeOrRelease(head, g_heap);
        head = 0;
    }
};
struct Role { void Collect(Items&); };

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

struct BipedResurrectionChange : StateOfTheWorldChange {
    Array<unsigned short> ids;
    unsigned short entity;
    int group, value;
    __declspec(noalias) BipedResurrectionChange(Entry*, Array<unsigned short>&, int, int);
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
        Node* prev = n->prev;
        prev->next = n;
    }
    __forceinline void Push(Value v) {
        EnterCriticalSection(&cs);
        push_back(v);
        LeaveCriticalSection(&cs);
    }
};


// FUNCTION: 00950d90 ?QueueBipedResurrectionChanges@@YAXPAUChangeList@@@Z
void QueueBipedResurrectionChanges(ChangeList* changes)
{
    CacheIter it((Cache*)g_world->cache);
    it.Reset();
    for (Entry* e = it.Next(); e; e = it.Next()) {
        it.Release();
        if (!e->tree->IsAncestorOf(g_rootNode) || !e->HasRoleB(6)) continue;
        Role* role = e->GetRoleB(6);
        if (!role) continue;
        Items items;
        role->Collect(items);
        Link* p = items.head->next;
        int group = -1;
        Array<unsigned short> ids;
        for (; p != items.head; p = p->next) {
            Item* item = p->item;
            int value = item->value;
            if (item->group != group && group != -1) {
                changes->Push(new sr::BipedResurrectionChange(e, ids, group, value));
                ids.Resize(0);
            }
            group = item->group;
            Entry* other = Resolve(&g_HandleTable[item->handle & 0xffff], item->handle);
            if (other) ids.Append(other->Id());
        }
    }
}
