// STATUS: 53.7% copied from near-twin 004e65a0, which matches
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E { int a; int b; E() : a(0), b(0) {} };
struct VecR {
    E* data;
    int capacity;
    void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            E* nd = new (g_allocDesc) E[n];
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
};
// FUNCTION: 008c8210
void VecR_Resize_008c8210(VecR* self, int n) { self->Resize(n); }
