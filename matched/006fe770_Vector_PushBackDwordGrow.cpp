// STATUS: MATCH
// DOES: [Core] Adds a 4-byte value to the end of a list and makes room for it.
// NAME: DwordArray_PushBack_006fe770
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
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

struct Owner {
    char pad_0[8];
    Array<unsigned> arr;
    char pad_10[0xe4];
    int count;
    void PushBack(unsigned v);
};

// FUNCTION: 006fe770 ?PushBack@Owner@@QAEXI@Z
void Owner::PushBack(unsigned v)
{
    arr.Grow(count);
    arr.data[count] = v;
    count++;
}
