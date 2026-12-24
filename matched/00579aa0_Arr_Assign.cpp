// STATUS: MATCH
// DOES: [Core] Copies an array of 12-byte records.
// NAME: Array12_CopyFrom_00579aa0
// FUNCTION: 00579aa0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct P3 { int a[3]; };
struct Arr00579aa0 {
    P3* data;
    int capacity;
    void Assign(const Arr00579aa0* o);
};
void Arr00579aa0::Assign(const Arr00579aa0* o) {
    int n = o->capacity;
    if (n > 0) {
        const P3* src = o->data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) P3[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else {
        if (data) {
            delete[] data;
            capacity = 0;
            data = 0;
        }
    }
}
