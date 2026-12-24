// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Runs all world objects for one frame, sorted by the order they need.
// NAME: sr::ObjectManager::ProcessObjects
#include <new>
#include <stdlib.h>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void* operator new[](unsigned, AllocDesc&);
void operator delete[](void*, AllocDesc&);
void operator delete[](void*, const AllocDesc&);
__forceinline void operator delete[](void* p) { Mem_FreeOrRelease(p,g_heap); }
// The hot resize in the loop inlines the allocator. Both paths use the same heap.
__forceinline void* operator new[](unsigned n, const AllocDesc& a) {
    void* p = Mem_AllocWithTlsHeap(n,a.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline int GetCapacity() const { return capacity; }
    template<class A> __forceinline void ResizeKeep(int n, int keep, A& alloc) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new(alloc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    template<class A> __forceinline void Reserve(int n, const int& keep, A& alloc) {
        if (n > reserved) reserved = n;
        if (n > arr.GetCapacity()) arr.ResizeKeep(reserved, keep, alloc);
    }
    template<class A> __forceinline void SetCount(int n, A& alloc) { Reserve(n, count, alloc); count = n; }
    T& operator[](int i) { return arr.data[i]; }
};

struct CriticalSection { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct ScopedLock {
    CriticalSection* cs;
    ScopedLock(CriticalSection* c) : cs(c) { EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

#define SLOT(n) virtual void v##n();
#define TEN(n) SLOT(n##0) SLOT(n##1) SLOT(n##2) SLOT(n##3) SLOT(n##4) SLOT(n##5) SLOT(n##6) SLOT(n##7) SLOT(n##8) SLOT(n##9)
struct Hooks {
    TEN(0) TEN(1) TEN(2) TEN(3) TEN(4) TEN(5) TEN(6) TEN(7)
    SLOT(80) SLOT(81) SLOT(82) SLOT(83) SLOT(84) SLOT(85) SLOT(86) SLOT(87)
    virtual void Begin();
    SLOT(89) SLOT(90)
    virtual void End();
};
extern Hooks* g_hooks;
struct Listener { TEN(0) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) virtual void Update(); };
extern Listener* g_listener;

struct Entry;
struct ClassInfo { int pad[2]; unsigned id; };
struct Object {
    TEN(0) TEN(1) TEN(2) TEN(3) SLOT(40) SLOT(41) SLOT(42) SLOT(43)
    virtual void Process(Entry*);
    int pad4;
    ClassInfo* info;
    char padC[0x1c-0xc];
    unsigned owner;
    char pad20[8];
    unsigned flags;
    char pad2C[0x60-0x2c];
    unsigned parent;
    char pad64[0x70-0x64];
    int order;
    bool Skip() const { return ((flags >> 3) & 1) != 0; }
};
// Each slot is a naturally aligned 64-bit pair.
union HandleEntry {
    struct { Object* obj; unsigned tag; };
    unsigned __int64 raw;
};
extern HandleEntry g_HandleTable[];
__forceinline Object* Resolve(volatile HandleEntry* q, const unsigned& h) {
    Object* o = q->obj; unsigned t = q->tag;
    HandleEntry e;
    static_cast<volatile HandleEntry&>(e).obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = static_cast<volatile HandleEntry&>(e).tag;
    unsigned __int64 b = hh;
    if (a == b) return static_cast<volatile HandleEntry&>(e).obj;
    return 0;
}
struct Entry {
    unsigned flags;
    Object* object;
    Object* owner;
    Object* parent;
    float time;
};
int __cdecl CompareEntries(const void*,const void*);
struct List { int d[4]; };
struct IdIter {
    List* list;
    void* it;
    IdIter(List* l) : list(l), it(0) {}
    void Begin();
    Object* AdvanceValid();
    void Next();
};
struct Clock { char pad[0x40]; double time; };
extern Clock* g_clock;
struct Params {
    float x,y,z,w;
    Params() : x(0),y(0),z(0.5f),w(1.0f) {}
};
struct Queue {
    void WaitUntilDrained(int,int,const Params& params = Params());
    void PushEventPair(void (__cdecl*)(Hooks*),Hooks*);
};
void __cdecl ProcessEvent(Hooks*);
struct Scheduler { char pad[0x1c]; Queue* queue; };
extern Scheduler* g_scheduler;
extern int g_firstOrder;
namespace sr {
struct ObjectManager {
    TEN(0) TEN(1) SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25)
    virtual void Finish();
    char pad4[0xcc-4];
    bool updating;
    List objects;
    CriticalSection lock;
    int padF8;
    Vec<Entry> entries;
    void vf13();
};
}

// FUNCTION: 00723f60
void sr::ObjectManager::vf13() {
    if (g_hooks) g_hooks->Begin();
    if (g_listener) g_listener->Update();
    int count = 0;
    entries.SetCount(0,g_allocDesc);
    {
        ScopedLock guard(&lock);
        IdIter it(&objects);
        it.Begin();
        Object* o;
        while ((o = it.AdvanceValid()) != 0) {
            it.Next();
            if (o->Skip()) continue;
            entries.SetCount(count+1,static_cast<const AllocDesc&>(g_allocDesc));
            Entry& e = entries[count++];
            e.flags = o->flags;
            e.object = o;
            e.owner = Resolve(&g_HandleTable[o->owner & 0xffff],o->owner);
            e.parent = Resolve(&g_HandleTable[o->parent & 0xffff],o->parent);
            e.time = (float)g_clock->time;
        }
    }
    qsort(entries.arr.data,entries.count,sizeof(Entry),CompareEntries);
    Queue* q = g_scheduler->queue;
    int i = 0;
    updating = true;
    for (; i < count; ++i) {
        Entry& e = entries[i];
        Object* o = e.object;
        if (e.flags & 0xf8000000) {
            if ((o->info->id & 0xfff) != 0xb1) break;
            o->Process(&e);
        }
        o->order = g_firstOrder + i;
    }
    q->WaitUntilDrained(0,-1);
    g_scheduler->queue->PushEventPair(ProcessEvent,g_hooks);
    for (; i < count; ++i) {
        Entry& e = entries[i];
        Object* o = e.object;
        if (e.flags & 0xf8000000) o->Process(&e);
        o->order = g_firstOrder + i;
    }
    q->WaitUntilDrained(0,-1);
    q->WaitUntilDrained(0,-1);
    Finish();
    updating = false;
    if (g_hooks) g_hooks->End();
}
