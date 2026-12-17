// FLAGS: /O2 /Gy
// STATUS: 15.8% element copy/alloc shape differs (eh-vector ctor path, early tail); not solved
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem8 { float a; float b; Elem8() : a(0), b(0) {} };
struct Vec8 {
    Elem8* data;
    int count;
    void Assign(const Vec8& o);
};
// FUNCTION: 00561700
void Vec8::Assign(const Vec8& o) {
    int n = o.count;
    if (n > 0) {
        if (n != count) {
            if (data) delete[] data;
            count = n;
            data = new (g_allocDesc) Elem8[n];
        }
        for (int i = 0; i < count; i++) data[i] = o.data[i];
    } else {
        if (data) { delete[] data; }
        data = 0;
    }
}
