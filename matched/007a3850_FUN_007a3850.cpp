// STATUS: MATCH
// DOES: [Core] Resizes an array of 108-byte records and keeps the old contents.
// NAME: Array108_Resize_007a3850
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem108 {
    char d[0x6c];
    Elem108& operator=(const Elem108& o);   // out of line, 0x6fb7e0
};
struct Elem108Vec {
    Elem108* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 007a3850
void Elem108Vec::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Elem108* nd = new (g_allocDesc) Elem108[n];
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
