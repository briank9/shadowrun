// STATUS: MATCH
// DOES: [Effects] Sets up the queue of decals that wait to be made.
// NAME: DecalQueue_Init
// Worker_InitCriticalAndEvent (0x4d9d10): ctor: array of 0x40-byte entries sized n, critical section, event.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct _RTL_CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(_RTL_CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);

struct V3 {
    float x, y, z;
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) E40 {
    V3 r0, r1, r2, r3;
    int a; int b;
    E40() throw();                                            // 0x4d9b40
};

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

struct Worker {
    void* hEvent;
    Array<E40> arr;
    int fc; int f10; int f14; int f18;
    CritSec cs;
    int f34;
    int f38;
    Worker(int n);
};

// FUNCTION: 004d9d10
Worker::Worker(int n) {
    f10 = 0;
    fc = 0;
    f18 = 0;
    f14 = 0;
    arr.Resize(n);
    f38 = 0;
    hEvent = CreateEventA(0, 0, 0, 0);
}
