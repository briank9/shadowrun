// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 104-byte records and keeps the old entries that still fit.
// NAME: Array104_Resize_00714700
// FUNCTION: 00714700

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S68 {
    int d[0x68 / 4];
    S68();
    ~S68();
    S68& operator=(const S68& o);
};

struct ArrayS68 {
    S68* data;
    int capacity;
    void Resize(int n);
};

void ArrayS68::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        S68* nd = new (g_allocDesc) S68[n];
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
