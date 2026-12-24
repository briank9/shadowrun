// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 80-byte records and keeps the old entries.
// NAME: Array80_ResizeKeep_0053b0a0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem80 {
    char d[0x50];
    Elem80& operator=(const Elem80& o);   // out of line, 0x53acb0
};
struct Elem80Vec {
    Elem80* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 0053b0a0
void Elem80Vec::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Elem80* nd = new (g_allocDesc) Elem80[n];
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
