// STATUS: MATCH
// DOES: [Camera] Loads the camera paths that belong to the type and state of the watched character.
// NAME: sr::CameraManager::LoadCameraPaths
typedef unsigned __int64 Id;
extern const Id g_invalid;
struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
struct ErrorLog {
    char data[0x6618];
    ErrorLog();
    ~ErrorLog();
};
struct Stream {
    char data[0x38];
    Stream(const Id&, bool, bool);
    ~Stream();
};
extern void* g_class;
Resource* Serial_CreateObjectFromClass(Stream&, ErrorLog&, int, void*);

extern const float g_zeroF, g_oneF;
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Transform {
    float m[9];
    Vec3 position;
    Transform() {
        float z = g_zeroF;
        float o = g_oneF;
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        position.x = z; position.y = z; position.z = z;
    }
};

struct Params {
    char pad[0x880];
    Id normalA, normalB, alternateA, alternateB;
};
struct Entry { char pad[0x10]; unsigned short key; };
struct EntryHandle { unsigned value; Entry* Get(); };
struct ParamHandle { unsigned value; Params* Get(); };
struct Source {
    char pad[0x1c];
    ParamHandle params;
    char pad20[0xa0 - 0x20];
    EntryHandle entry;
    bool UseAlternate(Params*);
    Vec3 GetPositionWithOffset();
};
struct Entity;
struct EntityHandle { Entity* Resolve(); };
struct Table {
    char pad[0x108];
    int count, capacity;
    EntityHandle* items;
};
struct TableHandle { unsigned value; Table* Get(); };
struct Controller {
    char pad[0xc];
    TableHandle table;
    char pad10[0x12c - 0x10];
    Resource* first;
    Resource* second;
    int pad134;
    Id currentA, currentB;
    int pad148;
    void* active;
    void Attach(const Transform&, Entity*, unsigned short);
    void Net_ApplyConnectParams(Source*);
};

// FUNCTION: 008f44a0
void Controller::Net_ApplyConnectParams(Source* source)
{
    if (!source) return;
    Params* p = source->params.Get();
    if (source->UseAlternate(p)) {
        // The alternate path updates only the second cached ID.
        const Id& a = p->alternateA;
        if (a != g_invalid && currentA != a) {
            if (first) first->Release();
            ErrorLog errors;
            Stream input(a, true, true);
            first = Serial_CreateObjectFromClass(input, errors, 4, g_class);
        }
        const Id& b = p->alternateB;
        if (b != g_invalid && currentB != b) {
            if (second) second->Release();
            ErrorLog errors;
            Stream input(b, true, true);
            second = Serial_CreateObjectFromClass(input, errors, 4, g_class);
            currentB = b;
        }
    } else {
        const Id& a = p->normalA;
        if (a != g_invalid && currentA != a) {
            if (first) first->Release();
            ErrorLog errors;
            Stream input(a, true, true);
            first = Serial_CreateObjectFromClass(input, errors, 4, g_class);
            currentA = a;
        }
        const Id& b = p->normalB;
        if (b != g_invalid && currentB != b) {
            if (second) second->Release();
            ErrorLog errors;
            Stream input(b, true, true);
            second = Serial_CreateObjectFromClass(input, errors, 4, g_class);
            currentB = b;
        }
    }
    if (!active) {
        Table* t = table.Get();
        if (t && t->count > 0) {
            Entity* entity = t->items->Resolve();
            if (entity) {
                Vec3 pos = source->GetPositionWithOffset();
                Transform transform;
                transform.position = pos;
                Entry* entry = source->entry.Get();
                if (entry) Attach(transform, entity, entry->key);
            }
        }
    }
}
