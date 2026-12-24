// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Gives an array of 12-byte records a new size and drops the old contents.
// NAME: Array12_Recreate_007ac570
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E12 { int a[3]; };
struct Arr12 {
    E12* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) E12[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
};
// FUNCTION: 007ac570
void Arr12_Alloc_007ac570(Arr12* self, int n) { self->Alloc(n); }
