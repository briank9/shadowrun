// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets a free place for a hidden number and doubles the memory when all blocks are full.
// NAME: HiddenNumberPool::Alloc
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;      // 0x011e86d8
extern void* g_arrHeap;   // 0x011e86e0
struct AllocDesc { int x; };
inline void* operator new[](unsigned int bytes, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_arrHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern AllocDesc g_desc;

int __stdcall Pool_InitBlock(int size, void** out) throw();

struct Block {
    unsigned __int64 bits;
    void* mem;
    int pad;
    Block() throw() { bits = 0; mem = 0; Pool_InitBlock(0x100, &mem); }
    bool IsFull() const { return bits == 0xffffffffffffffffULL; }
    int Acquire();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_desc) T[n];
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

struct BlockPool {
    Array<Block*> blocks;
    void Alloc(int* offset, void** mem);
    __forceinline void Take(int i, int* offset, void** mem) { Block** p = &blocks.data[i]; *offset = (*p)->Acquire(); *mem = blocks.data[i]->mem; }
};

// FUNCTION: 004b59e0
void BlockPool::Alloc(int* offset, void** mem) {
    for (int i = 0; i < blocks.capacity; i++) {
        if (!blocks.data[i]->IsFull()) {
            Take(i, offset, mem);
            return;
        }
    }
    int old = blocks.capacity;
    int nn = old * 2;
    blocks.Resize(nn);
    for (int j = old; j < nn; j++) blocks.data[j] = new Block;
    Take(old, offset, mem);
}
