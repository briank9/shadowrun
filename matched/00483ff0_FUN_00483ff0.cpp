// STATUS: MATCH - wrong parameter count (ret N of the original), Vec::InsertAt(index, value)
// DOES: [Core] Inserts a value at a given place of an array of 4-byte values.
// NAME: DwordArray_InsertAt_00483ff0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern const float g_eps;                             // 0x00f1b174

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
    void InsertAt(int at, const T& v);
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

template<class T> void Vec<T>::InsertAt(int at, const T& v)
{
    SetCount(count + 1);
    for (int i = count - 1; i > at; --i) arr.data[i] = arr.data[i - 1];
    arr.data[at] = v;
}
// FUNCTION: 00483ff0
template struct Vec<int>;
