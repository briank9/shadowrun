// STATUS: 43.7% complete callback, register allocation and spills differ around property and material lookups (1528/1533 bytes)
// DOES: [Physics] Records a new Havok contact of a rigid body in the first free slot: speed, intensity from 0 to 1, both materials, layer, normal and position. Contacts that are too slow or too soon after the last one are stored as inactive.
// Record a newly added Havok contact in the first free slot.
// The other body's material uses the root shape with the leaf shape key.
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4(const hkVector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
void Vec3_Copy(Vec3* dst, const hkVector4* src);  // 00609fb0

struct Clock { int pad[12]; double time; };
extern Clock* g_clock;                            // 0126deec

struct Object;
struct __declspec(align(8)) HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle {
    unsigned h;
    // The two lookups reload the handle on opposite sides of the object store.
    template<bool readAfterStore> __forceinline Object* get() const {
        volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
        Object* obj = p->obj;
        unsigned tag = p->tag;
        unsigned handle;
        if (!readAfterStore) handle = h;
        volatile HandleEntry e;
        e.obj = obj;
        if (readAfterStore) handle = h;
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
    hkEntity* getOwner() const {
        return (hkEntity*)((char*)this + ownerOffset);
    }
};
inline const hkCollidable* hkCdBody::getRootCollidable() const {
    const hkCdBody* body = this;
    while (body->parent) body = body->parent;
    return static_cast<const hkCollidable*>(body);
}

namespace Havok { struct RigidBodyGlue; }

struct hkPropertyValue {
    Havok::RigidBodyGlue* glue;
    unsigned hi;
    hkPropertyValue() : glue(0), hi(0) {}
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
    Material(const Material& m) : id(m.id) {}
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

inline void Clamp(float& value) {
    value = value < 0.0f ? 0.0f : value > 1.0f ? 1.0f : value;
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
    for (; i < contacts.size(); ++i, bit <<= 1)
        if (!(mask & bit)) break;
    if (i == contacts.size()) return;

    bool flip = false;
    if (event.callbackFiredFrom != body) flip = true;
    const hkCollidable* other;
    const hkShape* myShape;
    const hkShape* otherShape;
    unsigned myKey, otherKey;
    if (event.bodyA->getRootCollidable()->getOwner() == body) {
        other = event.bodyB->getRootCollidable();
        myShape = event.bodyA->shape;
        myKey = event.bodyA->shapeKey;
        otherShape = other->shape;
        const hkCdBody* const volatile& leaf = event.bodyB;
        otherKey = leaf->shapeKey;
    } else {
        other = event.bodyA->getRootCollidable();
        myShape = event.bodyB->shape;
        myKey = event.bodyB->shapeKey;
        otherShape = other->shape;
        otherKey = event.bodyA->shapeKey;
    }
    hkEntity* otherBody = other->getOwner();
    unsigned layer = other->collisionFilterInfo & 0x1f;
    if (otherBody->hasProperty(0)) {
        hkPropertyValue property = otherBody->getProperty(0);
        RigidBodyGlue* glue = property.glue;
        Object* otherObj = glue->handle.get<false>();
        if ((unsigned)otherObj < (unsigned)handle.get<true>()) active = false;
    }
    if (active) lastTime = now;

    if (event.type == hkContactPointAddedEvent::TYPE_MANIFOLD) {
        contacts[i].toi = false;
        contacts[i].id = static_cast<const hkManifoldPointAddedEvent&>(event).contactPointId;
        contacts[i].velocity = event.projectedVelocity;
        contacts[i].intensity = event.projectedVelocity / scale;
        Clamp(contacts[i].intensity);
        contacts[i].ownMaterial = GetMaterial(myShape, myKey);
        contacts[i].otherMaterial = GetMaterial(otherShape, otherKey);
        contacts[i].layer = layer;
        contacts[i].active = active;
        contacts[i].hasProperty5 = otherBody->hasProperty(5);

        hkVector4 normal = event.contactPoint->separatingNormal;
        hkVector4 position = event.contactPoint->position;
        normal.w = 0.0f;
        if (flip) {
            normal.x = -normal.x;
            normal.y = -normal.y;
            normal.z = -normal.z;
        }
        Vec3_Copy(&contacts[i].normal, &normal);
        Vec3_Copy(&contacts[i].position, &position);
        event.callbackFiredFrom->processContactCallbackDelay = 0;
        mask |= bit;
    } else {
        contacts[i].toi = true;
        contacts[i].velocity = event.projectedVelocity;
        contacts[i].intensity = event.projectedVelocity / scale;
        Clamp(contacts[i].intensity);
        Material& mat = contacts[i].ownMaterial;
        mat = GetMaterial(myShape, myKey);
        contacts[i].otherMaterial = GetMaterial(otherShape, otherKey);
        contacts[i].layer = layer;
        contacts[i].active = active;
        if (otherBody->hasProperty(5))
            contacts[i].hasProperty5 = true;
        else
            contacts[i].hasProperty5 = false;

        hkVector4 normal = event.contactPoint->separatingNormal;
        hkVector4 position = event.contactPoint->position;
        normal.w = 0.0f;
        if (flip) {
            normal.x = -normal.x;
            normal.y = -normal.y;
            normal.z = -normal.z;
        }
        Vec3_Copy(&contacts[i].normal, &normal);
        Vec3_Copy(&contacts[i].position, &position);
        mask |= bit;
    }
}
}
