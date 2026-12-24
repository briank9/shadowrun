// STATUS: MATCH
// DOES: [Effects] Lays a new decal, such as a bullet hole, onto the level at a given place.
// NAME: Adept::DecalManager::AddDecal
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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
    template<class K> __forceinline int Find(const K& k) {
        int i = 0;
        for (; i < capacity; i++) {
            if (data[i]->Equal(k)) break;
        }
        return i;
    }
};

struct StrBuf {
    char* s;
    ~StrBuf();                                              // 0x40114f
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
    StrBuf* p;
    int cap;
    ~MsgArray() { if (p != 0) delete[] p; }
};
struct ParamErrorBase {
    MsgArray msgs;
    virtual ~ParamErrorBase() {}
};
struct ErrorLog : ParamErrorBase {
    int count;
    char buf[0x6608];
    ErrorLog();                                             // 0x485b10
};

struct Guard {
    void* cs;
    Guard(void* c) { cs = c; EnterCriticalSection(c); }
    ~Guard() { LeaveCriticalSection(cs); }
};
struct Key { unsigned __int64 v; };
struct Lookup;
struct Table {
    int handle;
    Lookup* Table_LookupByHandle();
};
struct Bound { float value; };
struct Resource {
    char pad0[0x40];
    int size;
    float probability;
    int field48;
    int count;
    int pad50[2];
    Bound low, high;
    int field60;
    Table table;
    Key key;
    bool Class_NormalizeCoords();
};
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Transform {
    char pad0[0x24];
    Vec3 position;
};
struct Points {
    int pad[0x48/4];
    void SetCount(int n);
};
struct Records {
    void SetCount(int n);
};
struct DecalSet {
    char pad0[0xf8];
    Key key;
    bool Equal(const Key& k) const { return key.v == k.v; }
    void Arrays_ResizeDual(int n);
    void Class_SetPairAt0xF8(const Key& key, Lookup* lookup);
    void RingBuf_PushRecords(Records& records, void* context);
};
struct ResId;
Resource* Resource_LoadAndPublish(ResId* id, ErrorLog* log);
DecalSet* Decal_CreateSet(int n);
int Rand_NextWord();
extern const float g_randScale;
inline float RandF() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
float Math_LerpWithFactor(Bound a, Bound b);              // 0x4b2600

namespace Adept {
struct DecalManager {
    char pad0[0xc0];
    char cs[0x1c];
    Array<DecalSet*> sets;
    Points points;
    Records records;
    bool Gather(Resource*, float, const Vec3&, Points&);  // 0x507960
    bool Build(Resource*, float, const Transform*, Records&, Points&);  // 0x508340
    void Add(ResId* id, const Transform* transform, void* context);
};

// FUNCTION: 00509930
void DecalManager::Add(ResId* id, const Transform* transform, void* context)
{
    ErrorLog log;
    Resource* resource = Resource_LoadAndPublish(id, &log);
    if (!resource || log.count > 0)
        return;
    if (RandF() > resource->probability)
        return;

    Guard guard(cs);
    if (resource->count < 1)
        return;
    int i = sets.Find(resource->key);
    if (i == sets.capacity) {
        sets.Resize(i + 1);
        DecalSet*& slot = sets.data[i];
        slot = Decal_CreateSet(4);
        sets.data[i]->Arrays_ResizeDual(resource->size);
        DecalSet*& target = sets.data[i];
        target->Class_SetPairAt0xF8(resource->key, resource->table.Table_LookupByHandle());
    }
    if (!resource->Class_NormalizeCoords())
        return;
    float size = Math_LerpWithFactor(resource->low, resource->high);
    points.SetCount(0);
    Vec3 pos(transform->position);
    if (Gather(resource, size, pos, points)) {
        records.SetCount(0);
        if (Build(resource, size, transform, records, points))
            sets.data[i]->RingBuf_PushRecords(records, context);
    }
}
}
