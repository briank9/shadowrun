// STATUS: MATCH
// DOES: [Core] Copies an array of 4x4 matrices.
// NAME: MatrixArray_CopyFrom_004d1a20
// FUNCTION: 0x004d1a20
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V4 { float f0; float f1; float f2; float f3; __forceinline V4& operator=(const V4& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
struct M16 { V4 a0; V4 a1; V4 a2; V4 a3; __forceinline M16& operator=(const M16& o) { a0 = o.a0; a1 = o.a1; a2 = o.a2; a3 = o.a3; return *this; } };

struct Array_004d1a20 {
    M16* data;
    int capacity;
    Array_004d1a20& operator=(const Array_004d1a20& o);
};

Array_004d1a20& Array_004d1a20::operator=(const Array_004d1a20& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const M16* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) M16[n];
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
