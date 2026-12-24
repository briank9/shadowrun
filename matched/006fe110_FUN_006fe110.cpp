// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Changes the size of a list of 8-byte entries.
// NAME: Array8_Resize_006fe110
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc2;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Pair2 {
    int a;
    float b;
    Pair2& operator=(const Pair2& o) { a = o.a; b = o.b; return *this; }
};
struct PairArr {
    Pair2* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 006fe110
void PairArr::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Pair2* nd = new (g_allocDesc2) Pair2[n];
        if (data) {
            int c = n < capacity ? n : capacity;
            while (c) {
                --c;
                nd[c] = data[c];
            }
            delete[] data;
        }
        data = nd;
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
}
