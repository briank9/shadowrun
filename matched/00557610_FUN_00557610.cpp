// STATUS: MATCH
// DOES: [Data] Sets the number of elements of an array to a value and shrinks the storage when it is larger than that.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
    int d[14];
    Elem() throw();
    Elem& operator=(const Elem& o) throw();
};
struct ElemArr {
    Elem* data;
    int capacity;
    __forceinline void Resize(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            Elem* nd = new (g_allocDesc) Elem[n];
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
struct ElemVec {
    int limit;
    int count;
    ElemArr arr;
    void SetReserved(int n);
};

// FUNCTION: 00557610
void ElemVec::SetReserved(int n)
{
    if (limit > n) limit = n;
    if (n < arr.capacity) arr.Resize(n, n);
    count = n;
}
