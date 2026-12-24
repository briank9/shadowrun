// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Loading] Loads the physics body of a character, with its ragdoll when it has one.
// NAME: Havok::CharacterPhantomGlue::Load
#include <math.h>
typedef float hkReal;
extern const float kEps;                                   // 0xf1b174, 0.0001f
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0) { x = a; y = b; z = c; w = d; }
};
struct Archive {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10(); virtual void vf14();
    virtual void read(void* dst, int size);                // +0x18
};
struct LoadContext { char pad0[0xc]; int m_mode; };
struct GameWorld;
extern GameWorld* g_world;                                 // 0x12790c4
struct ClassInfo;
extern const ClassInfo* g_glueClass;                                 // 0x1279fc4
extern const ClassInfo* g_grappleClass;                              // 0x1279fc0
struct Key {
    unsigned value;
    Key(const Key& key, const ClassInfo* info);            // 0x48dec0
};
union PropertyValue { unsigned __int64 m_data; __forceinline PropertyValue(void* p) { m_data = (unsigned)p; } };
struct Phantom {
    void addReference();                                   // 0xac1810
    void addProperty(unsigned key, PropertyValue value);   // 0xac1870
};
struct hkpCharacterProxyCinfo {
    __forceinline hkpCharacterProxyCinfo() {
        m_position.set(0.0f, 0.0f, 0.0f);
        m_velocity.set(0.0f, 0.0f, 0.0f);
        m_dynamicFriction = 1.0f;
        m_staticFriction = 0.0f;
        m_keepContactTolerance = 0.1f;
        m_up.set(0.0f, 1.0f, 0.0f);
        m_extraUpStaticFriction = 0.0f;
        m_extraDownStaticFriction = 0.0f;
        m_shapePhantom = 0;
        m_keepDistance = 0.05f;
        m_contactAngleSensitivity = 10.0f;
        m_userPlanes = 4;
        m_maxCharacterSpeedForSolver = 10;
        m_characterStrength = 3.40282e38f;
        m_characterMass = 0;
        m_maxSlope = 3.14159265358979f * .5f;
        m_penetrationRecoverySpeed = 1.0f;
        m_maxCastIterations = 10;
        m_refreshManifoldInCheckSupport = false;
    }
    hkVector4 m_position;
    hkVector4 m_velocity;
    hkReal m_dynamicFriction;
    hkReal m_staticFriction;
    hkReal m_keepContactTolerance;
    hkVector4 m_up;
    hkReal m_extraUpStaticFriction;
    hkReal m_extraDownStaticFriction;
    Phantom* m_shapePhantom;
    hkReal m_keepDistance;
    hkReal m_contactAngleSensitivity;
    unsigned int m_userPlanes;
    hkReal m_maxCharacterSpeedForSolver;
    hkReal m_characterStrength;
    hkReal m_characterMass;
    hkReal m_maxSlope;
    hkReal m_penetrationRecoverySpeed;
    int m_maxCastIterations;
    bool m_refreshManifoldInCheckSupport;
};
struct CharacterProxy {                                    // +0x48
    void getCinfo(hkpCharacterProxyCinfo& info);           // 0xb59040
    void setShapePhantom(void* p);                         // 0xb59f20
};
struct CharacterPhantomGlue;
struct GrappleCtrl {                                       // +0x8c
    void SetOwner(CharacterPhantomGlue* o);                // 0x61b220
    void Init(GameWorld* w, LoadContext* c);               // 0x623760
    void PostLoad(GameWorld* w, LoadContext* c);           // 0x621900
};
Phantom* __cdecl CreatePhantom(int a, Archive* ar, LoadContext* c);              // 0x60f610
CharacterProxy* __cdecl CreateProxy(Phantom* p, Archive* ar, LoadContext* c, hkReal* keepDistanceOut);   // 0x62d0b0
GrappleCtrl* __cdecl CreateFromClass(Archive* ar, LoadContext* c, int n, const ClassInfo* info);  // 0x46dfc0
struct CharacterPhantomGlue {
    char pad0[0x18];
    Phantom* m_phantom;                                    // +0x18
    char pad1c[2];
    bool m_loaded;                                         // +0x1e
    char pad1f[0x29];
    CharacterProxy* m_proxy;                               // +0x48
    char pad4c[0x1c];
    void* m_shape;                                         // +0x68
    char pad6c[0x18];
    float m_keepDistance;                                  // +0x84
    float m_invMass;                                       // +0x88
    GrappleCtrl* m_grapple;                                // +0x8c
    char pad90[0xc];
    float m_minDist;                                       // +0x9c
    float m_scaleDist;                                     // +0xa0
    float m_cooldown;                                      // +0xa4
    void SuperLoad(Archive* ar, const Key& version, LoadContext* c);      // 0x6146e0
    void vf01(Archive* ar, const Key& version, LoadContext* c);
};
// FUNCTION: 0062d610
void CharacterPhantomGlue::vf01(Archive* ar, const Key& version, LoadContext* c) {
    SuperLoad(ar, Key(version, g_glueClass), c);
    if (c->m_mode > 0) return;
    m_phantom = CreatePhantom(0, ar, c);
    m_phantom->addReference();
    m_proxy = CreateProxy(m_phantom, ar, c, &m_keepDistance);
    if ((version.value & 0xfff00000) >= 0x200000) {
        bool has;
        ar->read(&has, 1);
        if (has) {
            m_grapple = CreateFromClass(ar, c, 4, g_grappleClass);
            m_grapple->SetOwner(this);
            GameWorld* w = g_world;
            m_grapple->Init(w, c);
            m_grapple->PostLoad(w, c);
        }
    }
    if ((version.value & 0xfff00000) >= 0x300000) {
        ar->read(&m_minDist, 4);
        ar->read(&m_cooldown, 4);
        ar->read(&m_scaleDist, 4);
    }
    m_phantom->addProperty(3, PropertyValue(this));
    hkpCharacterProxyCinfo info;
    m_proxy->getCinfo(info);
    if (!(fabsf(info.m_characterMass) <= kEps)) m_invMass = 1.0f / info.m_characterMass;
    m_loaded = true;
    m_proxy->setShapePhantom(m_shape);
}
