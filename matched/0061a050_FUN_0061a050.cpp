// STATUS: 25.7%
// FUNCTION: 0061a050
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD

#include <new>

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    void* __stdcall HeapAlloc_004665d0(unsigned int size, void* heap);
}

extern void* g_heap_011e86d8;

struct Target {
    int f00;
    short f04;
    short refcount;
};

struct Node {
    Target* target;
    int f04;
    int f08;
    int count;

    Node(Target* t) : target(t), f04(0), count(0), f08(0) {}
};

struct Map {
    char pad[0x0c];
    char cs[1];

    Node** __thiscall findSlot(Target* t);
};

extern Map* g_map_01279fb0;

struct Obj2 {
    void __thiscall notify(Target* t);
};

extern "C" Obj2* __cdecl getObj2_0062df30(Target* t);

static inline void* allocNode(unsigned int sz) {
    void* p = HeapAlloc_004665d0(sz, g_heap_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
}

void __cdecl FUN_0061a050(Target* t) {
    Node* n = new (allocNode(sizeof(Node))) Node(t);

    Map* m = g_map_01279fb0;
    EnterCriticalSection(m->cs);
    *m->findSlot(t) = n;
    LeaveCriticalSection(m->cs);

    Target* nt = n->target;
    if (nt->f04 != 0) {
        nt->refcount++;
    }
    n->count++;

    Obj2* o = getObj2_0062df30(t);
    o->notify(t);
}
