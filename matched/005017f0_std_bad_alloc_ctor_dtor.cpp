// STATUS: MATCH
// DOES: [Geometry] Builds the clip planes of a view: the six negated camera planes plus up to five planes for every box of the scene that hides something.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
__forceinline int Min(int a, int b) { return a < b ? a : b; }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline T& operator[](int i) { return data[i]; }
    __forceinline void Resize(int n, int used) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = Min(used, capacity);
                while (keep) { --keep; next[keep] = data[keep]; }
                delete[] data;
            }
            data = next;
        } else { delete[] data; data = 0; }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> array;
    __forceinline T& operator[](int i) { return array[i]; }
    __forceinline void Reserve(int n, const int& used) {
        if (n > reserved) reserved = n;
        if (n > array.capacity) array.Resize(reserved, used);
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V3c { float x, y, z; V3c() {} V3c(const V3c& o) { x = o.x; y = o.y; z = o.z; } };
struct __declspec(align(16)) Plane {
    float x, y, z, w;
    float* Ptr() { return &x; }
    const float* Ptr() const { return &x; }
    float& At(int i) { return Ptr()[i]; }
    const float& At(int i) const { return Ptr()[i]; }
    float& operator[](int i) { return At(i); }
    const float& operator[](int i) const { return At(i); }
    Plane& operator=(const Plane& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    void Negate(const Plane& v) {
        (*this)[0] = -v[0]; (*this)[1] = -v[1]; (*this)[2] = -v[2]; (*this)[3] = -v[3];
    }
};
struct __declspec(align(16)) Eye { float w; V3 xyz; };
struct Camera {
    char pad[0x54];
    V3 position;
    char pad60[0x190 - 0x60];
    Plane planes[6];
};
struct Frustum;
struct Box {
    char data[0x70];
    bool ClassifyBoxPlanes(Plane*, Vec<Plane>*, Frustum*, const V3&, void*); // 0x500ff0
};
struct Scene {
    char pad[0x128]; Box* boxes; unsigned count;
};
struct Frustum {
    int field0;
    Vec<Plane> planes;
    void Build(Camera*, Scene*, int, void*);
};

// FUNCTION: 005017f0
void Frustum::Build(Camera* camera, Scene* scene, int unused, void* context) {
    const unsigned& boxCount = scene->count;
    unsigned count = boxCount;
    planes.SetCount(6 + 5 * count);
    Plane* out = planes.array.data;
    out[0].Negate(camera->planes[0]);
    out[1].Negate(camera->planes[1]);
    out[2].Negate(camera->planes[2]);
    out[3].Negate(camera->planes[3]);
    out[4].Negate(camera->planes[4]);
    out[5].Negate(camera->planes[5]);
    Vec<Plane>& list = planes;
    int used;
    {

    const V3& eye = camera->position;
    Plane cp; cp.x = eye.x; cp.y = eye.y; cp.z = eye.z;
    V3 pos;
    pos = (const V3&)cp;
    used = 6;
    for (unsigned i = 0; i < count; ++i) {
        Plane* dst = planes.array.data + used;
        Box* box = scene->boxes + i;
        if (box->ClassifyBoxPlanes(dst, &planes, this, pos, context))
            used += 5;
    }
    }
    list.SetCount(used);
}
