// STATUS: MATCH
// DOES: [Loading] Creates the manager of the resource packages.
// NAME: IO::ResourceManager::ResourceManager
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);  // 0x00466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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

struct CritSect {
    CritSect() { InitializeCriticalSection(this); }
    ~CritSect();                                        // 0x0046b7d0
    int d[7];
};

struct Ptr24 {
    void* p;
    Ptr24() : p(0) {}
    ~Ptr24();                                           // 0x0040114f
};

struct Vec {
    int count;
    int reserved;
    Array<void*> arr;
    Vec() { count = 0; reserved = 0; arr.data = 0; arr.capacity = 0; }
    ~Vec();                                             // 0x00483890
    __forceinline void Reserve(int n) {
        if (count > n) count = n;
        if (arr.capacity > n) { arr.Resize(n); reserved = n; return; }
        reserved = n;
    }
};

namespace IO {
struct ResourceManager {
    virtual ~ResourceManager();
    CritSect cs;      // +0x04
    bool b20;         // +0x20
    Ptr24 p24;        // +0x24
    Vec vec;          // +0x28
    ResourceManager();
};
}
extern IO::ResourceManager* g_resourceManager;          // 0x0126de9c

// FUNCTION: 00483d60
IO::ResourceManager::ResourceManager() {
    g_resourceManager = this;
    b20 = false;
    vec.Reserve(12);
}
