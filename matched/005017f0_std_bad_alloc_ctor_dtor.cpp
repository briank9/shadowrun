// STATUS: 99.5% Frustum plane construction, 1082 bytes with a 16-byte larger frame and camera position stack offsets
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* operator new[](unsigned bytes, const AllocDesc& d); // 0x4010e1
__forceinline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    template<class D> __forceinline void ResizeKeep(int n, int keep, D& desc) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (desc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = (*(T* volatile*)&data)[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    template<class D> __forceinline void Reserve(int n, const int& keep, D& desc) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, keep, desc);
    }
    template<class D> __forceinline void SetCount(int n, D& desc) {
        Reserve(n, count, desc);
        count = n;
    }
};

struct V3 { float x, y, z; };
struct __declspec(align(16)) Plane {
    float x, y, z, w;
    Plane& operator=(const Plane& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    void Negate(const Plane& v) {
        x = -v.x; y = -v.y; z = -v.z; w = -v.w;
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
    unsigned count = scene->count;
    planes.SetCount(6 + 5 * count, (const AllocDesc&)g_allocDesc);
    Plane* out = planes.arr.data;
    out[0].Negate(camera->planes[0]);
    out[1].Negate(camera->planes[1]);
    out[2].Negate(camera->planes[2]);
    out[3].Negate(camera->planes[3]);
    out[4].Negate(camera->planes[4]);
    out[5].Negate(camera->planes[5]);

    Eye eye;
    V3& pos = eye.xyz;
    Plane cameraPosition;
    cameraPosition.x = camera->position.x;
    cameraPosition.y = camera->position.y;
    cameraPosition.z = camera->position.z;
    pos.x = cameraPosition.x;
    pos.y = cameraPosition.y;
    pos.z = cameraPosition.z;
    int used = 6;
    for (unsigned i = 0; i < count; ++i) {
        Plane* dst = planes.arr.data + used;
        Box* box = scene->boxes + i;
        if (box->ClassifyBoxPlanes(dst, &planes, this, pos, context))
            used += 5;
    }
    planes.SetCount(used, g_allocDesc);
}
