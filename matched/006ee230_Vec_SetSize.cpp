// STATUS: MATCH
// DOES: [Core] Reallocates a float array to a new capacity when that is smaller and keeps the values that fit.
// FILLER: _ReadWriteBarrier() after the capacity store emits no code; it keeps that store before the pop ebx
// FUNCTION: 0x006ee230
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Vec6ee {
    int size;
    int count;
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n >= capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
            capacity = n;
            _ReadWriteBarrier(); // FILLER: see the header
        } else {
            delete[] data;
            data = 0;
            capacity = n;
        }
    }
    void SetSize(int n);
};

template<> void Vec6ee<float>::SetSize(int n) {
    if (size > n) size = n;
    Resize(n);
    count = n;
}
