// FUNCTION: 0059f970
// FLAGS: /O2 /Gy

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S12 {
    int a;
    float b;
    float c;
    S12();
    S12& operator=(const S12& o) {
        a = o.a;
        b = o.b;
        c = o.c;
        return *this;
    }
};

struct ArrayS12 {
    S12* data;
    int capacity;
    void Resize(int n);
};

void ArrayS12::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        S12* nd = new (g_allocDesc) S12[n];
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
