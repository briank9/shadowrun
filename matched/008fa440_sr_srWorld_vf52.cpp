// STATUS: MATCH
// DOES: [Map] Creates an object that the map data places in the world.
// NAME: sr::srWorld::CreatePlacedObject

#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Quat {
    float x,y,z,w;
    Quat(const Vec3& angles);
};
struct __declspec(align(16)) Transform {
    float matrix[9];
    Vec3 position;
    Transform(const Vec3& angles);
};
struct Type { bool IsA(Type*); };
extern Type *g_objectType, *g_eventType;
struct Descriptor { int pad[2]; Type* type; };
struct Key {
    int key;
    Key(int);
    Descriptor* GetDescriptor();
};
struct Record {
    V4(a) V4(b)
    virtual void* GetOptions();
    int pad[2];
    Key descriptor;
    Vec3 resource;
    Vec3 position;
    Vec3 angles;
    int id;
    int pad2[2];
    int a, b;
    unsigned flags;
    int mode;
    bool immediate;
};
struct Entity {
    V16(a) V4(b)
    virtual void SetMode(int);
    V16(c) V16(d) V16(e) V16(f)
    virtual void v55();
    virtual void Enable(int);
    char pad[0x24];
    int field28, field2c;
};
struct EntityHandle {
    int value;
    Entity* Resolve();
};
struct Instance;
typedef void (__thiscall* SetFn)(Instance*, const Key&);
struct InstanceVT { void* prefix[60]; SetFn SetKey; };
struct Instance {
    InstanceVT* vt;
    char pad[0x80];
    EntityHandle entity;
};
struct Kind { int value; Kind(int v) : value(v) {} };
void CloneFromTemplate();
struct Event {
    virtual void v0();
    virtual void v1();
    virtual void Start();
    char pad[0x80];
    Key key;
    char pad2[0x78];
    Event(const Vec3&, const Kind&, int, int, const Transform&, int, int, void (*)());
    void SetId(int id) { Key tmp(id); key = tmp; }
    static void* operator new(unsigned);
    static void operator delete(void*);
};
extern int g_defaults;
Instance* CreateInstance(const Vec3&, const Vec3&, const Vec3&, int, const Key&,
                         int, const int*, int, void*, const WString&, int);
namespace gaia {
struct gaiaWorld {
    virtual Entity* vf52(Record*, int);
};
}
namespace sr {
struct srWorld : gaia::gaiaWorld {
    Entity* Create(const Vec3&, const Vec3&, const Quat&, int);
    virtual Entity* vf52(Record*, int);
};

// FUNCTION: 008fa440
Entity* srWorld::vf52(Record* record, int arg)
{
    Entity* result = 0;
    if (record->immediate) {
        Instance* instance;
        {
            WString name(L"");
            Key key(0);
            instance = CreateInstance(record->resource, record->position, record->angles,
                    0, key, 0, &g_defaults, 0, record->GetOptions(), name, 0);
        }
        SetFn* set = &instance->vt->SetKey;
        (*set)(instance, Key(record->id));
        Entity* obj = instance->entity.Resolve();
        if (record->flags & 1) obj->Enable(1);
        return obj;
    }
    Descriptor* descriptor = record->descriptor.GetDescriptor();
    if (descriptor->type->IsA(g_objectType)) {
        Quat q(record->angles);
        Entity* obj = Create(record->resource, record->position, q, 4);
        if (obj) {
            obj->field28 = record->a;
            obj->field2c = record->b;
            obj->SetMode(record->mode);
        }
        result = obj;
    } else if (descriptor->type->IsA(g_eventType)) {
        Transform transform(record->angles);
        transform.position = record->position;
        Event* event = new Event(record->resource, Kind(3), 0, 0, transform, 0, 0, CloneFromTemplate);
        event->SetId(record->id);
        event->Start();
    } else {
        result = gaiaWorld::vf52(record, arg);
    }
    return result;
}
}
