// STATUS: MATCH (Base_6ed820 operator= no-op eliminates p0/p1 copy before Array<P3> at +0x8)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Probably: copies the points of one curve to another curve.
// NAME: PixelStorm::KeyedCurve::CopyFrom
// FUNCTION: 006ed820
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
    __forceinline ArrayP3& operator=(const ArrayP3& o) {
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
};
struct Base_6ed820 {
    int p0, p1;
    Base_6ed820& operator=(const Base_6ed820&) { return *this; }
};
struct S69_6ed820 : Base_6ed820 {
    ArrayP3 arr;
};
typedef S69_6ed820& (S69_6ed820::*PF_S69)(const S69_6ed820&);
PF_S69 G_S69_6ed820() { return &S69_6ed820::operator=; }
