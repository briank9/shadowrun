// STATUS: MATCH
// DOES: [Core] Fills an array with a given number of 16-byte records, copied from a plain list in memory.
// NAME: Array16_Assign_00514d60
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct E16 { __int64 a, b; E16(); };
struct Arr16 {
    E16* data;
    int capacity;
    void SetN(const E16* src, int n);
};
// FUNCTION: 00514d60
void Arr16::SetN(const E16* src, int n) {
    if (n != capacity) {
        if (n > 0) {
            if (data) Mem_FreeOrRelease(data, g_heap);
            capacity = n;
            data = new (g_allocDesc) E16[n];
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
    for (int i = 0; i < capacity; ++i) {
        data[i] = src[i];
    }
}
