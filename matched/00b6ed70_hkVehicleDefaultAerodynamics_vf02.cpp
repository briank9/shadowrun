// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out drag and lift of the air for a car, and an extra gravity.
// NAME: hkVehicleDefaultAerodynamics_calcAerodynamics
// hkpVehicleDefaultAerodynamics::calcAerodynamics (Havok 4.5), stock FPU hkVector4 forms.
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
    __forceinline void setRotatedDir(const hkMatrix3& r, const hkVector4& v) { _setMul3(r, v); }
    __forceinline void _setMul3F(const hkMatrix3& r, const hkVector4& v);
    __forceinline void _setMul3U(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
};
typedef hkMatrix3 hkRotation;
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
{
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this; /*S3*/
    for (int i = 0; i < 3; i++) t(i) = r(i,0)*v0 + r(i,1)*v1 + r(i,2)*v2;
    t(3) = 0;
}
__forceinline void hkVector4::_setMul3F(const hkMatrix3& r, const hkVector4& v)
{
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this; /*SF*/
    for (int i = 0; i < 3; i++) t(i) = /*AF*/r(i,0)/*BF*/*v0 + /*CF*/r(i,1)/*DF*/*v1 + /*EF*/J_(&r)->operator()(i,2)/*FF*/*v2;
    t(3) = 0;
}
__forceinline void hkVector4::_setMul3U(const hkMatrix3& r, const hkVector4& v)
{
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this; /*SU*/ const hkReal& qz0 = v0; const hkReal& qz1 = v1;
    for (int i = 0; i < 3; i++) t(i) = /*AU*/r.getColumn(0)(i)/*BU*/*v0 + /*CU*/r(i,1)/*DU*/*v1 + /*EU*/J_(&r(i,2))[0]/*FU*/*v2;
    t(3) = 0;
}
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    const hkRotation& getRotation() const { return m_rotation; }
};
struct hkpMotion {
    char pad_0[0x10];
    hkTransform m_transform;   // 0x10
    char pad_50[0xdc - 0x50];
    hkReal m_invMass;          // 0xdc
    hkVector4 m_linearVelocity; // 0xe0
    hkReal getMass() const;     // 0xaa3900
};
struct hkpRigidBody {
    char pad_0[0xa0];
    hkpMotion m_motion;        // 0xa0
    const hkpMotion* getRigidMotion() const { return &m_motion; }
    const hkTransform& getTransform() const { return m_motion.m_transform; }
    const hkVector4& getLinearVelocity() const { return m_motion.m_linearVelocity; }
    hkReal getMass() const { return getRigidMotion()->getMass(); }
};
struct hkpVehicleData {
    char pad_0[0x30];
    hkRotation m_chassisOrientation; // 0x30
};
struct hkpVehicleInstance {
    char pad_0[0x18];
    hkpRigidBody* m_chassis;  // 0x18
    hkpVehicleData* m_data;   // 0x1c
    hkpRigidBody* getChassis() const { return m_chassis; }
};
struct AerodynamicsDragOutput {
    hkVector4 m_aerodynamicsForce;
    hkVector4 m_aerodynamicsTorque;
};
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
struct hkpVehicleDefaultAerodynamics : hkReferencedObject {
    virtual void v1();
    virtual void calcAerodynamics(const hkReal deltaTime, const hkpVehicleInstance* vehicle, AerodynamicsDragOutput& dragInfoOut);
    virtual hkReal calcAerodynamicDrag(hkReal forwardVelocity) const;
    virtual hkReal calcAerodynamicLift(hkReal forwardVelocity) const;
    hkReal m_airDensity;
    hkReal m_frontalArea;
    hkReal m_dragCoefficient;
    hkReal m_liftCoefficient;
    hkVector4 m_extraGravityws; // 0x20
};

// FUNCTION: 00b6ed70
void hkpVehicleDefaultAerodynamics::calcAerodynamics(const hkReal deltaTime, const hkpVehicleInstance* vehicle, AerodynamicsDragOutput& dragInfoOut)
{
    const hkpRigidBody* chassis = vehicle->getChassis();
    const hkTransform& chassisTransform = chassis->getTransform();

    hkVector4 forwardWS; forwardWS._setMul3F(chassisTransform.getRotation(), vehicle->m_data->m_chassisOrientation.getColumn(1));
    hkVector4 upWS; upWS._setMul3U(chassisTransform.getRotation(), vehicle->m_data->m_chassisOrientation.getColumn(0));

    const hkReal forwardVelocity = forwardWS.dot3(chassis->getLinearVelocity());
    const hkReal dragMagnitude = calcAerodynamicDrag(forwardVelocity);
    const hkReal liftMagnitude = calcAerodynamicLift(forwardVelocity);

    dragInfoOut.m_aerodynamicsForce.setMul4(dragMagnitude, forwardWS);
    dragInfoOut.m_aerodynamicsForce.addMul4(liftMagnitude, upWS);
    hkReal mass = chassis->getMass();
    dragInfoOut.m_aerodynamicsForce.addMul4(mass, m_extraGravityws);
    dragInfoOut.m_aerodynamicsTorque.setZero4();
}
