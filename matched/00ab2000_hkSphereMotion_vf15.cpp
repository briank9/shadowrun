// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Applies a force through the middle of a body for a time.
// NAME: hkSphereMotion_applyForce
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkSphereMotion {
    char pad[0xdc];
    float m_invMass;
    hkVector4 m_linVel;
    void vf15(float dt, const hkVector4& impulse);
};

// FUNCTION: 00ab2000
void hkSphereMotion::vf15(float dt, const hkVector4& impulse) {
    hkVector4 s;
    s.x = impulse.x * dt;
    s.y = impulse.y * dt;
    s.z = impulse.z * dt;
    s.w = impulse.w * dt;
    float inv = m_invMass;
    m_linVel.x = inv * s.x + m_linVel.x;
    m_linVel.y = inv * s.y + m_linVel.y;
    m_linVel.z = inv * s.z + m_linVel.z;
    m_linVel.w = inv * s.w + m_linVel.w;
}
