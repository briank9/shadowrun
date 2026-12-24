// STATUS: MATCH - the byte enums are hkEnum classes (copied with movzx)
// NAME: Havok::hk_00ab3270
// FLAGS: /O2 /Gy /GS-
// NOTE: this is hkRigidBody::getCinfo (Havok 5.1 name, inferred from its caller, clone 00ab37e0).
// DOES: [Physics] Fills a rigid body construction info with the current state of the body (used by clone).
typedef float hkReal;
class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; };
struct hkShape;
template <class E> struct hkEnum8 { signed char m_storage; };
enum ResponseType { RESPONSE_SIMPLE = 1 };
enum MotionType { MOTION_FIXED = 7 };
enum SolverDeactivation { SOLVER_DEACTIVATION_OFF = 1 };
enum QualityType { QUALITY_FIXED = 1 };
enum DeactivatorType { DEACTIVATOR_NEVER = 1 };
struct hkRigidBodyCinfo {
    unsigned int m_collisionFilterInfo;     // 0x00
    const hkShape* m_shape;                 // 0x04
    hkEnum8<ResponseType> m_collisionResponse; // 0x08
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
    hkEnum8<MotionType> m_motionType;       // 0xb0
    signed char m_rigidBodyDeactivatorType; // 0xb1
    hkEnum8<SolverDeactivation> m_solverDeactivation; // 0xb2
    hkEnum8<QualityType> m_qualityType;     // 0xb3
    signed char m_autoRemoveLevel;          // 0xb4
    signed char m_numUserDatasInContactPointProperties; // 0xb5
};
class hkReferencedObject {
public:
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;       // 0x04
    short m_referenceCount;                 // 0x06
};
class hkMotion : public hkReferencedObject {
public:
    virtual ~hkMotion();
    virtual void v01(); virtual void v02(); virtual void v03();
    virtual void getInertiaLocal(hkMatrix3& inertiaOut) const;   // 0x10
    hkReal getMass() const;                 // 0xaa3900
    __forceinline const hkVector4& getPosition() const { return m_position; }
    hkEnum8<MotionType> m_type;             // 0x08 (0xa8)
    char pad09[0x40 - 9];
    hkVector4 m_position;                   // 0x40 (0xe0)
    char pad50[0x30];
    hkQuaternion m_rotation;                // 0x80 (0x120)
    hkVector4 m_centerOfMassLocal;          // 0x90 (0x130)
    char pada0[0x14];
    hkReal m_maxLinearVelocity;             // 0xb4 (0x154)
    hkReal m_maxAngularVelocity;            // 0xb8 (0x158)
    hkReal m_linearDamping;                 // 0xbc (0x15c)
    hkReal m_angularDamping;                // 0xc0 (0x160)
    hkEnum8<SolverDeactivation> m_solverDeactivation;   // 0xc4 (0x164)
    char padc5[0xe0 - 0xc5];
    hkVector4 m_linearVelocity;             // 0xe0 (0x180)
    hkVector4 m_angularVelocity;            // 0xf0 (0x190)
};
struct hkRigidBodyDeactivator {
    virtual ~hkRigidBodyDeactivator();
    virtual void v01(); virtual void v02(); virtual void v03();
    virtual DeactivatorType getRigidBodyDeactivatorType();   // 0x10
};
class hkRigidBody : public hkReferencedObject {
public:
    virtual ~hkRigidBody();
    void getCinfo(hkRigidBodyCinfo& info) const;
    __forceinline const hkMotion* getMotion() const { return &m_motion; }
    char pad08[8];
    const hkShape* m_shape;                 // 0x10
    char pad14[0x0d];
    unsigned char m_forceCollideOntoPpu;    // 0x21
    char pad22[8];
    hkEnum8<QualityType> m_objectQualityType;   // 0x2a
    char pad2b;
    unsigned int m_collisionFilterInfo;     // 0x2c
    hkReal m_allowedPenetrationDepth;       // 0x30
    char pad34[0x24];
    hkEnum8<ResponseType> m_responseType;   // 0x58
    char pad59[3];
    hkReal m_friction;                      // 0x5c
    hkReal m_restitution;                   // 0x60
    char pad64[6];
    unsigned short m_processContactCallbackDelay;   // 0x6a
    char pad6c[0x20];
    hkRigidBodyDeactivator* m_deactivator;  // 0x8c
    char pad90[4];
    signed char m_autoRemoveLevel;          // 0x94
    char pad95[0x0b];
    hkMotion m_motion;                      // 0xa0
};
// FUNCTION: 00ab3270
void hkRigidBody::getCinfo(hkRigidBodyCinfo& info) const
{
    info.m_numUserDatasInContactPointProperties = m_forceCollideOntoPpu & 1;
    info.m_autoRemoveLevel = m_autoRemoveLevel;
    info.m_processContactCallbackDelay = m_processContactCallbackDelay;
    hkRigidBodyDeactivator* deactivator = m_deactivator;
    info.m_rigidBodyDeactivatorType = (signed char)(deactivator ? deactivator->getRigidBodyDeactivatorType() : DEACTIVATOR_NEVER);
    info.m_friction = m_friction;
    info.m_collisionResponse = m_responseType;
    info.m_restitution = m_restitution;
    

    info.m_linearDamping = m_motion.m_linearDamping;
    info.m_angularDamping = m_motion.m_angularDamping;
    info.m_linearVelocity = m_motion.m_linearVelocity;
    info.m_angularVelocity = m_motion.m_angularVelocity;
    info.m_mass = m_motion.getMass();
    m_motion.getInertiaLocal(info.m_inertiaTensor);
    info.m_motionType = m_motion.m_type;
    info.m_solverDeactivation = m_motion.m_solverDeactivation;
    info.m_maxLinearVelocity = m_motion.m_maxLinearVelocity;
    info.m_maxAngularVelocity = m_motion.m_maxAngularVelocity;
    info.m_position = m_motion.m_position;
    info.m_rotation = m_motion.m_rotation;
    info.m_centerOfMass = m_motion.m_centerOfMassLocal;
    info.m_shape = m_shape;
    info.m_collisionFilterInfo = m_collisionFilterInfo;
    info.m_allowedPenetrationDepth = m_allowedPenetrationDepth;
    info.m_qualityType = m_objectQualityType;
}
