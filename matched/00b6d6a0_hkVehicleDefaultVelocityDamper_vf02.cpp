// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Slows down the spin of a vehicle body each step, more strongly when it spins faster than a set limit.
// hkpVehicleDefaultVelocityDamper::applyVelocityDamping (Havok 4.5), stock FPU hkVector4 forms.
typedef float hkReal;
struct hkQuadReal { hkReal v[4]; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal m_quad;
    hkReal lengthSquared3() const { return m_quad.v[0] * m_quad.v[0] + m_quad.v[1] * m_quad.v[1] + m_quad.v[2] * m_quad.v[2]; }
    void setMul4(hkReal r, const hkVector4& a) {
        m_quad.v[0] = r * a.m_quad.v[0]; m_quad.v[1] = r * a.m_quad.v[1];
        m_quad.v[2] = r * a.m_quad.v[2]; m_quad.v[3] = r * a.m_quad.v[3];
    }
};
struct hkpMotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void setAngularVelocity(const hkVector4& newVel);   // +0x40
    char pad_4[0xf0 - 0x10];        // after 16 bytes: the vptr is padded because of align(16)
    hkVector4 m_angularVelocity;   // 0xf0
};
struct hkpRigidBody {
    char pad_0[0xa0];
    hkpMotion m_motion;            // 0xa0
    void activate();               // 0xac27d0
    const hkVector4& getAngularVelocity() const { return m_motion.m_angularVelocity; }
    void setAngularVelocity(const hkVector4& v) { activate(); m_motion.setAngularVelocity(v); }
};
struct hkpVehicleInstance {
    char pad_0[0x18];
    hkpRigidBody* m_chassis;       // 0x18
    hkpRigidBody* getChassis() const { return m_chassis; }
};
struct hkMath { static hkReal max2(hkReal a, hkReal b) { return a > b ? a : b; } };
struct hkpVehicleDefaultVelocityDamper {
    char pad_0[8];
    hkReal m_normalSpinDamping;    // 0x08
    hkReal m_collisionSpinDamping; // 0x0c
    hkReal m_collisionThreshold;   // 0x10
    void applyVelocityDamping(hkReal deltaTime, hkpVehicleInstance& vehicle);
};

static __forceinline hkReal pick(bool c, hkReal a, hkReal b) { if (c) return a; return b; }
// FUNCTION: 00b6d6a0
void hkpVehicleDefaultVelocityDamper::applyVelocityDamping(hkReal deltaTime, hkpVehicleInstance& vehicle)
{
    hkpRigidBody* chassis = vehicle.getChassis();
    hkVector4 angularVel = chassis->getAngularVelocity();
    hkReal spinSqr = angularVel.lengthSquared3();
    hkReal thresholdSqr = m_collisionThreshold * m_collisionThreshold;
    double damping; if (spinSqr > thresholdSqr) damping = m_collisionSpinDamping; else damping = m_normalSpinDamping; hkReal factor = hkMath::max2(0.0f, hkReal(1.0f - damping * deltaTime));
    hkVector4 newVel;
    newVel.setMul4(factor, angularVel);
    chassis->setAngularVelocity(newVel);
}
