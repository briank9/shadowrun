// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Records a new Havok contact of a rigid body in the first free slot: speed, intensity from 0 to 1, both materials, layer, normal and position. Contacts that are too slow or too soon after the last one are stored as inactive.
// The other body's material uses the root shape with the leaf shape key.
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4(const hkVector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    __forceinline void Negate() { x = -x; y = -y; z = -z; }
};
void Vec3_Copy(Vec3* dst, const hkVector4* src);  // 00609fb0

struct Clock { int pad[12]; double time; };
extern Clock* g_clock;                            // 0126deec

struct Object;
struct __declspec(align(8)) HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle {
    unsigned h;
    __forceinline Object* Get() const {
        volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
        Object* obj = p->obj;
        unsigned tag = p->tag;
        unsigned handle;

        volatile HandleEntry e;
        e.obj = obj;
        handle = h;
        e.tag = tag;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = handle;
        if (a == b) return e.obj;
        return 0;
    }
};

struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
    operator bool() const { return value != 0; }
};
struct hkShape;
struct hkEntity;
struct hkCollidable;
struct hkCdBody {
    const hkShape* shape;
    unsigned shapeKey;
    const void* motion;
    const hkCdBody* parent;
    const hkCollidable* getRootCollidable() const;
};
struct hkCollidable : hkCdBody {
    signed char ownerOffset;
    char pad11[11];
    unsigned collisionFilterInfo;
    __forceinline unsigned Layer() const { return collisionFilterInfo & 0x1f; }
    hkEntity* getOwner() const {
        return (hkEntity*)((char*)this + ownerOffset);
    }
};
inline const hkCollidable* hkCdBody::getRootCollidable() const {
    const hkCdBody* body = this; while (body->parent) body = body->parent; return static_cast<const hkCollidable*>(body);
}

namespace Havok { struct RigidBodyGlue; }

struct hkPropertyValue {
    Havok::RigidBodyGlue* glue;
    unsigned hi;
    hkPropertyValue() {}
};
struct hkProperty {
    int key;
    unsigned pad;
    hkPropertyValue value;
};
struct hkEntity {
    char pad00[0x4c];
    hkProperty* properties;
    int propertyCount;
    char pad54[0x16];
    unsigned short processContactCallbackDelay;

    __forceinline hkBool hasProperty(int key) const {
        for (int i = 0; i < propertyCount; ++i)
            if (properties[i].key == key) return true;
        return false;
    }
    hkPropertyValue getProperty(int key) const;   // 0060c720
};

struct hkContactPoint { hkVector4 position, separatingNormal; };
struct hkContactPointAddedEvent {
    enum Type { TYPE_TOI, TYPE_MANIFOLD };
    const hkCdBody* bodyA;
    const hkCdBody* bodyB;
    Type type;
    hkEntity* callbackFiredFrom;
    const hkContactPoint* contactPoint;
    void* cache;
    void* properties;
    float projectedVelocity;
    int pad20[4];
};
struct hkManifoldPointAddedEvent : hkContactPointAddedEvent {
    unsigned short contactPointId;
};

struct Material {
    int id;
    Material(int v) : id(v) {}
    Material() {} Material(const Material& m) : id(m.id) {} 
};
Material GetMaterial(const hkShape* shape, unsigned key);  // 0062e6d0

struct Contact {
    unsigned short id;
    float velocity;
    float intensity;
    Material ownMaterial;
    Material otherMaterial;
    unsigned layer;
    Vec3 normal;
    Vec3 position;
    bool active;
    bool hasProperty5;
    bool toi;
};

__forceinline float Clamp01(float v) { return v < 0.0f ? 0.0f : (v > 1.0f ? 1.0f : v); }
inline void Clamp(float& value) {
    value = Clamp01(value);
}

namespace Havok {
struct RigidBodyGlue {
    char pad00[0x14];
    Handle handle;
    hkEntity* body;
    char pad1c[0xc];
    unsigned mask;
    struct ContactArray {
        Contact* data;
        int capacity;
        Contact& operator[](int i) const { return data[i]; }
        int size() const { return capacity; }
    } contacts;
    float threshold;
    float scale;
    float interval;
    float lastTime;

    void vf22(const hkContactPointAddedEvent& event);
};

// FUNCTION: 00616410
void RigidBodyGlue::vf22(const hkContactPointAddedEvent& event)
{
    bool active = true;
    if ((float)fabs(event.projectedVelocity) < threshold)
        active = false;
    float now = (float)g_clock->time;
    if (now < interval + lastTime)
        active = false;
    unsigned bit = 1;
    int i = 0;
    for (; i < contacts.capacity; bit <<= 1, ++i)
        if (!(mask & bit)) break;
    if (i == contacts.size()) return;

    bool flip = false;
    if (event.callbackFiredFrom != body) flip = true;
    const hkCollidable* other; const hkShape* myShape; const hkShape* otherShape; unsigned myKey, otherKey;
    hkEntity* otherBody; unsigned layer;
    if (event.bodyA->getRootCollidable()->getOwner() == body) {
        other = event.bodyB->getRootCollidable();
        otherBody = other->getOwner();
        myShape = event.bodyA->shape;
        myKey = event.bodyA->shapeKey;
        otherShape = other->shape;
        otherKey = event.bodyB->shapeKey;
        layer = other->Layer();
    } else {
        other = event.bodyA->getRootCollidable();
        otherBody = other->getOwner();
        myShape = event.bodyB->shape;
        myKey = event.bodyB->shapeKey;
        otherShape = other->shape;
        otherKey = event.bodyA->shapeKey;
        layer = other->Layer();
    }
    if (otherBody->hasProperty(0)) {
        hkPropertyValue v = otherBody->getProperty(0);
        if ((unsigned)v.glue->handle.Get() < (unsigned)handle.Get()) active = false;
    }
    if (active) lastTime = now;

    if (event.type == hkContactPointAddedEvent::TYPE_MANIFOLD) {
        contacts[i].toi = false;
        contacts[i].id = static_cast<const hkManifoldPointAddedEvent&>(event).contactPointId;
        contacts[i].velocity = event.projectedVelocity;
        contacts[i].intensity = event.projectedVelocity / scale;
        Clamp(contacts[i].intensity);
        { Contact& k = contacts[i]; k.ownMaterial = GetMaterial(myShape, myKey); }
        { Contact& k = contacts[i]; k.otherMaterial = GetMaterial(otherShape, otherKey); }
        contacts[i].layer = layer;
        contacts[i].active = active;
        contacts[i].hasProperty5 = otherBody->hasProperty(5);
        hkVector4 normal(event.contactPoint->separatingNormal);
        hkVector4 position(event.contactPoint->position);
        normal.w = 0.0f;
        if (flip) normal.Negate();
        Vec3_Copy(&contacts[i].normal, &normal);
        Vec3_Copy(&contacts[i].position, &position);
        event.callbackFiredFrom->processContactCallbackDelay = 0;
    } else {
        contacts[i].toi = true;
        contacts[i].velocity = event.projectedVelocity;
        contacts[i].intensity = event.projectedVelocity / scale;
        Clamp(contacts[i].intensity);
        { Contact& k = contacts[i]; k.ownMaterial = GetMaterial(myShape, myKey); }
        { Contact& k = contacts[i]; k.otherMaterial = GetMaterial(otherShape, otherKey); }
        contacts[i].layer = layer;
        contacts[i].active = active;
        contacts[i].hasProperty5 = otherBody->hasProperty(5);
        hkVector4 normal(event.contactPoint->separatingNormal);
        hkVector4 position(event.contactPoint->position);
        normal.w = 0.0f;
        if (flip) normal.Negate();
        Vec3_Copy(&contacts[i].normal, &normal);
        Vec3_Copy(&contacts[i].position, &position);
    }
    mask |= bit;
}
}
