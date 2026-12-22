// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// srLightManager: rebuilds the light/sector visibility data. Resets every sector, links lights to their target
// lights, names sectors after "sn_" lights, hides excluded sectors from marker lights, and with rebuild == true
// refills the scene's light group references and the bounds of all spot/point lights from the sectors they touch.
// (The bad_alloc label comes from the inlined operator new[] failure path.)
// DOES: [Lights] Rebuilds which lights and map sectors are visible to each other, including the exclude lists of marker lights.
#include <new>
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
struct CriticalSection { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Lock {
    CriticalSection* cs;
    Lock(CriticalSection* c) : cs(c) { EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};
struct String {
    wchar_t* s;
    String(const wchar_t*);
    ~String();
    String& operator=(const wchar_t*);
    bool Blank() const;
    const wchar_t* Str() const { return s; }
    bool StartsWith(const wchar_t*, int) const;
    bool operator!=(const String& other) const {
        const wchar_t *a = s, *b = other.s;
        if (a == 0) {
            if (b == 0) return false;
            return true;
        }
        if (b == 0) return true;
        return wcscmp(a, b) != 0;
    }
};
extern void* g_heap;
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void*, AllocDesc&) {}
struct Ref {
    unsigned id;
    Ref() : id(0) {}
};
struct Refs {
    Ref* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Ref* nd = new (g_allocDesc) Ref[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                Mem_FreeOrRelease(data, g_heap);
            }
            data = nd;
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
        capacity = n;
    }
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(const unsigned& h) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* obj = p->obj;
    unsigned t = p->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return (T*)*(void**)&e.obj;   // the object is read back non-volatile
    return 0;
}

extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a) : x(a), y(a), z(a) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
};
struct Box;
struct Bounds {
    Vec3 lo, hi;
    void FromBox(Box*);                                      // 004e5c50
    void Extend(const Bounds& b) {
        if (!(lo.x < b.lo.x)) lo.x = b.lo.x;
        if (!(lo.y < b.lo.y)) lo.y = b.lo.y;
        if (!(lo.z < b.lo.z)) lo.z = b.lo.z;
        if (!(hi.x > b.hi.x)) hi.x = b.hi.x;
        if (!(hi.y > b.hi.y)) hi.y = b.hi.y;
        if (!(hi.z > b.hi.z)) hi.z = b.hi.z;
    }
    void Clip(const Bounds& b) {
        if (lo.x <= b.hi.x && hi.x >= b.lo.x &&
            lo.y <= b.hi.y && hi.y >= b.lo.y &&
            lo.z <= b.hi.z && hi.z >= b.lo.z) {
            if (!(lo.x > b.lo.x)) lo.x = b.lo.x;
            if (!(lo.y > b.lo.y)) lo.y = b.lo.y;
            if (!(lo.z > b.lo.z)) lo.z = b.lo.z;
            if (!(hi.x < b.hi.x)) hi.x = b.hi.x;
            if (!(hi.y < b.hi.y)) hi.y = b.hi.y;
            if (!(hi.z < b.hi.z)) hi.z = b.hi.z;
        }
    }
};

struct Type { bool IsAncestorOf(Type*); };
extern Type *g_mapType, *g_regionType, *g_markerType;
template<class T> struct SectorHandle {
    unsigned h;
    __forceinline T* Get() const { return Resolve<T>(h); }
};
struct Region {
    char pad0[8];
    Type* type;
    char padC[0x130 - 0xc];
    unsigned* mask;
    char pad134[0xc];
    unsigned short index;
    char pad142[2];
    String name;
    void Reset();                                             // 004fa960
    void SetName(const String&);                             // 005013a0
    void Clear();                                             // 00708a30
    Box* GetBox() { return (Box*)((char*)this + 0x40); }
};
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Map {
    V16(v0) V16(v1) V4(v2) V4(v3) V4(v4)
    virtual Region* At(const Vec3&);
    int pad4;
    Type* type;
    char padc[0x174 - 0xc];
    SectorHandle<Region>* handles;
    int count;
};
struct MapHandle { unsigned h; Map* Get(); };
struct World { char pad[0x9c]; MapHandle map; };
extern World* g_world;
struct Light {
    char pad0[8];
    Type* type;
    char padc[0x74 - 0xc];
    int category;
    char pad78[0xc];
    unsigned flags;
    char pad88[0xb4 - 0x88];
    Vec3 pos;
    char padc0[0x150 - 0xc0];
    int mode;
    Bounds bounds;
    char pad16c[0x30];
    float radius;
    char pad1a0[0xc];
    float extent;
    char pad1b0[0x4c0 - 0x1b0];
    String name, target;
    char pad4c8[0x570 - 0x4c8];
    String* exclude;
    int excludeCount;
    int GetCategory() const { return category; }
    void SetTarget(Light*);                                  // 00548330
    int GetValue(int, int);                                  // 00548100
    void SetFlags(unsigned);                                 // 00548190
};
struct Group {
    int pad[4];
    String* names;
    int count;
    char pad18[0x20];
    Refs refs;
};
struct Scene {
    char pad[0xc];
    Group* groups;
    int count;
    void Copy(Light*, int, int, int);                        // 007a3f60
};
namespace sr {
struct srLightManager {
    V4(v0) virtual void v04(); virtual void Update(Light*);
    V16(v1)
    virtual Light* Find(const String&);
    virtual Light* Get(int);
    virtual int Count();
    char pad4[0xd0 - 4];
    unsigned scene;
    char padD4[0x26c - 0xd4];
    CriticalSection cs;
    char pad284[0x2d0 - 0x284];
    int count;
    int pad2d4;
    Light** lights;
    bool Valid(int);                                        // 007a5fa0
    void ctor_dtor(bool);
};
#undef V4
#undef V16

// FUNCTION: 00708ad0
void srLightManager::ctor_dtor(bool rebuild)
{
    Map* map = 0;
    int regions = 0;
    if (g_world) {
        Map* m = g_world->map.Get();
        if (m && m->type->IsAncestorOf(g_mapType)) {
            map = m;
            regions = map->count;
            for (int i = 0; i < regions; ++i)
                map->handles[i].Get()->Reset();
        }
    }
    Lock lock(&cs);
    int n = count;
    for (int i = 0; i < n; ++i) {
        Light* light = lights[i];
        if (!light->target.Blank()) {
            Light* target = Find(light->target);
            if (target) light->SetTarget(target);
        }
        if (!(light->flags & 0x400) && !light->name.Blank()) {
            wchar_t prefix[] = L"sn_";
            if (light->name.StartsWith(prefix, 3) &&
                wcsnlen(light->name.Str(), 0x7fffffff) >= 4 && map) {
                Vec3 pos(light->pos);
                Region* region = map->At(pos);
                if (region && region->type->IsAncestorOf(g_regionType)) {
                    String name(light->name.Str() + 3);
                    if (((int*)name.s)[-1] > 1) name = name.s;
                    region->SetName(name);
                }
            }
        }
    }
    if (map) {
        for (int i = 0; i < regions; ++i)
            map->handles[i].Get()->Clear();
    }
    for (int i = 0; i < n; ++i) {
        Light* light = lights[i];
        if (!light->type->IsAncestorOf(g_markerType)) continue;
        Vec3 pos(light->pos);
        Region* region = map->At(pos);
        if (!region || !region->type->IsAncestorOf(g_regionType)) continue;
        unsigned index = region->index;
        for (int j = 0; j < light->excludeCount; ++j) {
            for (unsigned k = 0; (int)k < regions; ++k) {
                if (index == k) continue;
                if (map->handles[k].Get()->name != light->exclude[j]) continue;
                region->mask[k >> 5] &= ~(1u << (k & 31));
                break;
            }
        }
    }
    if (rebuild) {
        Scene* s = Resolve<Scene>(scene);
        if (s) {
            int groups = s->count;
            for (int i = 0; i < groups; ++i) {
                Group& group = s->groups[i];
                int num = group.count;
                group.refs.Resize(num);
                for (int j = 0; j < num; ++j) {
                    group.refs.data[j].id = 0;
                    String& key = group.names[j];
                    if (!key.Blank()) {
                        Light* light = Find(key);
                        if (light) s->Copy(light, i, j, 0);
                    }
                }
            }
        }
        if (regions) {
            const int total = Count();
            for (int i = 0; i < total; ++i) {
                Light* light = Get(i);
                int mode = light->mode;
                if (Valid(light->GetCategory()) && (mode == 1 || mode == 2) &&
                    (light->flags & 0x2000) && !(light->flags & 0x20000)) {
                    Bounds bounds;
                    float z = g_zero;
                    bounds.lo.x=z; bounds.lo.y=z; bounds.lo.z=z;
                    bounds.hi.x=z; bounds.hi.y=z; bounds.hi.z=z;
                    bool first = true;
                    for (int j = 0; j < regions; ++j) {
                        if (light->GetValue(j, -1)) {
                            Region* region = map->handles[j].Get();
                            Bounds box;
                            box.FromBox(region->GetBox());
                            if (first) {
                                bounds = box;
                                first = false;
                            } else bounds.Extend(box);
                        }
                    }
                    Vec3 pos(light->pos);
                    float r = light->radius > light->extent ? light->radius : light->extent;
                    Bounds local;
                    local.lo.x = pos.x - r;
                    local.hi.x = pos.x + r;
                    local.lo.y = pos.y - r;
                    local.hi.y = pos.y + r;
                    local.lo.z = pos.z - r;
                    local.hi.z = pos.z + r;
                    if (!first) {
                        bounds.Clip(local);
                        light->bounds = bounds;
                        light->SetFlags(0x8000000);
                        Update(light);
                    }
                }
            }
        }
    }
}
}
