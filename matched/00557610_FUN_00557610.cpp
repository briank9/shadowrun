// STATUS: 96.3% only tail store order differs (orig: cap, data, pop esi, count)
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
    int keep = n;
    if (limit > n) limit = n;
    if (n < arr.capacity) {
        if (n > 0) {
            Elem* nd; Elem* p = new (g_allocDesc) Elem[n]; if (p) *(Elem* volatile*)&nd = p; else *(Elem* volatile*)&nd = 0;
            if (arr.data) {
                int c = keep < arr.capacity ? keep : arr.capacity;
                while (c) { --c; nd[c] = arr.data[c]; }
                delete[] arr.data;
            }
            arr.data = nd;
        } else {
            delete[] arr.data;
            arr.data = 0;
        }
        arr.capacity = n;
    }
    count = n;
}



