// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Grows an array of 64-byte records (the size of a matrix) so that a given index fits.
// NAME: Array64_Grow_00708380
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Record {
    int data[16];
    Record& operator=(const Record& other);
};
static inline int Min(int a, int b) { return b < a ? b : a; }
struct RecVec {
    Record* data;
    int size;
    void Ensure(int i);
};
// FUNCTION: 00708380
void RecVec::Ensure(int i) {
    if (i < size) return;
    int n = i + 1;
    if (n != size) {
        if (n > 0) {
            Record* nd = new (g_allocDesc) Record[n];
            if (data) {
                int k = n < size ? n : size;
                while (k) { --k; nd[k] = data[k]; }
                Mem_FreeOrRelease(data, g_heap);
            }
            data = nd;
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
        size = n;
    }
}
