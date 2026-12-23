// STATUS: MATCH
// hkMultiSphereAgent constructor: creates one child agent per sphere of the shape (stock Havok 4.5, helpers from matched twin 00a91730).
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets up collision handling for a multi-sphere shape by creating one child collision agent for each of its spheres.
// NOTE: J_ (x ? x : x) is a no-code join that only fixes registers in getNewCollisionAgent (same pair as 00a8e630).
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    int m_memSizeAndRef;
    void* m_userData;
    int m_type;
};
struct hkSphereShape {
    void* vfptr;
    int m_memSizeAndRef;
    void* m_userData;
    int m_type;
    hkReal m_radius;
    hkSphereShape(hkReal radius);
    __forceinline void setRadius(hkReal r) { m_radius = r; }
};
struct hkMultiSphereShape {
    char pad[0x10];
    int m_numSpheres;
    char pad2[0xc];
    hkVector4 m_spheres[8];
    __forceinline const hkVector4* getSpheres() const { return m_spheres; }
};


struct hkCollisionInput;
struct hkContactMgr;
struct hkCollisionAgent;
typedef hkCollisionAgent* (*CreateFunc)(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr);
struct AgentFuncs { CreateFunc m_createFunc; int pad[4]; };
struct hkCollisionDispatcher {
    char pad_0[0x194];
    unsigned char m_agent2Types[32][32];       // 0x194
    unsigned char m_agent2TypesPred[32][32];   // 0x594
    AgentFuncs m_agent2Func[64];               // 0x994
    hkCollisionAgent* getNewCollisionAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr) const;
};
struct hkCollisionInput {
    hkCollisionDispatcher* m_dispatcher;
    int pad_4[3];
    char m_createPredictiveAgents;             // 0x10
};
__forceinline hkCollisionAgent* hkCollisionDispatcher::getNewCollisionAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr) const
{
    int ta = a.getShape()->m_type; int tb = b.getShape()->m_type;
    const unsigned char (*t)[32] = J_(input.m_createPredictiveAgents) ? m_agent2TypesPred : m_agent2Types;
    int idx = t[ta][tb];
    return J_(m_agent2Func[idx].m_createFunc)(a, b, input, mgr);
}

void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0

struct KeyAgentPair {
    unsigned m_key;
    hkCollisionAgent* m_agent;
};
template<class T, int N> struct hkInplaceArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    T m_storage[N];
    __forceinline hkInplaceArray() { m_data = m_storage; m_size = 0; m_capacityAndFlags = N | 0x80000000; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void reserve(int n) {
        int cap = getCapacity();
        if (cap < n) {
            int twice = 2 * cap;
            hkArrayUtil_reserve(this, (n < twice) ? twice : n, sizeof(T));
        }
    }
    __forceinline T& expandByUnchecked() { int s = m_size; T& r = m_data[s]; m_size = s + 1; return r; }
};

struct hkCollisionAgentBase {
    virtual ~hkCollisionAgentBase();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkContactMgr* m_contactMgr;
    __forceinline hkCollisionAgentBase(hkContactMgr* mgr) { m_contactMgr = mgr; m_referenceCount = 1; }
};

struct hkMultiSphereAgent : public hkCollisionAgentBase {
    hkInplaceArray<KeyAgentPair, 4> m_agents;
    hkMultiSphereAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr);
    virtual ~hkMultiSphereAgent();
};

// FUNCTION: 00a921e0
hkMultiSphereAgent::hkMultiSphereAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactMgr* mgr)
    : hkCollisionAgentBase(mgr)
{
    const hkMultiSphereShape* msA = (const hkMultiSphereShape*)bodyA.getShape();
    int numSpheres = msA->m_numSpheres;
    m_agents.reserve(numSpheres);
    hkSphereShape sphereShape(0.0f);
    hkMotionState ms = *bodyA.getMotionState();
    hkCdBody newA(&bodyA, &ms);
    const hkVector4* spheres = msA->getSpheres();
    for (int i = 0; i < numSpheres; i++, spheres++)
    {
        const hkVector4& sphere = *spheres;
        const hkMotionState* motionA = bodyA.getMotionState();
        hkVector4 tb; tb._setRotatedDir(ms.getTransform().getRotation(), sphere);
        ms.getTransform().getTranslation().setAdd4(tb, motionA->m_transform.getTranslation());
        ms.m_swept[0].setAdd4(tb, motionA->m_swept[0]);
        ms.m_swept[1].setAdd4(tb, motionA->m_swept[1]);
        sphereShape.setRadius(sphere(3));
        newA.setShape((const hkShape*)&sphereShape, i);
        KeyAgentPair& ag = m_agents.expandByUnchecked();
        ag.m_agent = input.m_dispatcher->getNewCollisionAgent(newA, bodyB, input, mgr);
        ag.m_key = i;
    }
}
