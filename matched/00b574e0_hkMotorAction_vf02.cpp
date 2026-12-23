// STATUS: MATCH
// DOES: [Physics] Applies the motor torque of a spinning body: steers its spin around the motor axis toward the target rate.
// FLAGS: /O2 /Gy /GS- /EHs-c-
typedef float hkReal;
struct hkRotation;
struct hkVector4;
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    void setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);   // 0xb3c140
    void setMul3(const hkMatrix3& m, const hkVector4& v);                // 0xb3c1c0
    void setRotatedDir(const hkMatrix3& r, const hkVector4& v);          // 0xb3c0c0
};
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; };
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkMotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void getInertiaLocal(hkMatrix3& inertia) const;              // +0x10
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual void applyTorque(hkReal deltaTime, const hkVector4& torque); // +0x58
    hkMatrix3 m_rotation;          // body +0xb0 (the vtable pointer fills 16 bytes)
    int pad_40[0xb0 / 4];
    hkVector4 m_angularVelocity;   // body +0x190
};
struct hkRigidBody {
    int pad_0[0xa0 / 4];
    hkMotion m_motion;             // +0xa0
    void activate();               // 0xac27d0
    __forceinline const hkMatrix3& getRotation() const { return m_motion.m_rotation; }
    __forceinline const hkVector4& getAngularVelocity() const { return m_motion.m_angularVelocity; }
    __forceinline void getInertiaLocal(hkMatrix3& i) const { m_motion.getInertiaLocal(i); }
    __forceinline void applyTorque(hkReal dt, const hkVector4& t) { activate(); m_motion.applyTorque(dt, t); }
};
struct hkMotorAction {
    int pad_0[0x18 / 4];
    hkRigidBody* m_entity;         // +0x18
    int pad_1c;
    hkVector4 m_axis;              // +0x20
    hkReal m_spinRate;             // +0x30
    hkReal m_gain;                 // +0x34
    bool m_active;                 // +0x38
    void applyAction(const hkStepInfo& stepInfo);
};

// FUNCTION: 00b574e0
void hkMotorAction::applyAction(const hkStepInfo& stepInfo) {
    if (m_active) {
        hkRigidBody* rb = m_entity;
        hkVector4 localVel;
        localVel.setRotatedInverseDir(rb->getRotation(), rb->getAngularVelocity());
        hkReal vel = m_axis.dot3(localVel);
        hkReal error = m_spinRate - vel;
        hkReal impulse = error * m_gain;
        hkVector4 torque;
        torque.setMul4(impulse, m_axis);
        hkMatrix3 inertia;
        rb->getInertiaLocal(inertia);
        torque.setMul3(inertia, torque);
        torque.setRotatedDir(rb->getRotation(), torque);
        rb->applyTorque(stepInfo.m_deltaTime, torque);
    }
}
