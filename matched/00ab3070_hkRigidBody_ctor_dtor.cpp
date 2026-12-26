// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Constructor of a body from its settings: collision values, motion, mass, inertia, friction, allowed depth and the way it falls asleep.
// NAME: hkRigidBody_ctor

typedef float hkReal;
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkQuaternion { hkVector4 m_vec; };
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; };
struct hkShape;

inline void* operator new(unsigned int, void* p) throw() { return p; }

struct hkRigidBodyCinfo {
    unsigned int m_collisionFilterInfo;     // 0x00
    const hkShape* m_shape;                 // 0x04
    signed char m_collisionResponse;        // 0x08
    char pad09;
    unsigned short m_processContactCallbackDelay; // 0x0a
    int pad0c;
    hkVector4 m_position;                   // 0x10
    hkQuaternion m_rotation;                // 0x20
    hkVector4 m_linearVelocity;             // 0x30
    hkVector4 m_angularVelocity;            // 0x40
    hkMatrix3 m_inertiaTensor;              // 0x50
    hkVector4 m_centerOfMass;               // 0x80
    hkReal m_mass;                          // 0x90
    hkReal m_linearDamping;                 // 0x94
    hkReal m_angularDamping;                // 0x98
    hkReal m_friction;                      // 0x9c
    hkReal m_restitution;                   // 0xa0
    hkReal m_maxLinearVelocity;             // 0xa4
    hkReal m_maxAngularVelocity;            // 0xa8
    hkReal m_allowedPenetrationDepth;       // 0xac
    signed char m_motionType;               // 0xb0
    signed char m_rigidBodyDeactivatorType; // 0xb1
    signed char m_solverDeactivation;       // 0xb2
    signed char m_qualityType;              // 0xb3
    signed char m_autoRemoveLevel;          // 0xb4
    signed char m_numUserDatasInContactPointProperties; // 0xb5
};

struct hkMotionState { char pad[0x10]; };

class hkMotion {
public:
    virtual ~hkMotion();
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c();
    virtual void v0d(); virtual void v0e();
    virtual void setLinearVelocity(const hkVector4& v);   // 0x3c
    virtual void setAngularVelocity(const hkVector4& v);  // 0x40
    void setDeactivationClass(int c);
    char pad04[4];
    signed char m_type;             // 0x08
    char pad09[7];
    hkMotionState m_motionState;    // 0x10
    char pad20[0x94];
    hkReal m_maxLinearVelocity;     // 0xb4
    hkReal m_maxAngularVelocity;    // 0xb8
    hkReal m_linearDamping;         // 0xbc
    hkReal m_angularDamping;        // 0xc0
    char padc4[0x0c];
};

class hkFixedRigidMotion : public hkMotion {
public:
    hkFixedRigidMotion(const hkVector4& position, const hkQuaternion& rotation);
};

struct hkCollidable {
    const hkShape* m_shape;         // 0x10
    unsigned int m_shapeKey;        // 0x14
    const void* m_motion;           // 0x18
    void* m_parent;                 // 0x1c
    char m_ownerOffset;             // 0x20
    unsigned char m_forceCollideOntoPpu; // 0x21
    char pad22[6];
    char m_type;                    // 0x28
    char pad29;
    short m_objectQualityType;      // 0x2a
    unsigned int m_collisionFilterInfo; // 0x2c
    hkReal m_allowedPenetrationDepth;   // 0x30
    char pad34[0x24];
};

struct hkMaterial {
    signed char m_responseType;     // 0x58
    char pad59[3];
    hkReal m_friction;              // 0x5c
    hkReal m_restitution;           // 0x60
};

void __cdecl hkRigidBody_createDynamicRigidMotion(int type, const hkVector4& position, const hkQuaternion& rotation,
    hkReal mass, const hkMatrix3& inertiaLocal, const hkVector4& centreOfMassLocal,
    hkReal maxLinearVelocity, hkReal maxAngularVelocity, hkMotion* motionBufferOut);
struct hkCollidable;
static void hkRigidBody_updateRadius(hkCollidable* c, const hkVector4* v);

extern const hkReal g_defaultPenetrationDepth;

class hkEntity {
public:
    hkEntity(const hkShape* shape);
    virtual ~hkEntity();
    void activate();
    void setDeactivator(int type);
    void calcExtent(const hkShape* shape, hkVector4* out);
    hkMotion* getMotion() { return &m_motion; }

    char pad04[0x0c];
    hkCollidable m_collidable;      // 0x10
    hkMaterial m_material;          // 0x58
    char pad64[6];
    unsigned short m_processContactCallbackDelay; // 0x6a
    char pad6c[0x28];
    signed char m_autoRemoveLevel;  // 0x94
    char pad95[0x0b];
    hkMotion m_motion;              // 0xa0
};

class hkRigidBody : public hkEntity {
public:
    hkRigidBody(const hkRigidBodyCinfo& info);
    virtual ~hkRigidBody();
};

static inline float hkMin2(float a, float b) { return a < b ? a : b; }
static __declspec(noinline) void hkRigidBody_updateRadius(hkCollidable* c, const hkVector4* vv) {
    const float* v = &vv->x;
    float m = hkMin2(hkMin2(v[0], v[1]), v[2]);
    if (m < 0.5f) c->m_allowedPenetrationDepth = m * 0.2;
    else c->m_allowedPenetrationDepth = 0.1f;
}
// FUNCTION: 00ab3070
hkRigidBody::hkRigidBody(const hkRigidBodyCinfo& info) : hkEntity(info.m_shape)
{
    m_material.m_responseType = info.m_collisionResponse;
    m_processContactCallbackDelay = info.m_processContactCallbackDelay;
    m_collidable.m_collisionFilterInfo = info.m_collisionFilterInfo;

    if (info.m_motionType == 7)
    {
        hkFixedRigidMotion* fm = new (&m_motion) hkFixedRigidMotion(info.m_position, info.m_rotation);
        fm->m_maxLinearVelocity = info.m_maxLinearVelocity;
        fm->m_maxAngularVelocity = info.m_maxAngularVelocity;
        fm->setDeactivationClass(1);
        m_collidable.m_motion = &getMotion()->m_motionState;
        if (info.m_allowedPenetrationDepth <= 0.0f)
            m_collidable.m_allowedPenetrationDepth = g_defaultPenetrationDepth;
        else
            m_collidable.m_allowedPenetrationDepth = info.m_allowedPenetrationDepth;
    }
    else
    {
        hkRigidBody_createDynamicRigidMotion(info.m_motionType, info.m_position, info.m_rotation, info.m_mass,
            info.m_inertiaTensor, info.m_centerOfMass, info.m_maxLinearVelocity, info.m_maxAngularVelocity,
            &m_motion);
        m_motion.setDeactivationClass(info.m_solverDeactivation);
        activate();
        getMotion()->setLinearVelocity(info.m_linearVelocity);
        activate();
        getMotion()->setAngularVelocity(info.m_angularVelocity);
        m_collidable.m_motion = &getMotion()->m_motionState;
        setDeactivator(info.m_rigidBodyDeactivatorType);
        m_collidable.m_allowedPenetrationDepth = info.m_allowedPenetrationDepth;
    }

    m_motion.m_linearDamping = info.m_linearDamping;
    m_motion.m_angularDamping = info.m_angularDamping;

    if (m_collidable.m_shape)
    {
        hkVector4 ext;
        calcExtent(m_collidable.m_shape, &ext);
        if (m_collidable.m_allowedPenetrationDepth <= 0.0f)
            hkRigidBody_updateRadius(&m_collidable, &ext);
    }

    if (info.m_qualityType != 0)
        m_collidable.m_objectQualityType = info.m_qualityType;
    else if (m_motion.m_type == 7)
        m_collidable.m_objectQualityType = 1;
    else
        m_collidable.m_objectQualityType = (info.m_motionType == 6) ? 2 : 3;

    m_autoRemoveLevel = info.m_autoRemoveLevel;
    if (info.m_numUserDatasInContactPointProperties)
        m_collidable.m_forceCollideOntoPpu |= 1;

    m_material.m_friction = info.m_friction;
    m_material.m_restitution = info.m_restitution;
}
