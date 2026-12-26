// STATUS: MATCH
// hkMotionState::operator= : the transform goes through four local column copies
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Copies the motion state of a body: position, path of the time step, damping and speed limits.
// NAME: hkMotionState_assign
typedef float hkReal;
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkTransform {
    hkReal m[16];
    __forceinline hkTransform& operator=(const hkTransform& t) {
        hkVector4 a = ((const hkVector4*)&t)[0];
        hkVector4 b = ((const hkVector4*)&t)[1];
        hkVector4 c = ((const hkVector4*)&t)[2];
        hkVector4 d = ((const hkVector4*)&t)[3];
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = a.w;
        m[4] = b.x;
        m[5] = b.y;
        m[6] = b.z;
        m[7] = b.w;
        m[8] = c.x;
        m[9] = c.y;
        m[10] = c.z;
        m[11] = c.w;
        m[12] = d.x;
        m[13] = d.y;
        m[14] = d.z;
        m[15] = d.w;
        return *this;
    }
};
struct hkSweptTransform { hkVector4 m_v[5]; };
struct __declspec(align(16)) hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_swept;
    hkVector4 m_deltaAngle;
    hkReal m_objectRadius, m_linearDamping, m_angularDamping, m_maxLinearVelocity, m_maxAngularVelocity;
    unsigned short m_b4, m_b6;
    int m_b8, m_bc;
    hkMotionState& operator=(const hkMotionState& o);
};
// FUNCTION: 00a88c20
hkMotionState& hkMotionState::operator=(const hkMotionState& o) {
    m_transform = o.m_transform;
    m_swept = o.m_swept;
    m_deltaAngle = o.m_deltaAngle;
    m_objectRadius = o.m_objectRadius;
    m_linearDamping = o.m_linearDamping;
    m_angularDamping = o.m_angularDamping;
    m_maxLinearVelocity = o.m_maxLinearVelocity;
    m_maxAngularVelocity = o.m_maxAngularVelocity;
    m_b4 = o.m_b4;
    m_b6 = o.m_b6;
    m_b8 = o.m_b8;
    m_bc = o.m_bc;
    return *this;
}
