// STATUS: MATCH
// DOES: [Core] Copies a whole array of 28-byte records from another array; the old contents are lost.
// NAME: Array28_CopyFrom_007bb720
// FUNCTION: 007bb720
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec3 {
    float x, y, z;
    __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Elem1C {
    Vec3 a;
    Vec3 b;
    unsigned b0 : 1;
    unsigned b1 : 1;
    unsigned b2 : 1;
    unsigned b3 : 1;

    Elem1C(); // 0x007b16c0
    __forceinline Elem1C& operator=(const Elem1C& o) {
        a = o.a;
        b = o.b;
        b0 = o.b0;
        b1 = o.b1;
        b2 = o.b2;
        b3 = o.b3;
        return *this;
    }
};

struct Array1C {
    Elem1C* data;
    int capacity;

    Array1C& operator=(const Array1C& o);
};

Array1C& Array1C::operator=(const Array1C& o)
{
    if (this == &o) return *this;
    int n = o.capacity;
    if (n > 0) {
        const Elem1C* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) Elem1C[n];
        }
        for (int i = 0; i < capacity; i++) {
            data[i] = src[i];
        }
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
        return *this;
    }
    return *this;
}
