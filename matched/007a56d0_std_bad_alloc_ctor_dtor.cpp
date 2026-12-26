// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Lights] Stores the place of a map piece in the light map and remembers it under its id.
// NAME: sr::LightingEnv::AddPlacement
#include <new>
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* operator new[](unsigned int bytes, AllocDesc& d);   // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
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
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct VArr {                   // Array<Vec4> with out-of-line members
    Vec4* data;
    int capacity;
    VArr();                     // 0x7a3c10
    ~VArr();                    // 0x7a3c20
    VArr& operator=(const VArr& o);   // 0x7a4960
};

struct __declspec(align(16)) Entry705800 {   // 0x40 bytes
    char pad_0[0x30];
    Array<Vec4> vals;           // +0x30
    Entry705800();                    // 0x705800
    ~Entry705800();                   // 0x705830
    Entry705800& operator=(const Entry705800& o);   // 0x709ef0
};

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
struct KeyValue {
    unsigned __int64 key;
    int pad[2];
    Vec4 value;
    KeyValue& operator=(const KeyValue& o) {
        key = o.key;
        value = o.value;
        return *this;
    }
    static __forceinline void* operator new[](unsigned int size, AllocDesc& alloc) {
        void* p = Mem_AllocWithTlsHeap(size, alloc.h);
        if (!p) throw std::bad_alloc();
        return p;
    }
};

struct Grid {
    char pad_0[0xc];
    Array<Entry705800> entries;       // +0x0c
    Array<VArr> tables;         // +0x14
    Array<KeyValue> lookup;     // +0x1c
    Array<Vec4> shared;         // +0x24
    void FillNeg1(Array<Vec4>* a, int i);                   // 0x7a3cc0
    __forceinline int Find(unsigned __int64 key) const {
        for (int i = 0; i < lookup.capacity; ++i)
            if (lookup.data[i].key == key) return i;
        return -1;
    }
    void SetCell(int a, int b, int k, unsigned __int64 key, const Vec4& value);
};

// FUNCTION: 007a56d0
void Grid::SetCell(int a, int b, int k, unsigned __int64 key, const Vec4& value)
{
    Vec4* v;
    if (b == -2) {
        FillNeg1(&shared, k);
        v = &shared.data[k];
        *v = value;
    } else if (b < 0) {
        entries.Grow(a);
        FillNeg1(&entries.data[a].vals, k);
        v = &entries.data[a].vals.data[k];
        *v = value;
    } else {
        tables.Grow(b);
        FillNeg1((Array<Vec4>*)&tables.data[b], k);
        v = &tables.data[b].data[k];
        *v = value;
    }

    int index = Find(key);
    if (index == -1) {
        index = lookup.capacity + 1;
        lookup.Grow(index);
        lookup.data[index].key = key;
    }
    lookup.data[index].value = value;
}
