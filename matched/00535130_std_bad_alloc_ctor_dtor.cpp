// STATUS: MATCH (one volatile store turns off stack packing so the 3 bad_alloc temps get own slots; real size 806 with tail call)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Start-up: creates the store for drawing settings and the list of constants that all shaders are compiled with.
// NAME: DirectX_InitRenderState
#include <new>
#include <string.h>
#pragma intrinsic(memset)
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
extern void* g_heap2;                                 // 0x0127968c
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
inline void* operator new(unsigned int, void* p, int) { return p; }
__forceinline void* operator new[](unsigned int n, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(n, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

inline void* Alloc2(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap2);
    if (!p) throw std::bad_alloc();
    return p;
}

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    static void* operator new(unsigned int n) { return Alloc2(n); }
    static void operator delete(void*, int) {}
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

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    int key;
    int val;
    char color;
    char isnil;
};
struct MapObj {
    int al;
    Node* head;
    int size;
    int x;
    int y;
    Node* Buynode();
    static void* operator new(unsigned int n) { return Alloc2(n); }
    static void operator delete(void*, int) {}
    MapObj() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        x = 0;
        y = 0;
    }
};

struct Globals {
    int a;              // 6a8
    int pad0[17];
    int m1[16];
    char b0;            // 730
    char b1;            // 731
    char pad1[2];
    int c734;
    int c738;
    int c73c;
    Array<int>* arr;    // 740
    int pad2[4];
    MapObj* map;        // 754
    int v[0x21];        // 758..7d8
    int c7dc;
    int m2[16];
};
extern Globals g;

void Shader_BuildFloat2Strings();
// FUNCTION: 00535130
void Globals_Init()
{
    for (int i = 0; i < 16; i++) g.m2[i] = 0;
    g.b1 = 0;
    g.c7dc = 0;
    g.c734 = 0;
    g.c738 = 0;
    g.c73c = 0;
    for (int j = 0; j < 16; j++) g.m1[j] = 0;
    g.a = 0;
    void* p1 = Mem_AllocWithTlsHeap(8, g_heap2);
    if (!p1) throw std::bad_alloc();
    Array<int>* a = ::new (p1, 0) Array<int>;
    g.arr = a;
    a->ResizeKeep(4, 4);
    g.arr->data[0] = -1;
    g.arr->data[1] = -1;
    g.arr->data[2] = -1;
    *(volatile int*)&g.arr->data[3] = -1;
    g.v[0] = 0x7fffffff;
    g.v[1] = 0; g.v[2] = 0; g.v[3] = 0; g.v[4] = 0; g.v[5] = 0; g.v[6] = 0;
    g.v[7] = 0; g.v[8] = 0; g.v[9] = 0; g.v[10] = 0; g.v[11] = 0;
    g.v[12] = 0x7fffffff;
    g.v[13] = 1; g.v[14] = 2; g.v[15] = 4; g.v[16] = 5; g.v[17] = 6;
    g.v[18] = 7; g.v[19] = 8; g.v[20] = 9; g.v[21] = 10;
    g.v[22] = 0; g.v[23] = 0; g.v[24] = 0; g.v[25] = 3;
    g.v[26] = 0; g.v[27] = 0; g.v[28] = 0;
    g.v[29] = 0x7fffffff; g.v[30] = 0x7fffffff; g.v[31] = 0x7fffffff;
    g.v[32] = 0;
    void* p2 = Mem_AllocWithTlsHeap(0x14, g_heap2);
    if (!p2) throw std::bad_alloc();
    g.map = ::new (p2, 0) MapObj;
    Shader_BuildFloat2Strings();
}
