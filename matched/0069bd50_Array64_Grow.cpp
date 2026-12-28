// STATUS: MATCH
// FUNCTION: 0069bd50
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Core] Makes an array of 64-byte records long enough for a given position; the old entries stay.
// NAME: Array64_Grow_0069bd50

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Name64 {
    char c[0x40];
    Name64();
};

struct Array64 {
    Name64* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Name64* nd = new (g_allocDesc) Name64[n];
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
    void Grow(int i);
};

void Array64::Grow(int i) {
    if (i >= capacity) Resize(i + 1);
}
