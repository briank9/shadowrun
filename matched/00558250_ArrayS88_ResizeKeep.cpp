// STATUS: MATCH
// FUNCTION: 00558250
// FLAGS: /O2 /Gy
// DOES: [Core] Changes the size of an array of 136-byte records and keeps a given number of the old entries.
// NAME: Array136_ResizeKeep_00558250

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S88 {
    unsigned char pad[0x88];
    S88();
    S88& operator=(const S88& o);
};

struct ArrayS88 {
    S88* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

void ArrayS88::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        S88* nd = new (g_allocDesc) S88[n];
        if (data) {
            int c = keep < capacity ? keep : capacity;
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
