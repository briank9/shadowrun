// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys the description of a shader.
// NAME: ShaderDescription::~ShaderDescription
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;      // 0x011e86d8
extern void* g_allocHeap; // 0x011e86e0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
inline void* operator new[](unsigned int bytes, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_allocHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

struct HeapObject {
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct ParamDesc : HeapObject { ~ParamDesc(); };   // 00580170
struct Holder : HeapObject { ~Holder(); };         // 005801f0
struct EnumDesc : HeapObject { ~EnumDesc(); };     // 00580ca0

struct ParamTable {
    Vec<ParamDesc*> params;
    Vec<Holder*> holders;
    Vec<EnumDesc*> enums;
    ~ParamTable();
};

// FUNCTION: 00581490
ParamTable::~ParamTable()
{
    for (int i = 0; i < params.count; ++i)
        delete params.arr.data[i];
    params.SetCount(0);

    for (int i = 0; i < holders.count; ++i)
        delete holders.arr.data[i];
    holders.SetCount(0);

    for (int i = 0; i < enums.count; ++i)
        delete enums.arr.data[i];
    enums.SetCount(0);
}
