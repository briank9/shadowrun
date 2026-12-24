// STATUS: MATCH
// DOES: [Core] Changes the size of a list of decimal numbers and keeps only as many as asked for.
// NAME: FloatArray_ResizeKeep_006ee0a0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern AllocDesc g_desc1279918;                   // 0x01279918
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct IntArray {
    float* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

// FUNCTION: 006ee0a0
void IntArray::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        float* nd = new (g_desc1279918) float[n];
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
