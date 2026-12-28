// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 112-byte records and keeps the old entries that still fit.
// NAME: Array112_Resize_008d8f30
// FUNCTION: 008d8f30

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct __declspec(align(16)) S70a {
    int d[0x70 / 4];
    S70a();
    ~S70a();
    S70a& operator=(const S70a& o);
};

struct ArrayS70a {
    S70a* data;
    int capacity;
    void Resize(int n);
};

void ArrayS70a::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        S70a* nd = new (g_allocDesc) S70a[n];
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
