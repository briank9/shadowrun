// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Rendering] Starts to collect the visible sectors from the sector in which the viewpoint lies.
// NAME: Adept::Sector::CollectVisibleSectors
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
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float fabsf_(float x) { return (float)fabs((double)x); }

struct Vec3 { float x, y, z;
    Vec3& operator=(const Vec3& b) { x = b.x; y = b.y; z = b.z; return *this; }
};
struct Quat { float x, y, z, w; };
extern const float g_two;
struct __declspec(align(16)) Matrix4x3 {
    Vec3 m[4];
    Matrix4x3(const Quat&);
    Matrix4x3(const Matrix4x3& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
    }
};

__forceinline Matrix4x3::Matrix4x3(const Quat& q) {
    float two = g_two;
    const float xy = q.x * q.y;
    const float yz = q.z * q.y;
    const float zx = q.z * q.x;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float ww = q.w * q.w;
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    m[0].x = xx + ww - yy - zz;
    m[1].x = (xy - wz) * two;
    m[2].x = (wy + zx) * two;
    m[0].y = (wz + xy) * two;
    m[1].y = ww - xx + yy - zz;
    m[2].y = (yz - wx) * two;
    m[0].z = (zx - wy) * two;
    m[1].z = (wx + yz) * two;
    m[2].z = ww - xx - yy + zz;
}

struct __declspec(align(8)) Entry { void* obj; unsigned tag; };
extern Entry g_HandleTable[];
__forceinline void* Resolve(Entry* p, const unsigned& handle) {
    volatile Entry* table = p;
    void* obj = table->obj;
    unsigned tag = table->tag;
    unsigned key = handle;
    volatile Entry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 check = e.tag;
    unsigned __int64 value = key;
    if (check == value)
        return e.obj;
    return 0;
}


struct Plane {
    float x, y, z, w;
    __forceinline Plane& operator=(const Plane& p) {
        x = p.x; y = p.y; z = p.z; w = p.w;
        return *this;
    }
    float Distance(const Vec3& p) const { return y*p.y + x*p.x + z*p.z + w; }
};
struct Clip {
    Plane sides[4];
    __forceinline void Copy(const Clip& c) {
        sides[0] = c.sides[0]; sides[1] = c.sides[1];
        sides[2] = c.sides[2]; sides[3] = c.sides[3];
    }
    Clip& operator=(const Clip& c);                     // 0x4ce960
};
template<class T, class D> __forceinline void Assign(T& dst, const T& src, D&) { dst = src; }
__forceinline void Assign(Clip& dst, const Clip& src, AllocDesc&) { dst.Copy(src); }
template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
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
template<> struct Array<Clip> {
    Clip* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    template<class D> __forceinline void ResizeKeep(int n, int keep, D& desc) {
        if (n == capacity) return;
        if (n > 0) {
            Clip* nd = new (desc) Clip[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; Assign(nd[c], data[c], desc); }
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
    Vec() : count(0), reserved(0) {}
    template<class D> __forceinline void Push(T value, D& desc) {
        int i = count;
        SetCount(i + 1, desc);
        arr.data[i] = value;
    }
    template<class D> __forceinline void Reserve(int n, const int& keep, D& desc) {
        if (n > reserved) reserved = n;
        int cap = arr.capacity;
        if (n > cap) arr.ResizeKeep(reserved, keep, desc);
    }
    template<class D> __forceinline void SetCount(int n, D& desc) {
        Reserve(n, count, desc);
        count = n;
    }
};

struct Box {
    Vec3 center;
    float pad;
    Quat orientation;
    Vec3 extent;
    int pad2c;
    Plane plane;
    Vec3 points[4];
    unsigned short portal, children;
    char pad74[12];
    bool Compute(Clip&, const Vec3&) const;              // 0x4feb40
    bool Overlap(const Vec3& p) const;                   // 0x4fd7a0
    float Distance(Vec3 p) const { return plane.Distance(p); }
    bool Contains(Vec3 p) const;
};

__forceinline Vec3 ToLocal(const Matrix4x3& r, const Vec3& p, const Vec3& c) {
    const Vec3* m = r.m;
    Vec3 local;
    local.x = p.x * m[0].x + p.y * m[0].y + p.z * m[0].z
            - c.x * m[0].x - c.y * m[0].y - c.z * m[0].z;
    local.y = p.x * m[1].x + p.y * m[1].y + p.z * m[1].z
            - c.x * m[1].x - c.y * m[1].y - c.z * m[1].z;
    local.z = p.y * m[2].y + p.x * m[2].x + p.z * m[2].z
            - c.x * m[2].x - c.y * m[2].y - c.z * m[2].z;
    return local;
}
__forceinline bool Box::Contains(Vec3 p) const {
    Matrix4x3 rotation(orientation);
    rotation.m[3] = center;
    const Vec3& local = ToLocal(rotation, p, center);
    return fabsf_(local.x) <= extent.x && fabsf_(local.y) <= extent.y && fabsf_(local.z) <= extent.z;
}

struct Camera { char pad00[0x30]; Matrix4x3 transform; };
struct Portal { char pad00[0x124]; unsigned short sectorPair; };
struct Scene { char pad0[0x174]; unsigned* sectors; int pad178; unsigned* portals; };
struct Manager { char pad0[0x9c]; unsigned scene; };
extern Manager* g_manager;
extern const float g_epsilon;
struct __declspec(align(16)) Tolerance { float x, y, z, w; };
namespace sr {
struct srSector;
struct Frustum {
    srSector* sector;
    char pad4[0x28];
    int state;
    int pad30;
    void Build(Camera*, srSector*, Vec<Frustum>&, const Tolerance&);
    bool Classify(const Box&, const Tolerance&);
};
struct Connection {
    Portal* portal;
    Frustum* first;
    Frustum* second;
};
#define VF4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define VF16(n) VF4(n##a) VF4(n##b) VF4(n##c) VF4(n##d)
struct srSector {
    VF16(a) VF16(b) VF16(c)
    virtual void v30();
    virtual void Visit(Camera*, int, Vec<Frustum*>&, Vec<Frustum>&, Vec<Connection*>&, Vec<Connection>&,
                       srSector*, Vec<Clip>&, const Tolerance&);
    char pad4[0x120 - 4];
    Box* boxes;
    int boxCount;
    char pad128[0x140 - 0x128];
    unsigned short id;
    void vf32(Camera*, int, Vec<Frustum*>&, Vec<Frustum>&, Vec<Connection*>&, Vec<Connection>&);
};

// FUNCTION: 00502230
void srSector::vf32(Camera* camera, int flags, Vec<Frustum*>& visible, Vec<Frustum>& frustums,
                    Vec<Connection*>& active, Vec<Connection>& links)
{
    srSector& self = *this;
    Frustum* current = &frustums.arr.data[id];
    current->sector = this;
    visible.SetCount(1, (const AllocDesc&)g_allocDesc);
    visible.arr.data[0] = current;
    current->state = 0;
    Tolerance tolerance = {g_epsilon, g_epsilon, g_epsilon, g_epsilon};
    current->Build(camera, this, frustums, tolerance);
    unsigned* h = &g_manager->scene;
    Scene* scene = (Scene*)Resolve(&g_HandleTable[*h & 0xffff], *h);
    int n = boxCount;
    Matrix4x3 transform(camera->transform);
    const Vec3& pos = transform.m[3];
    Vec3 eye;
    eye = transform.m[3];
    for (int i = 0; i < n; ++i) {
        unsigned index = self.boxes[i].portal;
        unsigned* handle = &scene->portals[index];
        Portal* portal = (Portal*)Resolve(&g_HandleTable[*handle & 0xffff], *handle);
        int other = portal->sectorPair ^ id;
        Connection* link = &links.arr.data[index];
        if (!link->portal) {
            active.Push(link, (const AllocDesc&)g_allocDesc);
            link->portal = portal;
            link->first = current;
            link->second = &frustums.arr.data[other];
        }
        Vec<Clip> clips;
        unsigned remaining = boxes[i].children;
        clips.SetCount(remaining + 1, g_allocDesc);
        Box* box = &boxes[i];
        int used = 0;
        float distance = box->Distance(pos);
        bool ok;
        if (distance <= tolerance.x) {
            ok = distance >= -tolerance.x && box->Overlap(eye);
        } else {
            ok = current->Classify(*box, tolerance) && box->Compute(clips.arr.data[0], eye);
            if (ok) ++used;
        }
        if (ok) {
        for (; remaining > 0; --remaining) {
            ++i;
            index = boxes[i].portal;
            handle = &scene->portals[index];
            portal = (Portal*)Resolve(&g_HandleTable[*handle & 0xffff], *handle);
            link = &links.arr.data[index];
            if (!link->portal) {
                active.Push(link, g_allocDesc);
                link->portal = portal;
                link->first = current;
                link->second = &frustums.arr.data[other];
            }
            Clip& clip = clips.arr.data[used];
            box = &boxes[i];
            distance = box->plane.Distance(pos);
            if (distance <= tolerance.x) {
                if (distance >= -tolerance.x) { if (!box->Contains(pos)) continue; }
            } else {
                if (current->Classify(*box, tolerance) && box->Compute(clip, eye)) ++used;
            }
        }
        clips.SetCount(used, (const AllocDesc&)g_allocDesc);
        unsigned* to = &scene->sectors[other];
        srSector* next = (srSector*)Resolve(&g_HandleTable[*to & 0xffff], *to);
        next->Visit(camera, flags, visible, frustums, active, links, this, clips, tolerance);
        }
    }
    current->state = -1;
}
}
