// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sets up the memory in which the game hides important numbers from cheat tools, with ten blocks.
// NAME: HiddenNumberPool::HiddenNumberPool
#include <new>
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
inline void* operator new(unsigned int, void* p, int) { return p; }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
void __stdcall Sub_Init(int n, void* p);             // 0x00bbb320

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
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

struct Sub {
    int v;
    Sub() {}
};
struct Elem {
    int a;
    int b;
    Sub s;
    int d;
    Elem() { a = 0; b = 0; s.v = 0; Sub_Init(0x100, &s); }
};

struct Mgr {
    Array<Elem*> arr;
    Mgr();
};
extern Mgr* g_mgr;                                    // 0x01277afc

// FUNCTION: 004b5850 ??0Mgr@@QAE@XZ
Mgr::Mgr() {
    arr.ResizeKeep(10, 10);
    for (int i = 0; i < 10; i++) {
        void* p = Mem_AllocWithTlsHeap(0x10, g_heap);
        if (!p) throw std::bad_alloc();
        arr.data[i] = new (p, 0) Elem;
    }
    g_mgr = this;
}
