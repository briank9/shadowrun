// STATUS: MATCH
// DOES: [Particles] Creates the manager that keeps the data of effects with very many particles.
// NAME: PixelStorm::ParticleManager::ParticleManager
struct AllocDesc { int x; };
extern AllocDesc g_ringDesc;                          // 0x01941a14
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION_*);

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_ringDesc) T[n];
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
    Vec() { count = 0; reserved = 0; arr.data = 0; arr.capacity = 0; }
    ~Vec() { delete[] arr.data; }
    __forceinline void SetMax(int n) {
        if (count > n) count = n;
        if (arr.capacity > n) arr.ResizeKeep(n, n);
        reserved = n;
    }
};

struct NodeA { NodeA* next; NodeA* prev; int v; };
struct ListA {
    int al;
    NodeA* head;
    int size;
    NodeA* Buynode();                                 // 0x6b2720
    ListA() { head = Buynode(); size = 0; }
    ~ListA();
};
struct NodeB { NodeB* next; NodeB* prev; int v; };
struct ListB {
    int al;
    NodeB* head;
    int size;
    NodeB* Buynode();                                 // 0x6b2790
    ListB() { head = Buynode(); size = 0; }
    ~ListB();
};

struct Lock {
    CRITICAL_SECTION_ cs;
    Lock() { InitializeCriticalSection(&cs); }
    ~Lock() { DeleteCriticalSection(&cs); }
};

struct Ring {
    ListA a;              // +0x00
    ListB b;              // +0x0c
    ListB c;              // +0x18
    int pad_24;
    double t;             // +0x28
    int pad_30;
    Vec<int> vec;         // +0x34 (count 0x34, reserved 0x38, data 0x3c, capacity 0x40)
    Lock lock;            // +0x44
    Ring();
};

// FUNCTION: 006b3660
Ring::Ring()
{
    vec.SetMax(0x200);
    t = 0.0;
}
