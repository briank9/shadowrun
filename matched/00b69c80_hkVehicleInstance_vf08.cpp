// STATUS: MATCH
// FILLER: the local references 'unusedTransform' and 'pos' emit no code; they fix the x87 load order.
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out where a wheel is and how it is turned, for drawing.
// NAME: hkVehicleInstance_calcCurrentPositionAndRotation
typedef float hkReal;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void addMul4(hkReal rs, const hkVector4& a)
    {
        hkReal r = hkReal(rs);
        x += r * a.x;
        y += r * a.y;
        z += r * a.z;
        w += r * a.w;
    }
    __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct __declspec(align(16)) hkQuaternion {
    hkVector4 m_vec;
    hkQuaternion() {}
    void setAxisAngle(const hkVector4& axis, hkReal angle);        // 0xb3d450
    void setMul(const hkQuaternion& a, const hkQuaternion& b);     // 0x61bff0
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkTransform : hkRotation {
    hkVector4 m_translation;
    const hkRotation& getRotation() const { return *this; }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v)
{
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
struct WheelInfo {
    char pad0[0x50];
    hkReal m_currentSuspensionLength;   // +0x50
    char pad54[0x0c];
    hkVector4 m_suspensionDirectionWs;  // +0x60
    hkVector4 m_spinAxisCs;             // +0x70
    char pad80[0x10];
    hkQuaternion m_steeringOrientationChassisSpace; // +0x90
    char pada0[0x04];
    hkReal m_spinAngle;                 // +0xa4
    char pada8[0x18];
};
struct hkRigidBody {
    char pad0[0xb0];
    hkTransform m_transform;            // +0xb0
    char padf0[0x30];
    hkQuaternion m_rotation;            // +0x120
    const hkTransform& getTransform() const { return m_transform; }
    const hkQuaternion& getRotation() const { return m_rotation; }
};
struct WheelSuspension { hkVector4 m_hardpointChassisSpace; hkVector4 m_directionChassisSpace; hkReal m_length; };
struct hkVehicleSuspension { char pad0[8]; WheelSuspension* m_wheelParams; };
struct hkVehicleInstance {
    char pad0[0x48];
    WheelInfo* m_wheelsInfo; // +0x48
    void calcCurrentPositionAndRotation(const hkRigidBody* chassis, const hkVehicleSuspension* suspension, int wheelNo, hkVector4& posOut, hkQuaternion& rotOut);
};
template<class T> __forceinline T max2(T x, T y) { return x > y ? x : y; }
// FUNCTION: 00b69c80
void hkVehicleInstance::calcCurrentPositionAndRotation(const hkRigidBody* chassis, const hkVehicleSuspension* suspension, int wheelNo, hkVector4& posOut, hkQuaternion& rotOut)
{
    const WheelInfo& info = m_wheelsInfo[wheelNo];
    hkQuaternion spin; spin.setAxisAngle(info.m_spinAxisCs, -info.m_spinAngle);
    hkQuaternion tmp; tmp.setMul(chassis->getRotation(), info.m_steeringOrientationChassisSpace);
    rotOut.setMul(tmp, spin);
    hkReal len = max2(0.0f, info.m_currentSuspensionLength);
    const hkTransform& unusedTransform = chassis->getTransform();

    hkVector4& pos = posOut; pos._setTransformedPos(chassis->getTransform(), suspension->m_wheelParams[wheelNo].m_hardpointChassisSpace);
    posOut.addMul4(len, info.m_suspensionDirectionWs);
}
