// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Creates the settings of the reflexes tech (number 19) with their standard values.
// NAME: sr::Reflexes::Model::Model
#include <new>

// The base constructor and installed vtable identify sr::ReflexesModel.
// The bad_alloc paths come from growing its two arrays.

struct HeapVal { void* h; };
extern HeapVal g_allocHeap;                                     // 0x11e86e0
extern void* g_heap;                                             // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();    // 0x466680
__forceinline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
__forceinline void* operator new[](unsigned bytes, HeapVal h) {
    void* p = Mem_AllocWithTlsHeap(bytes, h);
    if (!p) throw std::bad_alloc();
    return p;
}

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
    __forceinline void Resize(int n) { Realloc(n, n); }
    __forceinline void Realloc(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocHeap) T[n];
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
    T& operator[](int i) { return data[i]; }
};

namespace sr {
struct TechModel {
    char pad_4[0xb8 - 4];
    TechModel(int arg);                                          // 0x7e4500
    virtual ~TechModel();
};
struct ReflexesParams {
    float first, second, third;
    float values[3];
    __forceinline float& operator[](int i) { return values[i]; }
};
struct ReflexesGroup {
    ReflexesParams a, b;
    float value;
    Array<float> multipliers;
    float extra;
};
struct ReflexesModel : TechModel {
    bool enabled;
    float value;
    ReflexesGroup left, right;
    ReflexesModel(int arg);
    virtual ~ReflexesModel();
};

// FUNCTION: 007dd850
ReflexesModel::ReflexesModel(int arg) : TechModel(arg)
{
    enabled = true;
    value = 5.0f;
    left.a.third = 8.0f;
    left.a[0] = 1.0f;
    left.a[1] = 6.5 / left.a.third;
    left.a[2] = 7.0 / left.a.third;
    left.a.first = 21.0f;
    left.a.second = 0.3f;
    left.b.third = 7.0f;
    left.b[0] = 1.0f;
    left.b[1] = 5.5 / left.b.third;
    left.b[2] = 6.0 / left.b.third;
    left.b.first = 3.5f;
    left.b.second = 0.5f;
    left.value = 5.0f;
    left.multipliers.Resize(4);
    left.multipliers[0] = 1.2f;
    left.multipliers[1] = 1.0f;
    left.multipliers[2] = 1.0f;
    left.multipliers[3] = 1.0f;

    right.a.third = 8.0f;
    right.a[0] = 1.0f;
    right.a[1] = 6.5 / right.a.third;
    right.a[2] = 7.0 / right.a.third;
    right.a.first = 21.0f;
    right.a.second = 0.3f;
    right.b.third = 7.0f;
    right.b[0] = 1.0f;
    right.b[1] = 5.5 / right.b.third;
    right.b[2] = 6.0 / right.b.third;
    right.b.first = 3.5f;
    right.b.second = 0.5f;
    right.value = 6.0f;
    right.multipliers.Resize(4);
    right.multipliers[0] = 1.5f;
    right.multipliers[1] = 1.5f;
    right.multipliers[2] = 1.5f;
    right.multipliers[3] = 1.5f;
    left.extra = 0.75f;
    right.extra = 0.5f;
}
}
