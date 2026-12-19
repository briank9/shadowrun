// FUNCTION: 0x00abfdd0
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
};

class hkThinBoxMotion {
public:
    char pad0[0x10];
    hkMat3 m_rot;        // 0x10..0x3f
    char pad1[0x20];
    hkVec4 m_com;        // 0x60..0x6f
    char pad2[0x60];
    hkVec4 m_invInertia; // 0xd0..0xdf (w = invMass at 0xdc)
    hkVec4 m_linVel;     // 0xe0..0xef
    hkVec4 m_angVel;     // 0xf0..0xff

    void applyPointImpulse(const hkVec4& imp, const hkVec4& p);
};

void hkThinBoxMotion::applyPointImpulse(const hkVec4& imp, const hkVec4& p) {
    float invMass = m_invInertia.w;
    m_linVel.x += invMass * imp.x;
    m_linVel.y += invMass * imp.y;
    m_linVel.z += invMass * imp.z;
    m_linVel.w += invMass * imp.w;

    hkVec4 r;
    r.x = p.x - m_com.x;
    r.y = p.y - m_com.y;
    r.z = p.z - m_com.z;

    hkVec4 torque;
    torque.x = r.y * imp.z - r.z * imp.y;
    torque.y = r.z * imp.x - r.x * imp.z;
    torque.z = r.x * imp.y - r.y * imp.x;

    hkVec4 localT;
    localT.x = torque.y * m_rot.c0.y + torque.x * m_rot.c0.x + torque.z * m_rot.c0.z;
    localT.y = torque.y * m_rot.c1.y + torque.x * m_rot.c1.x + torque.z * m_rot.c1.z;
    localT.z = torque.y * m_rot.c2.y + torque.x * m_rot.c2.x + torque.z * m_rot.c2.z;

    r.x = m_invInertia.x * localT.x;
    r.y = m_invInertia.y * localT.y;
    r.z = m_invInertia.z * localT.z;

    torque.x = r.y * m_rot.c1.x + r.x * m_rot.c0.x + r.z * m_rot.c2.x;
    torque.y = r.y * m_rot.c1.y + r.x * m_rot.c0.y + r.z * m_rot.c2.y;
    torque.z = r.y * m_rot.c1.z + r.x * m_rot.c0.z + r.z * m_rot.c2.z;

    m_angVel.x += torque.x;
    m_angVel.y += torque.y;
    m_angVel.z += torque.z;
    m_angVel.w += 0.0;
}
