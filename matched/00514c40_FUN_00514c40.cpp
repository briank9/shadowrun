// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 4x3 matrices and keeps the old entries.
// NAME: Matrix4x3Array_ResizeKeep_00514c40
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem48 {
    char d[0x30];
    Elem48& operator=(const Elem48& o);   // out of line, 0x514b80
};
struct Elem48Vec {
    Elem48* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 00514c40
void Elem48Vec::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Elem48* nd = new (g_allocDesc) Elem48[n];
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
