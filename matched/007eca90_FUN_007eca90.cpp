// STATUS: 50.5% Vec16 operator= (count copy, realloc, element copy with fld/fstp); else-branch and arg load order differ
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E16 {
    float a; int pad4; int c; int d;
    E16();
    E16& operator=(const E16& o) { a = o.a; c = o.c; d = o.d; return *this; }
};
struct V16 {
    E16* data;
    int count;
    V16& operator=(const V16& s);
};
// FUNCTION: 007eca90
V16& V16::operator=(const V16& s) {
    int n = s.count;
    if (n > 0) {
        const E16* src = s.data;
        if (n != count) {
            if (data) Mem_FreeOrRelease(data, g_heap);
            count = n;
            E16* p = new (g_allocDesc) E16[n];
            data = p;
        }
        for (int i = 0; i < count; ++i) data[i] = src[i];
    } else if (data) {
        Mem_FreeOrRelease(data, g_heap);
        count = 0;
        data = 0;
    }
    return *this;
}
