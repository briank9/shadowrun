// STATUS: MATCH
// DOES: [Rendering] Sets the number of places for parts of a rigid model.
// NAME: Adept::Shape::SetChildSlots
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Elem { int v; Elem(); };                       // ctor 0x005191a0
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
namespace Adept {
struct Shape {
    char pad_0[0x150];
    Array<Elem> arr;
    void vf24(unsigned short n);
};
// FUNCTION: 0051a070
void Shape::vf24(unsigned short n) {
    int old = arr.capacity;
    arr.Resize(n);
    for (int i = old; i < n; i++) arr.data[i].v = 0;
}
}
