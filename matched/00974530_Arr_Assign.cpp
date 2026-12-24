// STATUS: MATCH
// DOES: [Core] Copies an array of points into another one.
// NAME: PointArray_Assign_00974530
// FUNCTION: 00974530
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct P3 { int a[3]; };
struct Arr3 {
    P3* data;
    int capacity;
    void Assign(const Arr3* o);
};
void Arr3::Assign(const Arr3* o) {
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
