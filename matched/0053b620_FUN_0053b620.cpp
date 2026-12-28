// STATUS: MATCH
// v1: double a, b inside E16 (emits movq) + void Assign
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies a whole array of 16-byte records from another array; the old contents are lost.
// NAME: Array16_CopyFrom_0053b620
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E16 { double a, b; };
struct Arr16 {
    E16* data;
    int capacity;
    void Assign(const Arr16& o);
};
// FUNCTION: 0053b620
void Arr16::Assign(const Arr16& o) {
    int n = o.capacity;
    if (n > 0) {
        const E16* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) E16[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
