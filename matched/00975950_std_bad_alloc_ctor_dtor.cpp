// STATUS: MATCH
// DOES: [Lights] Rebuilds the light sample of every active lit entity: finds the usable lights that reach it, stores each one's weight and amount, normalizes the weights, then updates the sample's bounds and keeps a copy.
// NAME: EntityLighting::CollectLights (own name)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void* heap); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();    // 0x466680
inline void* operator new[](unsigned bytes, AllocDesc& desc) {     // 0x4010e1
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
    Vec() : count(0), reserved(0) {}
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& a) : x(a.x), y(a.y), z(a.z) {}
    Vec3& operator=(const Vec3& a) { x = a.x; y = a.y; z = a.z; return *this; }
};
struct AmbientTerm {
    float x, y, z, w;
    AmbientTerm() {}
    AmbientTerm& operator=(const AmbientTerm& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
};
struct TypeNode { bool IsAncestorOf(TypeNode* other); };  // 0x488ca0
extern TypeNode* g_litEntityType;                         // 0x12799bc
extern TypeNode* g_modelType;                             // 0x1959f38
extern TypeNode* g_lightType;                             // 0x1279a78
struct GameObject {
    int vptr;
    unsigned handle;
    TypeNode* type;
    GameObject* owner;
};
struct InfluenceLight : GameObject {
    char pad10[0x84 - 0x10];
    unsigned flagsLow : 18;
    unsigned disabled : 1;
    unsigned flagsHigh : 13;
    char pad88[0x150 - 0x88];
    int type150;
    bool IsRuntimeType() const { switch (type150) { case 1: case 2: case 3: case 4: return true; } return false; }
    bool Usable() const { switch (type150) { case 1: case 2: case 3: case 4: return !disabled; } return false; }
    bool Enabled() const { return !disabled; }
    float ComputeWeight(const GameObject* target, bool clamp);                      // 0x54ceb0
    float ComputeFalloff(const Vec3& eye, const GameObject* target, bool clamp);    // 0x54d0f0
};
struct LightInfluence {
    InfluenceLight* light;
    float weight, amount;
};
struct __declspec(align(16)) LightSample {
    int index;
    unsigned handle;
    Vec<LightInfluence> influences;
    __declspec(align(16)) AmbientTerm ambient;
    Vec3 axis;
    float pad3c;
    float falloff;
    float pad44[3];
    Vec3 center;
    float radius;
    Vec3 direction;
    float distance;
    float scale;
    float pad74[3];
    LightSample() : handle(0) {}                          // 0x974490
    ~LightSample();                                       // 0x704cd0
    __declspec(noalias) LightSample& operator=(const LightSample& o);         // 0x975060
    __declspec(noalias) void UpdateBounds();                                  // 0x973e00
};
extern const float g_minWeight;                           // 0xf1b174
struct __declspec(align(8)) HandleEntry { GameObject* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline GameObject* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    GameObject* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return const_cast<HandleEntry&>(e).obj;
    return 0;
}
struct LitEntity {
    char pad0[0x70];
    AmbientTerm ambient;
    Vec3 axis;
    char pad8c[4];
    unsigned handle;
    char pad94[0xcc - 0x94];
    int sampleIndex, sampleIndex2;
    char padD4[0xf0 - 0xd4];
    int LightCount(int range);             // 0x7a5f50
    unsigned GetIndexedItem(unsigned i);   // 0x7a6680
};
struct EntityLighting {
    char pad[0x48];
    Vec<LightSample> samples;
    char pad58[0xfc - 0x58];
    int range;
    char pad100[0x10c - 0x100];
    LitEntity* entities;
    char pad110[0x128 - 0x110];
    int activeCount, activeReserved;
    int* active;
    void CollectLights(const Vec3& eye);
};
inline LightSample::~LightSample() {}

// FUNCTION: 00975950
void EntityLighting::CollectLights(const Vec3& eye)
{
    int n = activeCount;
    for (int i = 0; i < n; ++i) {
        int id = active[i];
        LitEntity& entity = entities[id];
        entity.sampleIndex = -1;
        entity.sampleIndex2 = -1;
        GameObject* object = Resolve(&g_HandleTable[entity.handle & 0xffff], entity.handle);
        if (object && object->type->IsAncestorOf(g_litEntityType) && object->owner && object->owner->type->IsAncestorOf(g_modelType)) {
            LightSample sample;
            sample.index = id;
            sample.handle = object->handle;
            sample.falloff = 0.0f;
            sample.scale = 1.0f;
            float total = 0.0f;
            int lights = entity.LightCount(range);
            for (int j = 0; j < lights; ++j) {
                unsigned item = entity.GetIndexedItem(j);
                LitEntity& source = entities[item & 0xffff];
                InfluenceLight* light = (InfluenceLight*)Resolve(&g_HandleTable[source.handle & 0xffff], source.handle);
                if (light && light->type->IsAncestorOf(g_lightType) && light->Usable()) {
                    float weight = light->ComputeWeight(object, true);
                    sample.falloff += light->ComputeFalloff(eye, object, true);
                    LightInfluence influence;
                    influence.light = light;
                    influence.weight = weight;
                    influence.amount = (float)((float)((item >> 20) & 0x3ff) / 1023.0);
                    total += weight;
                    sample.influences.PushBack(influence);
                }
            }
            int count = sample.influences.count;
            if (count > 0) {
                LightInfluence* data = sample.influences.arr.data;
                if (total > g_minWeight && count > 1) {
                    for (int j = 0; j < count; ++j) data[j].weight /= total;
                } else {
                    data[0].weight = 1.0f;
                    for (int j = 1; j < count; ++j) data[j].weight = 0.0f;
                }
            }
            sample.UpdateBounds();
            sample.axis = entity.axis;
            sample.ambient = entity.ambient;
            samples.PushBack(sample);
        }
    }
}
