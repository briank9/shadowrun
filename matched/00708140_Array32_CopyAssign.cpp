// STATUS: MATCH
// FUNCTION: 00708140
// COMPILER: 1400
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Copies a whole array of 32-byte records from another array; the old contents are lost.
// NAME: Array32_CopyFrom_00708140

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V4 {
    float x, y, z, w;
    __forceinline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct V3 {
    float x, y, z;
    __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Elem32 {
    V4 a;
    V3 b;
    float pad;
    __forceinline Elem32& operator=(const Elem32& o) {
        b = o.b;
        a = o.a;
        return *this;
    }
};

struct Array32 {
    Elem32* data;
    int capacity;
    Array32& operator=(const Array32& o);
};

Array32& Array32::operator=(const Array32& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const Elem32* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) Elem32[n];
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
