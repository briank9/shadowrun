// STATUS: MATCH
// DOES: [Containers] Gives a sorter room for a number of values and puts the order back to 0, 1, 2 and so on.
// NAME: RadixSort_Resize
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
#ifndef MFR_THROW
#define MFR_THROW
#endif
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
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

struct Perm {
    char pad_0[0x10];
    Array<unsigned int> perm;
    Array<unsigned int> inv;
    unsigned int count;
    bool Resize(unsigned int n);
};

// FUNCTION: 00bc2da0
bool Perm::Resize(unsigned int n)
{
    perm.Resize(n);
    inv.Resize(n);
    count = n;
    for (unsigned int i = 0; i < count; i++)
        perm.data[i] = i;
    return true;
}
