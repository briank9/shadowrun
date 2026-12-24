// STATUS: MATCH
// DOES: [Core] Fills an array of 12-byte records from a block of memory.
// NAME: Array12_AssignBlock_00579560
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E12 { int a, b, c; };
struct E12Array {
    E12* data;
    int capacity;
    void Assign(const E12* src, int n);
};

// FUNCTION: 00579560
void E12Array::Assign(const E12* src, int n) {
    if (n != capacity) {
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) E12[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    for (int i = 0; i < capacity; i++) data[i] = src[i];
}
