// STATUS: MATCH
// DOES: [Core] Sets the number of elements of a dword array and reallocates its storage when it must grow.
// FILLER: _ReadWriteBarrier() after the capacity store emits no code; it keeps that store before the pop ebx
// FUNCTION: 004b99f0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct V4 {
    char pad_0[4];
    int count;
    unsigned* data;
    int capacity;
    __forceinline void Set(unsigned* d, int c) { data = d; capacity = c; }
    __forceinline void Realloc(int n) {
        if (n > 0) {
            unsigned* nd = new (g_allocDesc) unsigned[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd; capacity = n; _ReadWriteBarrier(); // FILLER: see the header
        } else { delete[] data; data = 0; capacity = n; }
    }
    void SetCount(int n);
};
void V4::SetCount(int n) {
    if (n > capacity) { Realloc(n); count = n; } 

}
