// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Lights] Notes for every part of the level which character shadows reach it in this frame.
// NAME: sr::srLightManager::UpdateShadowSectors
#include <new>

struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                                      // 0x011e86e0
extern void* g_heap;                                               // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();     // 0x466680
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    int Capacity() const { return capacity; }
    ~Array() { if (data) delete[] data; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
            if (n > 0) {
                T* nd = new (g_allocDesc) T[n];
                Array& old = *this;
                if (old.data) {
                    int c = keep < old.capacity ? keep : old.capacity;
                    while (c) { --c; nd[c] = old.data[c]; }
                    delete[] old.data;
                }
                data = nd;
            } else {
                delete[] data;
                data = 0;
            }
            capacity = n;
        }
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) {}
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.Capacity()) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline int PushBack(const T& item) {
        int index = count;
        SetCount(index + 1);
        arr.data[index] = item;
        return index;
    }
};
struct Vector3 {
    float x, y, z;
    __forceinline Vector3& operator=(const Vector3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct __declspec(align(16)) Vector4 {
    float x, y, z, w;
    __forceinline Vector4& operator=(const Vector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct __declspec(align(16)) Transform {
    Vector4 a;
    Vector4 b;
    Vector3 c;
};

struct Sector {
    char pad[0x1cc];
    Vec<Transform> transforms;
};
struct HandleEntry { Sector* obj; unsigned tag; };
extern HandleEntry g_handles[];                        // 0x11e8cf0
__forceinline Sector* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Sector* o = q->obj;
    unsigned t = q->tag;
    unsigned key = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return e.obj;
    return 0;
}

struct Scene {
    char pad[0x174];
    unsigned* handles;
    unsigned count;
    char pad17c[0x1fc - 0x17c];
    Vec<Transform> transforms;
    unsigned Count() const { return count; }
    int CollectSectors(Vec<short>&, const Transform&);    // 0x4d0eb0
    __forceinline Sector* GetSector(unsigned i) {
        unsigned* handle = &handles[i];
        return Resolve(&g_handles[*handle & 0xffff], *handle);
    }
};
struct SceneRef { Scene* Get(); };                       // 0x4eb140
struct World { char pad[0x9c]; SceneRef scene; };
extern World* g_world;                                  // 0x12790c4
struct Light { char pad[0x40]; Transform transform; };
struct Node { char pad[0xc]; Light* light; };
struct LightTable {
    char pad[0x2c];
    Vec<Node*> lights;
};
extern LightTable* g_lightTable;                         // 0x1277b7c
struct LightManager {
    char pad[0x38];
    int count;
    void UpdateSectors();
};

// FUNCTION: 00728d80
void LightManager::UpdateSectors()
{
    if (!g_world) return;
    Scene* scene = g_world->scene.Get();
    if (!scene) return;
    scene->transforms.SetCount(0);
    for (unsigned i = 0; i < scene->Count(); ++i)
        scene->GetSector(i)->transforms.SetCount(0);
    Vec<short> sectors;
    LightTable* table = g_lightTable;
    for (int i = 0; i < count && i < table->lights.count; ++i) {
        const Transform& t = table->lights.arr.data[i]->light->transform;
        int n = scene->CollectSectors(sectors, t);
        if (n > 0) {
            Vec<Transform>& dst = scene->transforms;
            dst.PushBack(t);
        }
        for (int j = 0; j < n; ++j)
            scene->GetSector(sectors.arr.data[j])->transforms.PushBack(t);
    }
}
