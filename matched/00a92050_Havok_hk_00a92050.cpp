// STATUS: MATCH
// hkMultiSphereAgent::staticGetPenetrations: stock Havok shape, port of the matched member version 00a91ee0; dispatches through the agent2 function table.
// FLAGS: /O2 /Gy
// DOES: [Physics] Tests without an agent if a multi sphere shape touches another body; stops when the collector has seen enough.
// NAME: hkMultiSphereAgent_staticGetPenetrations
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    inline void _setRotatedDir(const struct hkMatrix3& r, const hkVector4& b);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkReal& operator()(int r, int c) { return (&m_col0)[c](r); }
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkRotation : public hkMatrix3 {};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getTranslation() const { return m_translation; }
    __forceinline hkVector4& getTranslation() { return m_translation; }
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& r, const hkVector4& b)
{
    const hkReal v0 = b(0);
    const hkReal v1 = b(1);
    const hkReal v2 = b(2);
    x = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
    y = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
    z = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
    w = 0.0f;
}

struct hkMotionState {
    hkTransform m_transform;
    hkVector4 m_swept[5];
    hkVector4 m_deltaAngle;
    hkReal m_objectRadius;
    hkReal m_maxLinearVelocity;
    hkReal m_maxAngularVelocity;
    hkReal m_linearDamping;
    hkReal m_angularDamping;
    hkMotionState(const hkMotionState& o);
    __forceinline hkTransform& getTransform() { return m_transform; }
};

struct hkShape {
    void* vfptr;
    void* m_userData;
    int pad;
    int m_type;
    __forceinline int getType() const { return m_type; }
};
struct hkCdBody {
    const hkShape* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
    __forceinline hkCdBody(const hkCdBody* parent, const void* motionState) { m_parent = parent; m_motion = motionState; }
    __forceinline void setShape(const hkShape* s, unsigned key) { m_shape = s; m_shapeKey = key; }
    __forceinline const hkShape* getShape() const { return m_shape; }
    __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
    __forceinline const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkSphereShape : public hkShape {
    hkReal m_radius;
    hkSphereShape(hkReal radius);
    __forceinline void setRadius(hkReal r) { m_radius = r; }
};
struct hkMultiSphereShape {
    char pad[0x10];
    int m_numSpheres;
    char pad2[0xc];
    hkVector4 m_spheres[8];
    __forceinline int getNumSpheres() const { return m_numSpheres; }
    __forceinline const hkVector4* getSpheres() const { return m_spheres; }
};
struct hkCdBodyPairCollector {
    void* vfptr;
    char m_earlyOut;
    __forceinline bool getEarlyOut() const { return m_earlyOut != 0; }
};
struct hkCollisionInput;
typedef void (__cdecl *GetPenetrationsFunc)(const hkCdBody&, const hkCdBody&, const hkCollisionInput&, hkCdBodyPairCollector&);
struct Agent2Func { GetPenetrationsFunc m_getPenetrationsFunc; void* rest[4]; };
struct hkCollisionDispatcher {
    char pad0[0x194];
    unsigned char m_agent2Types[32][32];
    char pad1[0x998 - 0x194 - 0x400];
    Agent2Func m_agent2Func[64];
    __forceinline GetPenetrationsFunc getGetPenetrationsFunc(int a, int b) const { return m_agent2Func[m_agent2Types[a][b]].m_getPenetrationsFunc; }
};
struct hkCollisionInput { const hkCollisionDispatcher* m_dispatcher; };

// FUNCTION: 00a92050
void hkMultiSphereAgent_staticGetPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{
    const hkMultiSphereShape* msA = (const hkMultiSphereShape*)bodyA.getShape();
    hkMotionState ms = *bodyA.getMotionState();
    hkSphereShape sphereShape(0.0f);
    hkCdBody newA(&bodyA, &ms);
    int typeB = bodyB.getShape()->getType();
    for (int i = 0; i < msA->getNumSpheres(); i++)
    {
        const hkVector4& sphere = msA->getSpheres()[i];
        hkVector4 tb; tb._setRotatedDir(ms.getTransform().getRotation(), sphere);
        ms.getTransform().getTranslation().setAdd4(bodyA.getTransform().getTranslation(), tb);
        sphereShape.setRadius(sphere(3));
        newA.setShape(&sphereShape, i);
        input.m_dispatcher->getGetPenetrationsFunc(sphereShape.getType(), typeB)(newA, bodyB, input, collector);
        if (collector.getEarlyOut())
            break;
    }
}
