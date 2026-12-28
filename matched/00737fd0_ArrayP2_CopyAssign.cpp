// STATUS: MATCH
// FUNCTION: 00737fd0
// COMPILER: 1400
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies a whole array of 8-byte values from another array; the old contents are lost.
// NAME: Array8_CopyFrom_00737fd0

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct P2 { int a[2]; };

struct ArrayP2 {
    P2* data;
    int capacity;
    ArrayP2& operator=(const ArrayP2& o);
};

ArrayP2& ArrayP2::operator=(const ArrayP2& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const P2* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) P2[n];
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
