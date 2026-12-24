// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [Containers] Copy assignment of a dynamic array of 12-byte elements: skips self-assignment, reallocates when the size differs and copies the elements, or frees the storage when the source is empty.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E12 { int a[3]; };
struct Arr12 {
    E12* data;
    int capacity;
    Arr12& Assign(const Arr12& o);
};
// FUNCTION: 00974a90
Arr12& Arr12::Assign(const Arr12& o) {
    if (this != &o) { int n = o.capacity;
    if (n > 0) {
        const E12* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) E12[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
    }
    return *this;
}
