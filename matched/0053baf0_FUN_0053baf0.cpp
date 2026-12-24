// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 160-byte records and keeps the old entries.
// NAME: Array160_ResizeKeep_0053baf0
// FUNCTION: 0x0053baf0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct __declspec(align(16)) RecA0 {
    int a[40];
    RecA0();
    ~RecA0();
    RecA0& operator=(const RecA0&);
};
struct Arr_0053baf0 {
    RecA0* data;
    int capacity;
    void Resize(int n);
};
void Arr_0053baf0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        RecA0* nd = new (g_allocDesc) RecA0[n];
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
