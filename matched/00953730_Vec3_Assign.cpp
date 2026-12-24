// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of points into another one.
// NAME: PointArray_Assign_00953730
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E4 { float x, y, z; E4() {} E4& operator=(const E4& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Arr4c {
    E4* data;
    int capacity;
    void Assign(const Arr4c& o) {
        int n = o.capacity;
        if (n > 0) {
            E4* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) E4[n];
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
};
// FUNCTION: 00953730
void Arr4c_Assign_0046c8c0(Arr4c* self, const Arr4c& o) { self->Assign(o); }
