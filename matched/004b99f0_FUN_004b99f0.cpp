// STATUS: 96.9% partial
// partial 96.9%: remaining diffs are loop rotation (original keeps top test via jmp) and store order of data/capacity around the free
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct V4 {
    char pad_0[4];
    int count;
    unsigned* data;
    int capacity;
    void SetCount(int n);
};
// FUNCTION: 004b99f0
void V4::SetCount(int n) {
    if (n > capacity) {
        if (n > 0) {
            unsigned* nd = new (g_allocDesc) unsigned[n];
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
        count = n;
    }
    count = n;
}
