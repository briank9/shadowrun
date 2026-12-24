// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Start-up: creates the shared memory for corner points, sorted by their size.
// NAME: VertexPool_Init
#include <new>
struct AllocDesc { int x; };
extern AllocDesc g_desc;                              // 0x01279918
extern void* g_heap;                                  // 0x011e86d8
extern void* g_mapHeap;                               // 0x01279910
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
inline void* operator new(unsigned int, void* p, int) { return p; }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_desc) T[n];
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

struct Pool {
    int a;
    int count;
    int reserved;
    Array<int> arr;
    __forceinline void SetCapacity(int n) {
        if (count > n) count = n;
        if (arr.capacity > n) arr.ResizeKeep(n, n);
        reserved = n;
    }
};
extern Pool g_pool;                                   // 0x01279ad4

struct Node { Node* left; Node* parent; Node* right; int v[5]; char color; char isnil; };
struct Map {
    int al;
    Node* head;
    int size;
    Node* Buynode();
    __forceinline Map() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
    }
};
struct Holder {
    Map m;
    int x;
    int y;
    __forceinline Holder() : x(0), y(0) {}
};
extern Holder* g_holder;                              // 0x01279ad0

// FUNCTION: 0055db90
void Init_PoolAndHolder() {
    g_pool.a = 5;
    g_pool.SetCapacity(0x5a);
    void* p = Mem_AllocWithTlsHeap(0x14, g_mapHeap);
    if (!p) throw std::bad_alloc();
    g_holder = new (p, 0) Holder;
}
