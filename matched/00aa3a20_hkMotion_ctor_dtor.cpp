// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Constructor of a motion object from position and rotation: no speed, and the start values for putting the body to sleep.
// NAME: hkMotion_ctor_00aa3a20
typedef float hkReal;
struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
};
struct hkMotionState {
    int pad[0xac / 4];
    hkReal f_ac;   // object +0xbc
    hkReal f_b0;   // object +0xc0
    void initMotionState(const hkVector4& pos, const void* rot);   // 0xb424c0
};
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
};
struct hkpMotion : hkReferencedObject {
    unsigned char m_type;                               // +0x08
    unsigned char m_deactivationIntegrateCounter;       // +0x09
    unsigned short m_deactivationNumInactiveFrames[2];  // +0x0a
    hkMotionState m_motionState;                        // +0x10 (0xb4 bytes)
    char pad_c4[0x4];
    unsigned m_deactivationRefOrientation[2];           // +0xc8
    char pad_d0[0x10];
    hkVector4 m_linearVelocity;                         // +0xe0
    hkVector4 m_angularVelocity;                        // +0xf0
    hkVector4 m_deactivationRefPosition[2];             // +0x100
    hkpMotion(const hkVector4& pos, const void* rot, bool wantDeactivation);
    virtual ~hkpMotion();
};
// FUNCTION: 00aa3a20
hkpMotion::hkpMotion(const hkVector4& pos, const void* rot, bool wantDeactivation) {
    m_linearVelocity.setZero4();
    m_angularVelocity.setZero4();
    m_motionState.initMotionState(pos, rot);
    m_motionState.f_ac = 0.0f;
    m_motionState.f_b0 = 0.0f;
    m_type = 0;
    if (wantDeactivation) {
        m_deactivationIntegrateCounter = (unsigned char)(0xf & int(pos.x));
    } else {
        m_deactivationIntegrateCounter = 0xff;
    }
    m_deactivationNumInactiveFrames[0] = 0;
    m_deactivationNumInactiveFrames[1] = 0;
    m_deactivationRefPosition[0].setZero4();
    m_deactivationRefPosition[1].setZero4();
    m_deactivationRefOrientation[0] = 0;
    m_deactivationRefOrientation[1] = 0;
}
