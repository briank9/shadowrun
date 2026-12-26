// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Prepares an AI step: collects the characters that are to think and lets the game type and each character get ready.
// NAME: gaia::gaiaThread::PrepareStep
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;      // 0x011e86d8
extern void* g_allocHeap; // 0x011e86e0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
inline void* operator new[](unsigned int bytes, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_allocHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void Push(const T& value) {
        int n = count;
        Reserve(n + 1, n);
        count = n + 1;
        arr.data[n] = value;
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern long g_pending;
extern void* g_done;
void SetPhase(int);
void AdvanceRing();

#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
struct Job {
    SLOT16(v0) SLOT16(v1) SLOT16(v2)
    virtual void v48();
    virtual void Prepare();
    SLOT16(v3) SLOT4(v4)
    virtual bool Ready();
};
struct Manager {
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3)
    SLOT16(v4) SLOT16(v5) SLOT16(v6) SLOT4(v7)
    virtual void v116();
    virtual void Begin();
};
#undef SLOT16
#undef SLOT4
extern Manager* g_manager;
struct Config {
    char pad[0x10d];
    bool allJobs;
};
extern Config* g_config;
struct Cache { int data[4]; };
struct Queue {
    char pad[0x108];
    Cache cache;
    void Flush();
};
extern Queue* g_queue;
struct Iterator {
    Cache* cache;
    void* node;
    Iterator(Cache* c) : cache(c), node(0) { Reclaim(); }
    void Reclaim();
    Job* FindNext();
    void Advance_00480d20();
};

namespace gaia {
struct gaiaThread {
    char pad[0x24];
    Vec<Job*> jobs;
    void Update();
};
}

// FUNCTION: 00582740
void gaia::gaiaThread::Update()
{
    g_queue->Flush();
    Iterator it(&g_queue->cache);
    SetPhase(2);
    AdvanceRing();
    g_manager->Begin();
    bool all = g_config->allJobs;
    jobs.SetCount(0);
    while (Job* job = it.FindNext()) {
        it.Advance_00480d20();
        if (all || job->Ready()) {
            jobs.Push(job);
            job->Prepare();
        }
    }
    InterlockedDecrement(&g_pending);
    SetEvent(g_done);
}
