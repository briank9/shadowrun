// STATUS: MATCH
// hkMultiSphereAgent::staticLinearCast (5 args, cdecl): stock Havok 4.5 shape, port of matched sister 00a91be0; dispatcher m_agent2Func entry 0x14 bytes, linearCast at +0xc.
// FLAGS: /O2 /Gy
// DOES: [Physics] Sweeps each sphere of a multi sphere shape against another body without an agent.
// NAME: hkMultiSphereAgent_staticLinearCast
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = J_(&b.x)[0] + J_(a.x); y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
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

struct hkShape;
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

struct hkShape {
    void* vfptr;
    void* m_userData;
    int pad;
    int m_type;
    __forceinline int getType() const { return m_type; }
};
struct hkSphereShape {
    void* vfptr;
    void* m_userData;
    int pad;
    int m_type;
    hkReal m_radius;
    hkSphereShape(hkReal radius);
    __forceinline int getType() const { return m_type; }
    __forceinline void setRadius(hkReal r) { m_radius = r; }
};
struct hkMultiSphereShape {
    char pad[0x10];
    int m_numSpheres;
    char pad2[0xc];
    hkVector4 m_spheres[8];
    __forceinline const hkVector4* getSpheres() const { return m_spheres; }
};

struct hkCdPointCollector;
struct hkLinearCastCollisionInput;
typedef void (*LinearCastFunc)(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector);
struct Agent2Funcs {
    void* m_createFunc;
    void* m_getPenetrationsFunc;
    void* m_getClosestPointFunc;
    LinearCastFunc m_linearCastFunc;
    int m_flags;
};
struct hkCollisionDispatcher {
    char pad[0x194];
    unsigned char m_agent2Types[32][32];
    char pad594[0x400];
    Agent2Funcs m_agent2Func[1];   // +0x994
    __forceinline LinearCastFunc getLinearCastFunc(int typeA, int typeB) const { return m_agent2Func[m_agent2Types[typeA][typeB]].m_linearCastFunc; }
};
struct hkCollisionInput { const hkCollisionDispatcher* m_dispatcher; };
struct hkLinearCastCollisionInput : public hkCollisionInput {};
struct hkMultiSphereAgent {
    static void staticLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector);
};

// FUNCTION: 00a91d50
void hkMultiSphereAgent::staticLinearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector)
{
    const hkMultiSphereShape* msA = (const hkMultiSphereShape*)bodyA.getShape();
    hkMotionState ms = *bodyA.getMotionState();
    hkSphereShape sphereShape(0.0f);
    hkCdBody newA(&bodyA, &ms);
    int typeB = bodyB.getShape()->getType();
    for (int i = 0; i < msA->m_numSpheres; i++)
    {
        const hkVector4& sphere = msA->getSpheres()[i];
        hkVector4 tb; tb._setRotatedDir(ms.getTransform().getRotation(), sphere);
        ms.getTransform().getTranslation().setAdd4(tb, bodyA.getTransform().getTranslation());
        sphereShape.setRadius(sphere(3));
        newA.setShape((const hkShape*)&sphereShape, i);
        LinearCastFunc func = input.m_dispatcher->getLinearCastFunc(sphereShape.getType(), typeB);
        func(newA, bodyB, input, collector, startCollector);
    }
}
