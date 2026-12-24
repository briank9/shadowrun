// STATUS: MATCH
// DOES: [Core] Sets the number of entries of an array of 56-byte records, making room when needed.
// NAME: Array56_SetCount_00557500
// FUNCTION: 0x00557500
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
    void SetCount(int n) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) {
            arr.ResizeKeep(reserved, count);
            count = n;
            return;
        }
        count = n;
        _ReadWriteBarrier();
    }
};
struct Rec38 { int a[14]; Rec38(); Rec38& operator=(const Rec38&); };
template struct Vec<Rec38>;
