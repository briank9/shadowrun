// STATUS: 96.1% Stack locals use different offsets. Inner portal loop loads the plane X term in a different order.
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
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) { arr.data = 0; arr.capacity = 0; }
    ~Vec() { if (arr.data) delete[] arr.data; }
    T& operator[](int i) const { return arr.data[i]; }
    template<class D> __forceinline void PushBack(T item, D& desc) {
        int n = count;
        Reserve(n+1, n, desc);
        count = n+1;
        arr.data[n] = item;
    }
    template<class D> __forceinline void Reserve(int n, const int& keep, D& desc) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, keep, desc);
    }
    template<class D> __forceinline void SetCount(int n, D& desc) {
        Reserve(n, count, desc);
        count = n;
    }
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Transform {
    Vec3 a, b, c, pos;
    Transform(const Transform& t) : a(t.a), b(t.b), c(t.c), pos(t.pos) {}
};
struct Camera { char pad[0x30]; Transform transform; };
struct Record {
    float v[16];
    Record& operator=(const Record&);                      // 0x4ce960
};
struct Portal {
    char pad[0x30];
    float x, y, z, w;
    char pad40[0x70 - 0x40];
    unsigned short index, extra;
    char pad74[0xc];
    float Distance(const Vec3& p) const { return y*p.y + x*p.x + z*p.z + w; }
    bool Overlap(const Vec3&);                             // 0x4fd7a0
    bool ComputePlanes(Record&, const Vec3&);              // 0x4feb40
};
namespace sr { struct srSector; }
struct Frustum {
    sr::srSector* sector;
    char pad4[0x14 - 4];
    int count;
    char pad18[0x2c - 0x18];
    int start;
    int flags;
    void ReserveAndFill(Camera*, sr::srSector*, sr::srSector*, Vec<Frustum>*, Vec<Record>*, const float&); // 0x503130
    bool Classify(Portal*, const float&);                  // 0x5008d0
};
struct Link {
    char pad[0x124];
    unsigned short sectors;
};
struct LinkRecord {
    Link* link;
    Frustum* from;
    Frustum* to;
};
struct Scene {
    char pad[0x174];
    unsigned* sectors;
    char pad178[4];
    unsigned* links;
};
struct SceneRef { Scene* Get(); };                         // 0x4eb140
struct World { char pad[0x9c]; SceneRef scene; };
extern World* g_world;
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(const unsigned& h) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* o = p->obj;
    unsigned tag = p->tag;
    unsigned value = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = tag;
    unsigned __int64 a = e.tag, b = value;
    if (a == b) return e.obj;
    return 0;
}

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
namespace sr {
struct srSector {
    V16(a) V16(b) V16(c) virtual void v48();
    virtual void vf31(Camera*, void*, Vec<Frustum*>*, Vec<Frustum>*, Vec<LinkRecord*>*,
                      Vec<LinkRecord>*, srSector*, Vec<Record>*, const float&);
    char pad4[0x120 - 4];
    Portal* portals;
    int count;
    char pad128[0x140 - 0x128];
    unsigned short index;
    int Count() const { return count; }
};

// FUNCTION: 00503620
void srSector::vf31(Camera* camera, void* context, Vec<Frustum*>* active, Vec<Frustum>* frusta,
                    Vec<LinkRecord*>* visited, Vec<LinkRecord>* records, srSector* parent,
                    Vec<Record>* extra, const float& threshold) {
    Frustum* f = &(*frusta)[index];
    if (f->start >= 0) return;
    if (!f->sector) {
        f->sector = this;
        active->PushBack(f, (const AllocDesc&)g_allocDesc);
    }
    f->start = f->count;
    f->ReserveAndFill(camera, this, parent, frusta, extra, threshold);
    World* world = g_world;
    Scene* scene = world->scene.Get();
    Transform transform = camera->transform;
    Vec3 eye = transform.pos;
    for (int i = 0; i < Count(); ++i) {
        int id = portals[i].index;
        Link* link = (Link*)Resolve(scene->links[id]);
        int other = link->sectors ^ index;
        LinkRecord* entry = &(*records)[id];
        if (!entry->link) {
            visited->PushBack(entry, (const AllocDesc&)g_allocDesc);
            entry->link = link;
            entry->from = f;
            entry->to = &(*frusta)[other];
        }
        Vec<Record> planes;
        unsigned remaining = portals[i].extra;
        planes.SetCount(remaining + 1, (const AllocDesc&)g_allocDesc);
        int used = 0;
        Portal* p = &portals[i];
        float d = p->Distance(transform.pos);
        // Overlap accepts a nearby portal without emitting a plane record.
        if (d <= threshold ? d >= -threshold && p->Overlap(eye)
                           : f->Classify(p, threshold) && p->ComputePlanes(planes[0], eye) && ++used) {
            if (remaining > 0) {
                do {
                    ++i;
                    id = portals[i].index;
                    link = (Link*)Resolve(scene->links[id]);
                    entry = &(*records)[id];
                    if (!entry->link) {
                        visited->PushBack(entry, g_allocDesc);
                        entry->link = link;
                        entry->from = f;
                        entry->to = &(*frusta)[other];
                    }
                    Record& plane = planes[used];
                    p = &portals[i];
                    d = p->Distance(transform.pos);
                    if (d <= threshold) {
                        if (d >= -threshold) p->Overlap(eye);
                    } else {
                        if (f->Classify(p, threshold) && p->ComputePlanes(plane, eye)) ++used;
                    }
                } while (--remaining);
            }
            planes.SetCount(used, (const AllocDesc&)g_allocDesc);
            srSector* next = (srSector*)Resolve(scene->sectors[other]);
            next->vf31(camera, context, active, frusta, visited, records, this, &planes, threshold);
        }
    }
    f->start = -1;
}
}
