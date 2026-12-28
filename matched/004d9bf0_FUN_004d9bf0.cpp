// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 64-byte records and keeps the old entries that still fit.
// NAME: Array64_Resize_004d9bf0
// FUNCTION: 004d9bf0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Elem40 {
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    int i0;
    int i1;
    int pad0;
    int pad1;

    Elem40(); // 0x004d9b40
    Elem40& operator=(const Elem40& o) {
        v0 = o.v0;
        v1 = o.v1;
        v2 = o.v2;
        v3 = o.v3;
        i0 = o.i0;
        i1 = o.i1;
        return *this;
    }
};

struct Array40 {
    Elem40* data;
    int capacity;

    void Resize(int n);
};

void Array40::Resize(int n)
{
    if (n == capacity) return;
    if (n > 0) {
        Elem40* nd = new (g_allocDesc) Elem40[n];
        if (data) {
            int c = n < capacity ? n : capacity;
            while (c) { --c; nd[c] = data[c]; }
            delete[] data;
        }
        data = nd;
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
}
