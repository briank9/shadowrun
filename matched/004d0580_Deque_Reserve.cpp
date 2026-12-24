// STATUS: MATCH
// DOES: [Core] Sets the number of entries of a list that holds a matrix and a number for each entry.
// NAME: MatrixNumberList_SetCount
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E64 {
    int d[16];
    E64& operator=(const E64& o); // 0x4ce960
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

struct Deque {
    int count;
    int reserved;
    Array<E64> a;
    Array<int> b;
    void SetCount(int n);
};

// FUNCTION: 004d0580
void Deque::SetCount(int n)
{
    if (n > reserved) reserved = n;
    if (n > a.capacity) {
        b.ResizeKeep(reserved, count);
        a.ResizeKeep(reserved, count);
    }
    count = n;
}
