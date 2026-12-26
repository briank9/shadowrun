// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Creates the resource manager of the game and adds the package "game" in the folder "resources".
// NAME: sr::srResourceManager::srResourceManager
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
extern void* g_resHeap;                               // 0x01942e4c
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct String467360 {
    char* s;
    String467360(const char* p);                 // 0x467360
    String467360(const String467360& o);
    ~String467360() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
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
    Vec() : count(0), reserved(0) {}
    ~Vec();
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct ResEntry {
    int d[3];
    ResEntry(String467360 a, String467360 b, int c);   // 0x71d260
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_resHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};

namespace IO {
struct ResourceManager {
    ResourceManager();
    virtual ~ResourceManager();
    int d[0x34 / 4];
};
}

namespace sr {
struct srResourceManager : IO::ResourceManager {
    Vec<ResEntry*> entries;   // +0x38
    float f48;                // +0x48
    srResourceManager();
    ~srResourceManager();
};
}
extern sr::srResourceManager* g_srResourceManager;   // 0x01942e5c

// FUNCTION: 0071d660
sr::srResourceManager::srResourceManager()
{
    f48 = 0.0f;
    g_srResourceManager = this;
    entries.PushBack(new ResEntry(String467360("game"), String467360("resources"), 0));
}
