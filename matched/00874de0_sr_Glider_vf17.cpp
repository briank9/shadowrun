// STATUS: MATCH
// DOES: [Tech] Creates, shows or hides the wing model of the glider.
// NAME: sr::Glider::LateUpdate
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* entry, unsigned handle) {
    volatile HandleEntry* source = entry;
    void* object = source->obj;
    unsigned tag = source->tag;
    volatile HandleEntry copy;
    copy.obj = object;
    unsigned expected = handle;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = expected;
    if (a == b) return copy.obj;
    return 0;
}

struct Vec3 { float x, y, z; };
struct Frame { float matrix[9]; Vec3 pos; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromMatrix(const Frame*);
};
struct Type { bool IsAncestor(Type*); };
extern Type* g_type;
struct Object {
    int pad[2];
    Type* type;
    char pad_c[0x90-0xc];
    Frame frame;
    void SetFlag(int, int);
};
struct ObjectRef { unsigned h; Object* Resolve(); };
struct Slot { int pad; unsigned handle; };
struct SlotRef { unsigned h; Slot* Resolve(); };
struct Owner {
    int pad;
    unsigned handle;
    char pad8[0x60-8];
    ObjectRef object;
    char pad64[0x4f4-0x64];
    SlotRef slot;
    char pad4f8[0x984-0x4f8];
    float value;
    char pad988[0xf98-0x988];
    int state;
    bool IsEnabled_007d8ca0(int);
    bool IsActive();
    bool IsEntryActive();
};
struct Entity {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void Stop();
    unsigned handle;
    char pad8[0x60-8];
    ObjectRef object;
    char pad64[8];
    unsigned owner;
    char pad70[0x104-0x70];
    unsigned slot;
    char pad108[0x333-0x108];
    bool enabled;
};
struct Key { int a, b; };
extern Key g_invalid;
struct Config { char pad[0xf0]; Key key; };
struct ConfigRef { unsigned h; Config* Get(); };
struct Registry { Entity* Create(Key*, Vec3*, Quat*, int); };
extern Registry* g_registry;
struct Scene {
    virtual void v00();
    virtual void v01();
    virtual void Attach(Object*, Object*);
};
extern Scene* g_scene;

namespace sr {
struct Glider {
    char pad[0x1c];
    ConfigRef config;
    char pad20[8];
    unsigned hOwner;
    char pad2c[0x50-0x2c];
    unsigned hEntity;
    void vf17();
};

// FUNCTION: 00874de0
void Glider::vf17() {
    Owner* owner = (Owner*)ResolveMid(&g_HandleTable[hOwner & 0xffff], hOwner);
    bool enabled = owner->IsEnabled_007d8ca0(11);
    Entity* entity = (Entity*)ResolveMid(&g_HandleTable[hEntity & 0xffff], hEntity);
    if (enabled) {
        if (!entity) {
            Config* cfg = config.Get();
            Key* key = &cfg->key;
            if (key->a == g_invalid.a && key->b == g_invalid.b)
                return;
            Registry* registry = g_registry;
            Object* parent = owner->object.Resolve();
            const Frame* frame = &parent->frame;
            Vec3 pos;
            pos.x = frame->pos.x;
            pos.y = frame->pos.y;
            pos.z = frame->pos.z;
            Quat rotation;
            rotation.FromMatrix(frame);
            entity = registry->Create(&cfg->key, &pos, &rotation, 3);
            if (entity) hEntity = entity->handle;
            else hEntity = 0;

            Slot* slot = owner->slot.Resolve();
            if (owner) entity->owner = owner->handle;
            else entity->owner = 0;
            if (slot) entity->slot = slot->handle;
            else entity->slot = 0;
            entity->enabled = true;
            Object* child = entity->object.Resolve();
            g_scene->Attach(child, parent);
            return;
        }
    } else {
        if (!entity) return;
        entity->Stop();
    }

    if (!owner) return;
    Object* obj = entity->object.Resolve();
    if (!obj || !obj->type->IsAncestor(g_type)) return;
    if (owner->value == 1.0f) {
        obj->SetFlag(0xffff, -1);
    } else if (owner->state == 6) {
        obj->SetFlag(0xffff, -1);
    } else if (owner->IsActive() && owner->IsEntryActive()) {
        switch (owner->state) {
        case 2: case 3: case 5:
            obj->SetFlag(0xffff, -1);
            break;
        case 0: case 4:
            obj->SetFlag(0, -1);
            break;
        }
    } else {
        obj->SetFlag(0, -1);
    }
}
}
