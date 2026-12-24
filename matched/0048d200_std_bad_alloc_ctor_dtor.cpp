// STATUS: MATCH (Vec<Vec16>::Reserve; real size 301, TSV 298; nd copied to a loop local)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets room for more lists of text pairs in an array.
// NAME: TextPairLists_Reserve_0048d200
#include <new>
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);

struct PairVec {
    void* data;     // +0x00
    int count;      // +0x04
    int capacity;   // +0x08
    int minGrow;    // +0x0c
    void ResizeAndInitEach(void* src, int n);   // 0x48cf20
    void ShrinkReleaseRefs(int n);              // 0x48ca40
    void ReleasePairArray();                    // 0x48cce0
    PairVec(const PairVec& o) {
        data = 0; count = 0; minGrow = 0; capacity = 0;
        if (o.count > 0) ResizeAndInitEach(o.data, o.count);
        else ShrinkReleaseRefs(0);
    }
    ~PairVec() { ReleasePairArray(); }
};

struct PVVec {
    PairVec* data;  // +0x00
    int count;      // +0x04
    int capacity;   // +0x08
    int minGrow;    // +0x0c
    void Reserve(int n);
};

// FUNCTION: 0048d200
void PVVec::Reserve(int n)
{
    if (n > capacity) {
        int* pn = &n; *pn = n < minGrow ? minGrow : n;
        PairVec* nd = (PairVec*)Mem_AllocWithTlsHeap(n * sizeof(PairVec), g_heap);
        if (!nd) throw std::bad_alloc();
        PairVec* d = nd;
        for (int i = 0; i < count; i++) {
            new (&d[i]) PairVec(data[i]);
            data[i].~PairVec();
        }
        Mem_FreeOrRelease(data, g_heap);
        data = nd;
        capacity = n;
    }
}
