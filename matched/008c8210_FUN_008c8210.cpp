// STATUS: MATCH - wrong parameter count (ret N of the original), Resize(n, keep)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Changes the length of an array of 8-byte pairs and keeps the content.
// NAME: PairArray_Resize_008c8210
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E { int a; int b; E() : a(0), b(0) {} };
struct PairVec8c8 {
    E* data;
    int capacity;
    void Resize(int n, int keep);
};
// FUNCTION: 008c8210
void PairVec8c8::Resize(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            E* nd = new (g_allocDesc) E[n];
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
void (PairVec8c8::*PairVec8c8_Anchor())(int, int) { return &PairVec8c8::Resize; }
