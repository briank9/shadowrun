// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Notes the place of a strangle crystal for the bots.
// NAME: sr::srMission::NoteCrystalPlace
#include <new>
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned, int);

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { Set(o); return *this; }
    __forceinline void Set(const Vec3& a) { x=a.x; y=a.y; z=a.z; }
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
    static __forceinline void* operator new[](unsigned bytes, AllocDesc& desc) {
        void* p = Mem_AllocWithTlsHeap(bytes, desc.x);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
};
struct Points {
    Vec3* data;
    int count;
    __forceinline void Resize(int n) {
        if (n == count) return;
        if (n > 0) {
            Vec3* fresh = new (g_allocDesc) Vec3[n];
            if (data) {
                int i = n < count ? n : count;
                while (i) {
                    --i;
                    fresh[i] = data[i];
                }
                Mem_FreeOrRelease(data, g_heap);
            }
            data = fresh;
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
        count = n;
    }
    __forceinline void Append(Vec3 value) {
        int old = count;
        Resize(old + 1);
        data[old] = value;
    }
};
struct PointSet {
    char pad[0x1d0];
    Points points;
    void Add(const Vec3& value);
};

// FUNCTION: 008b7540
void PointSet::Add(const Vec3& value) {
    for (int i = 0; i < points.count; ++i) {
        if (points.data[i] == Vec3::Max()) {
            points.data[i] = value;
            return;
        }
    }
    points.Append(value);
}
