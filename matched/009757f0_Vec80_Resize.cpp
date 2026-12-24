// STATUS: MATCH (real size 347, TSV 341); ResizeKeep as `if (n != capacity) {...}` block like sister 009753c0
// DOES: [Lights] Empties a list of light samples.
// NAME: LightSampleList_Clear
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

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
                delete[] data;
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

struct __declspec(align(16)) Elem {
    int d[0x20];
    Elem();                              // 0x974490
    ~Elem();                             // 0x704cd0
    Elem& operator=(const Elem& o);      // 0x975060
};

struct Owner {
    char pad_0[0x48];
    Vec<Elem> vec;                       // +0x48
    void Clear();
};

// FUNCTION: 009757f0
void Owner::Clear()
{
    vec.SetCount(0);
}
