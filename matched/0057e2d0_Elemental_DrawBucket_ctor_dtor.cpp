// STATUS: MATCH
// DOES: [Rendering] Creates an empty group for drawing steps, sorted by shader.
// NAME: Elemental::DrawBucket::DrawBucket
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

int __cdecl Sort_ByKeyInsertion(const void*, const void*);
typedef int (__cdecl *SortFn)(const void*, const void*);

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

namespace Elemental {
struct DrawElem;
struct DrawBucket {
    virtual ~DrawBucket() {}
    Array<DrawElem*> arr;
    int count;
    unsigned int key;
    SortFn sort;
    DrawBucket(unsigned int k);
};

// FUNCTION: 0057e2d0
DrawBucket::DrawBucket(unsigned int k) : count(0), key(k), sort(Sort_ByKeyInsertion) {
    arr.Resize(5);
}
}
