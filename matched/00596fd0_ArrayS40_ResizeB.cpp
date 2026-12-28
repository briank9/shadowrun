// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 64-byte records and keeps the old entries that still fit.
// NAME: Array64_Resize_00596fd0
// FUNCTION: 00596fd0

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S40 {
    int d[0x40 / 4];
    S40();
    ~S40();
    S40& operator=(const S40& o);
};

struct ArrayS40 {
    S40* data;
    int capacity;
    void Resize(int n);
};

void ArrayS40::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        S40* nd = new (g_allocDesc) S40[n];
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
