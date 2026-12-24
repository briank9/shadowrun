// STATUS: MATCH
// DOES: [Physics] Loads a rigid body from a stream: mass, damping, friction, motion and quality type, collision filter, shape resource and inertia, then creates the Havok body.
// NAME: Havok::hk_00616ea0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;                  // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);              // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);    // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; };
struct hkpShape;
struct hkpRigidBodyCinfo {
    unsigned int m_collisionFilterInfo;      // 0x00
    const hkpShape* m_shape;                 // 0x04
    signed char m_collisionResponse;         // 0x08
    unsigned short m_processContactCallbackDelay; // 0x0a
    hkVector4 m_position;                    // 0x10
    hkVector4 m_rotation;                    // 0x20
    hkVector4 m_linearVelocity;              // 0x30
    hkVector4 m_angularVelocity;             // 0x40
    hkMatrix3 m_inertiaTensor;               // 0x50
    hkVector4 m_centerOfMass;                // 0x80
    float m_mass;                            // 0x90
    float m_linearDamping;                   // 0x94
    float m_angularDamping;                  // 0x98
    float m_friction;                        // 0x9c
    float m_restitution;                     // 0xa0
    float m_maxLinearVelocity;               // 0xa4
    float m_maxAngularVelocity;              // 0xa8
    float m_allowedPenetrationDepth;         // 0xac
    signed char m_motionType;                // 0xb0
    signed char m_rigidBodyDeactivatorType;  // 0xb1
    signed char m_solverDeactivation;        // 0xb2
    signed char m_qualityType;               // 0xb3
    int pad_b4[3];
    hkpRigidBodyCinfo();                     // 0xac2090
};
struct hkpRigidBody {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int pad8[(0x200 - 8) / 4];
    hkpRigidBody(const hkpRigidBodyCinfo& info);           // 0xab3070
    __forceinline void* operator new(unsigned int nbytes) {
        hkpRigidBody* b = (hkpRigidBody*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2b);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    __forceinline void operator delete(void* p) { hkpRigidBody* b = (hkpRigidBody*)p; hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x2b); }
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream* Read(void* dst, int size);             // 0x18
};
struct ResId { unsigned __int64 v; };
extern ResId g_nullResId;                                  // 0x1277b08
hkpShape* Res_GetShape(ResId* id, int create, int log);    // 0x61a110
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) InertiaRecord { Vec3 r0, r1, r2, com; };
int hk_006095e0(int v);                                    // file value -> motion type
int hk_00609700(int v);                                    // file value -> quality type

// FUNCTION: 00616ea0
// SIZE: 720
hkpRigidBody* hk_00616ea0(unsigned short layer, Stream* s)
{
    hkpRigidBodyCinfo ci;
    s->Read(&ci.m_mass, 4)->Read(&ci.m_linearDamping, 4)->Read(&ci.m_angularDamping, 4);
    s->Read(&ci.m_friction, 4)->Read(&ci.m_restitution, 4);
    int motion; s->Read(&motion, 4); ci.m_motionType = hk_006095e0(motion);
    s->Read(&ci.m_maxLinearVelocity, 4)->Read(&ci.m_maxAngularVelocity, 4)->Read(&ci.m_allowedPenetrationDepth, 4);
    int quality; s->Read(&quality, 4); ci.m_qualityType = hk_00609700(quality);
    unsigned int filter; s->Read(&filter, 4);
    ci.m_collisionFilterInfo = (layer << 16) | filter;
    ResId id; id.v = 0;
    s->Read(&id, 8);
    if (id.v != g_nullResId.v)
        ci.m_shape = Res_GetShape(&id, 1, 0);
    InertiaRecord r;
    s->Read(&r, 0x30);
    ci.m_inertiaTensor.m_col0.x = r.r0.x; ci.m_inertiaTensor.m_col0.y = r.r0.y; ci.m_inertiaTensor.m_col0.z = r.r0.z; ci.m_inertiaTensor.m_col0.w = 0.0f;
    ci.m_inertiaTensor.m_col1.x = r.r1.x; ci.m_inertiaTensor.m_col1.y = r.r1.y; ci.m_inertiaTensor.m_col1.z = r.r1.z; ci.m_inertiaTensor.m_col1.w = 0.0f;
    ci.m_inertiaTensor.m_col2.x = r.r2.x; ci.m_inertiaTensor.m_col2.y = r.r2.y; ci.m_inertiaTensor.m_col2.z = r.r2.z; ci.m_inertiaTensor.m_col2.w = 0.0f;
    ci.m_centerOfMass.x = r.com.x; ci.m_centerOfMass.y = r.com.y; ci.m_centerOfMass.z = r.com.z;
    bool fixed = ci.m_qualityType == 1;
    if (fixed) ci.m_motionType = 7;
    return new hkpRigidBody(ci);
}
