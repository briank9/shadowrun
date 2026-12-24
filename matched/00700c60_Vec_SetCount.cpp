// STATUS: MATCH (ResizeKeep body wrapped in if (n != capacity) instead of early return)
// DOES: [Core] Sets the number of entries of a list of 4-byte values and grows its memory when needed.
// NAME: DwordList_SetCount_00700c60
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct DwordArr {
    int* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
        if (n > 0) {
            int* nd = new (g_allocDesc) int[n];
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
struct DwordVec {
    int count;
    int reserved;
    DwordArr arr;
    __forceinline void Reserve1(int n) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, count); }
    void SetCount(int n);
};
// FUNCTION: 00700c60
void DwordVec::SetCount(int n) { Reserve1(n); count = n; }
