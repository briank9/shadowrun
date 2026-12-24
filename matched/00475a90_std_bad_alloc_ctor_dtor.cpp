// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Creates a queue for file requests and adds it to the global list of queues.
// NAME: IO::RequestQueue::RequestQueue
// IO::RequestQueue::RequestQueue(int arg): CS member, then registers `this` in the first free slot of a global
// lock-protected pointer array (grows by one via the game's custom Array resize).
#include <new>

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_allocHeap;   // 0x011e86e0
extern void* g_heap;        // 0x011e86d8
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
inline void* operator new[](unsigned int bytes, AllocDesc&)
{
    void* p = Mem_AllocWithTlsHeap(bytes, g_allocHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Lock {
    _CRITICAL_SECTION cs;
    int pad[2];
    int a, b, c, d;
    Lock() { InitializeCriticalSection(&cs); a = 0; b = 0; c = 0; d = 0; }
    ~Lock() { DeleteCriticalSection(&cs); }
};

struct RequestQueue;
extern Array<RequestQueue*> g_queues;
extern _CRITICAL_SECTION g_queuesCS;

struct RequestQueue {
    Lock lock;
    int arg;
    RequestQueue(int a);
    virtual ~RequestQueue();
};

// FUNCTION: 00475a90 ??0RequestQueue@@QAE@H@Z
RequestQueue::RequestQueue(int a)
{
    arg = a;
    ScopedLock l(&g_queuesCS);
    int i = 0;
    for (; i < g_queues.capacity; i++)
        if (g_queues.data[i] == 0) break;
    if (i == g_queues.capacity)
        g_queues.ResizeKeep(i + 1, i + 1);
    g_queues.data[i] = this;
}
