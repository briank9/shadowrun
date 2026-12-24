// STATUS: MATCH
// DOES: [Rendering] Copies the list of values of a drawing step and keeps only those that its shader needs.
// NAME: Elemental::DrawPrimitiveCommand::FilterParameters
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
struct E8 { int a, b; };
struct Filter { int Test(int v); };     // 0x579130
struct Ctx {
    char pad_0[0x27c];
    Vec<E8> items;                      // +0x27c
};

namespace Elemental {
struct DrawCommand {
    char pad_0[0x24];
    int f24;
    int f28;
    int f2c;
    int f30;
    void Reset() { f2c = f24; f30 = f28; }
};
struct DrawPrimitiveCommand : DrawCommand {
    char pad_34[0x40 - 0x34];
    Filter* f40;
    void vf00(Ctx* c);
};

// FUNCTION: 0057f900
void DrawPrimitiveCommand::vf00(Ctx* c)
{
    f2c = c->items.count;
    f30 = f28;
    c->items.SetCount(f2c + f28);
    E8* src = &c->items.arr.data[f24];
    E8* dst = &c->items.arr.data[f2c];
    Filter* flt = f40;
    for (int i = 0; i < f28; i++, src++) {
        if (flt->Test(src->b)) {
            *dst = *src;
            dst++;
        } else {
            f30--;
        }
    }
    if (f30 != f28) {
        c->items.SetCount(f2c + f30);
    } else {
        c->items.SetCount(f2c);
        Reset();
    }
}
}
