// STATUS: MATCH
// DOES: [Vehicle] Computes the steering angle from the steering input; above the speed for full steering the angle is reduced by the square of the speed ratio.
// FUNCTION: 00b6e230
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4() {}
    void setRotatedInverseDir(const void* xf, const hkVector4& v); // 0xb3c0c0
    __forceinline float dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
};
struct Chassis { char pad00[0xb0]; char xform[0xd0]; hkVector4 forward; };
struct Body { char pad00[0x40]; hkVector4 vel; };
struct VehicleData { char pad00[0x18]; Chassis* m_chassis; Body* m_body; };
struct SteeringInput { float pad00; float pad04; float m_steering; };
struct hkVehicleDefaultSteering {
    virtual ~hkVehicleDefaultSteering();
    virtual void vf01();
    virtual void vf02();
    virtual void calcSteering(float dt, const VehicleData* vd, const SteeringInput* in, float* out);
    int pad04;
    float m_maxSteeringAngle;
    float m_maxSpeedFullSteeringAngle;
};
void hkVehicleDefaultSteering::calcSteering(float dt, const VehicleData* vd, const SteeringInput* in, float* out) {
    *out = in->m_steering * m_maxSteeringAngle;
    hkVector4 v;
    v.setRotatedInverseDir(vd->m_chassis->xform, vd->m_body->vel);
    float speed = v.dot3(vd->m_chassis->forward);
    if (speed > m_maxSpeedFullSteeringAngle) {
        float ratio = m_maxSpeedFullSteeringAngle / speed;
        *out = *out * ratio * ratio;
    }
}
