// STATUS: MATCH
// DOES: [Rendering] Sets the number of records of what can be seen through portals.
// NAME: ViewRegionArray_SetCount
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct V16 { int d[4]; V16& operator=(const V16& o); };     // 0x4d1c00
struct V24 { int d[6]; V24& operator=(const V24& o); };     // 0x4d1e00

struct E {
    int f0;
    V16 a;
    V24 b;
    int f2c;
    char f30;
    E();                 // 0x4d1bd0
    ~E();                // 0x4d0fc0
    void* VecDelDtor(unsigned flags); // 0x4d1000 = ??_EE (vector deleting dtor)
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                if (data) data->VecDelDtor(3);   // out-of-line ??_E (LTCG did not inline this site)
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
        }
    }
};

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    void SetCount(int n);
};

// FUNCTION: 004d2030
template<> void Vec<E>::SetCount(int n)
{
    if (n > reserved) reserved = n;
    if (n > arr.capacity) arr.ResizeKeep(reserved, count);
    count = n;
}
