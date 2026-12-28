// STATUS: MATCH
// FUNCTION: 00974a90
// COMPILER: 1400
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies a whole array of 12-byte records from another array; the old contents are lost.
// NAME: Array12_CopyFrom_00974a90

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct P3 { int a[3]; };

struct ArrayP3 {
    P3* data;
    int capacity;
    ArrayP3& operator=(const ArrayP3& o);
};

ArrayP3& ArrayP3::operator=(const ArrayP3& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const P3* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) P3[n];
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
