// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Changes the size of an array of 144-byte records and keeps the old entries.
// NAME: Array144_ResizeKeep_00556940
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E { int a[36]; };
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
// FUNCTION: 00556940
void VecR_Resize_00556940(VecR* self, int n) { self->Resize(n); }
