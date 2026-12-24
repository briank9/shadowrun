// STATUS: MATCH
// DOES: [Core] Creates an empty work queue with its signals.
// NAME: WorkQueue::WorkQueue
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct _RTL_CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(_RTL_CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);

struct E8 { int a; int b; };

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
};

struct CritSec {
    _RTL_CRITICAL_SECTION_ cs;
    CritSec() { InitializeCriticalSection(&cs); }
    ~CritSec() { DeleteCriticalSection(&cs); }
};

struct EventPool {
    void* hEvent;
    void* hEvent2;
    Array<E8> arr;
    int f10; int f14; int f18; int f1c;
    CritSec cs;
    EventPool(int n, bool two);
};

// FUNCTION: 004805d0
EventPool::EventPool(int n, bool two) {
    hEvent = CreateEventA(0, 0, 0, 0);
    if (two) hEvent2 = CreateEventA(0, 0, 0, 0);
    else hEvent2 = 0;
    f14 = 0;
    f10 = 0;
    f1c = 0;
    f18 = 0;
    arr.Resize(n);
}
