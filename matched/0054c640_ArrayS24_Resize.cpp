// FUNCTION: 0054c640
// FLAGS: /O2 /Gy

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S24 {
    int a, b, c, d, e, f;
    S24();
    S24& operator=(const S24& o) {
        a = o.a;
        b = o.b;
        c = o.c;
        d = o.d;
        e = o.e;
        return *this;
    }
};

struct ArrayS24 {
    S24* data;
    int capacity;
    void Resize(int n);
};

void ArrayS24::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        S24* nd = new (g_allocDesc) S24[n];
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
