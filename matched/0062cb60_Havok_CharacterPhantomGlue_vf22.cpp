// STATUS: MATCH
// FILLER: the property getter is declared with an explicit out pointer (same call as a return by value); SameOwner returns through two exits, that makes no code but sets the base/index order.
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Notes a hard contact of a character with another object, with a pause between two of them.
// NAME: Havok::CharacterPhantomGlue::OnContactAdded
#include <math.h>
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline Vec4() {}
    __forceinline Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline void Negate() { x = -x; y = -y; z = -z; }
};
void __cdecl Vec4ToVec3(Vec3* out, const Vec4* in);        // 0x609fb0
struct MaterialId { unsigned v; __forceinline MaterialId() {} __forceinline MaterialId(const MaterialId& o) : v(o.v) {} __forceinline MaterialId& operator=(const MaterialId& o) { v = o.v; return *this; } };
struct Shape;
MaterialId __cdecl GetMaterial(const Shape* s);            // 0x62dfe0
struct Contact {                                           // 0x34 bytes
    unsigned short m_material;
    float m_dist;                                          // +0x04
    float m_strength;                                      // +0x08
    MaterialId m_self;                                     // +0x0c
    MaterialId m_other;                                    // +0x10
    int pad14;
    Vec3 m_normal;                                         // +0x18
    Vec3 m_pos;                                            // +0x24
    bool m_used;                                           // +0x30
};
struct ContactArray { Contact* data; int capacity; };
struct GameObj;
struct Handle { unsigned h; GameObj* Get(); };             // 0x5bf270
struct GameBody { char pad0[0x14]; Handle m_owner; };
struct PropertyValue { int lo, hi; __forceinline PropertyValue() {} __forceinline GameBody* Body() const { return (GameBody*)lo; } };
struct HkBool { bool b; __forceinline HkBool(bool x) : b(x) {} __forceinline operator bool() const { return b; } };
struct Property { unsigned key; int pad; PropertyValue value; };
struct Entity {                                            // hkpWorldObject
    char pad0[0x4c];
    Property* m_properties;                                // +0x4c
    int m_numProperties;                                   // +0x50
    HkBool HasProperty(unsigned key) const;                // 0x60c780
    PropertyValue GetProperty(unsigned key) const;         // 0x60c720
    PropertyValue* GetProperty(PropertyValue* out, unsigned key) const;
    __forceinline bool Has(unsigned key) const {
        for (int i = 0; i < m_numProperties; ++i) if (m_properties[i].key == key) return true;
        return false;
    }
};
struct CdBody {
    const Shape* shape;
    int pad4, pad8;
    const CdBody* parent;                                  // +0x0c
    signed char ownerOffset;                               // +0x10
    __forceinline Entity* Owner() const {
        const CdBody* b = this;
        while (b->parent) b = b->parent;
        return (Entity*)((char*)b + b->ownerOffset);
    }
};
struct ContactPoint { Vec4 position; Vec4 normal; };
struct ContactEvent {
    const CdBody* bodyA;
    const CdBody* bodyB;
    int type;
    Entity* phantom;                                       // +0x0c
    const ContactPoint* point;                             // +0x10
    int pad14[2];
    float dist;                                            // +0x1c
    int pad20[4];
    unsigned material;                                     // +0x30
};
struct GameTimer { char pad0[0x30]; double m_now; };
extern GameTimer* g_timer;                                 // 0x126deec
struct CharacterPhantomGlue {
    char pad0[0x18];
    Entity* m_phantom;                                     // +0x18
    char pad1c[0x74];
    unsigned m_mask;                                       // +0x90
    ContactArray m_contacts;                               // +0x94
    float m_minDist;                                       // +0x9c
    float m_scaleDist;                                     // +0xa0
    float m_cooldown;                                      // +0xa4
    float m_lastTime;                                      // +0xa8
    void vf22(const ContactEvent& c);
};

__forceinline bool SameOwner(const Entity* other, const Entity* self) {
    PropertyValue v; other->GetProperty(&v, 0); GameObj* a = v.Body()->m_owner.Get();
    const PropertyValue* p = self->GetProperty(&v, 0);
    GameBody* gb = p->Body(); v.hi = p->hi;
    if (gb->m_owner.Get() == a) return true;
    return false;
}
__forceinline float Clamp01(float v) { return v < 0.0f ? 0.0f : (v > 1.0f ? 1.0f : v); }
__forceinline void ClampRef(float& s) { s = Clamp01(s); }
// FUNCTION: 0062cb60
void CharacterPhantomGlue::vf22(const ContactEvent& c) {
    if (c.type != 1) return;
    if (fabsf(c.dist) < m_minDist) return;
    float now = (float)g_timer->m_now;
    if (now < m_cooldown + m_lastTime) return;
    unsigned bit = 1; int slot = 0;
    for (; slot < m_contacts.capacity; bit <<= 1, ++slot) if (!(m_mask & bit)) break;
    if (slot == m_contacts.capacity) return;
    bool mine = true;
    if (c.phantom != m_phantom) mine = false;
    Entity* other;
    Entity* self;
    const Shape* selfShape;
    const Shape* otherShape;
    if (c.bodyA->Owner() == m_phantom) {
        other = c.bodyB->Owner();
        self = c.bodyA->Owner();
        selfShape = c.bodyA->shape;
        otherShape = c.bodyB->shape;
    } else {
        other = c.bodyA->Owner();
        self = c.bodyB->Owner();
        selfShape = c.bodyB->shape;
        otherShape = c.bodyA->shape;
    }
    if (other->Has(0) && self->HasProperty(0)) {
        if (SameOwner(other, self)) return;
    }
    m_lastTime = now;
    m_contacts.data[slot].m_material = (unsigned short)c.material;
    m_contacts.data[slot].m_dist = c.dist;
    m_contacts.data[slot].m_strength = c.dist / m_scaleDist;
    { float& s = m_contacts.data[slot].m_strength; s = Clamp01(s); }
    { Contact& k = m_contacts.data[slot]; k.m_self = GetMaterial(selfShape); }
    { Contact& k = m_contacts.data[slot]; k.m_other = GetMaterial(otherShape); }
    m_contacts.data[slot].m_used = true;
    Vec4 normal(c.point->normal);
    Vec4 pos(c.point->position);
    normal.w = 0.0f;
    if (mine) normal.Negate();
    Vec4ToVec3(&m_contacts.data[slot].m_normal, &normal);
    Vec4ToVec3(&m_contacts.data[slot].m_pos, &pos);
    m_mask |= bit;
}
