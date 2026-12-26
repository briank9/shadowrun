// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Raises small parts of the inertia of a body so that the largest is at most a given number of times larger.
// hkInertiaTensorComputer::clipInertia: raise every axis inertia to at least max(all axes) / maxInertiaRatio
// NAME: hkInertiaTensorComputer_clipInertia

struct hkRigidBodyCinfo {
    unsigned char pad00[0x50];
    float m_inertia00; // +0x50
    unsigned char pad54[0x10];
    float m_inertia11; // +0x64
    unsigned char pad68[0x10];
    float m_inertia22; // +0x78
};

static __forceinline float max2(float a, float b) {
    return a > b ? a : b;
}

// FUNCTION: 00b603c0
void Havok_FUN_00b603c0(float maxInertiaRatio, hkRigidBodyCinfo* info) {
    float m = info->m_inertia00;
    m = max2(m, info->m_inertia11);
    m = max2(m, info->m_inertia22);
    m /= maxInertiaRatio;
    info->m_inertia00 = max2(info->m_inertia00, m);
    info->m_inertia11 = max2(info->m_inertia11, m);
    info->m_inertia22 = max2(info->m_inertia22, m);
}
