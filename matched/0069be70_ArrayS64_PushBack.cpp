// STATUS: MATCH
// FUNCTION: 0069be70
// FLAGS: /O2 /Gy
// DOES: [Core] Adds one entry to the end of an array of 64-byte records.
// NAME: Array64_Append_0069be70

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S64 {
    int v[16];
    S64();
};

struct ArrayS64 {
    S64* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            S64* nd = new (g_allocDesc) S64[n];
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
    void PushBack(const S64& v);
};

void ArrayS64::PushBack(const S64& v) {
    int n = capacity;
    Resize(n + 1);
    data[n] = v;
}
