// STATUS: MATCH
// DOES: [Debug] Adds the numbers of this shape, such as its triangles, to the statistics.
// NAME: Elemental::Primitive::AddStatistics
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
    int a, b, c, d;
    Elem();   // 0x00513400
};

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

struct Batch {
    char pad_0[0x10];
    int f10;
    int f14;
    int f18;
    Array<Elem> arr;   // +0x1c
};

namespace Adept {
struct DecalSet {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void vf11(Batch* b);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Fill(Elem* e);
};

// FUNCTION: 005652b0
void DecalSet::vf11(Batch* b)
{
    int i = b->arr.capacity;
    b->arr.Resize(i + 1);
    Fill(&b->arr.data[i]);
    b->f14 += b->arr.data[i].a * b->arr.data[i].c;
    b->f18 += b->arr.data[i].d * b->arr.data[i].a;
    b->f10 += b->arr.data[i].d + b->arr.data[i].c;
}
}
