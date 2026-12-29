// OLD VERSION, kept for reference, do not work on it: matched/006ee230_Vec_SetSize.cpp matches 100%.
// STATUS: 16.8% partial
// DOES: [Core] Reallocates a float array to a new capacity when that is smaller and keeps the values that fit.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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
    void Grow(int i);
};

// FUNCTION: 006ee230
template<> void Array<float>::Grow(int i) {
    if (i >= capacity) Resize(i + 1);
}
