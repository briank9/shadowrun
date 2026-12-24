// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Changes the size of an array of 112-byte records and keeps the old entries.
// NAME: Array112_ResizeKeep_00501510
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec70 {
    char pad[0x70];
    void Assign(const Rec70& o);
};
struct RecVec {
    Rec70* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 00501510
void RecVec::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Rec70* nd = new (g_allocDesc) Rec70[n];
        if (data) {
            int c = n < capacity ? n : capacity;
            while (c) { --c; nd[c].Assign(data[c]); }
            delete[] data;
        }
        data = nd;
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
}
