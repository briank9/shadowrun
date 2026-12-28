// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 116-byte records and keeps the old entries that still fit.
// NAME: Array116_Resize_005968f0
// FUNCTION: 005968f0

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S74 {
    int d[0x74 / 4];
    S74();
    ~S74();
    S74& operator=(const S74& o);
};

struct ArrayS74 {
    S74* data;
    int capacity;
    void Resize(int n);
};

void ArrayS74::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        S74* nd = new (g_allocDesc) S74[n];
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
