// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// NAME: hkVehicleInstance_init
// DOES: [Physics] Sets a vehicle up on its chassis body: gives the body the inertia scaled from the vehicle data, sizes and clears the per wheel arrays, resets the driving state and starts the wheel collision part.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setAbs4(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline void setZero() { m_col0.setAll(0.0f); m_col1.setAll(0.0f); m_col2.setAll(0.0f); }
  __forceinline void setDiagonal(hkReal a, hkReal b, hkReal c) { setZero(); m_col0(0) = a; m_col1(1) = b; m_col2(2) = c; }
};
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) : m_bool(b) {} __forceinline hkBool& operator=(bool b) { m_bool = b; return *this; } __forceinline operator bool() const { return m_bool != 0; } };
struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };
template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline void reserve(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
};
struct hkpWheelInfo {
    void init(); // 0xb69310
    char pad[0xc0];
};
struct hkMotion { hkReal getMass() const; }; // 0xaa3900
struct hkRigidBody {
    char pad[0xa0];
    hkMotion m_motion;
    void setMass(hkReal m);                       // 0xab2710
    void setInertiaLocal(const hkMatrix3& inertia); // 0xab2750
};
struct hkVehicleInstance;
struct hkVehicleData {
    virtual void v0();
    virtual void v1();
    virtual void init(const void* suspensionWheelParams, const hkRigidBody* chassis);
    char pad_04[0x10];
    signed char m_numWheels;      // +0x20
    char pad_21[0x0f];
    hkMatrix3 m_chassisOrientation; // +0x30
    char pad_60[0x14];
    hkReal m_chassisUnitInertiaYaw;   // +0x74
    hkReal m_chassisUnitInertiaRoll;  // +0x78
    hkReal m_chassisUnitInertiaPitch; // +0x7c
    char pad_80[0x100];
    bool m_alreadyInitialised;        // +0x180
};
struct hkVehicleSuspension { void* vt; int pad; char m_wheelParams[4]; };
struct hkVehicleWheelCollide {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void init(const hkVehicleInstance* vehicle) = 0;
    int pad;
    bool m_alreadyUsed; // +0x08
};
struct hkVehicleInstance {
    void* vt;
    char pad_04[0x14];
    hkRigidBody* m_entity;               // +0x18
    hkVehicleData* m_data;               // +0x1c
    void* m_driverInput;                 // +0x20
    void* m_steering;                    // +0x24
    void* m_engine;                      // +0x28
    void* m_transmission;                // +0x2c
    void* m_brake;                       // +0x30
    hkVehicleSuspension* m_suspension;   // +0x34
    void* m_aerodynamics;                // +0x38
    hkVehicleWheelCollide* m_wheelCollide; // +0x3c
    void* m_tyreMarks;                   // +0x40
    void* m_velocityDamper;              // +0x44
    hkArray<hkpWheelInfo> m_wheelsInfo;  // +0x48
    char pad_54[0x48];
    void* m_deviceStatus;                // +0x9c
    hkArray<bool> m_isFixed;             // +0xa0
    hkReal m_wheelsTimeSinceMaxPedalInput; // +0xac
    bool m_tryingToReverse_pad[4];       // +0xb0
    hkReal m_torque;                     // +0xb4
    hkReal m_rpm;                        // +0xb8
    hkReal m_mainSteeringAngle;          // +0xbc
    hkArray<hkReal> m_wheelsSteeringAngle; // +0xc0
    hkBool m_isReversing;                  // +0xcc
    hkBool m_currentGear_b;                // +0xcd
    hkBool m_delayed;                      // +0xce
    hkReal m_clutchDelayCountdown;       // +0xd0
    __forceinline hkRigidBody* getChassis() const { return m_entity; }
    void init();
};
// FUNCTION: 00b69940
void hkVehicleInstance::init()
{
    if (!m_data->m_alreadyInitialised) {
        m_data->init(&m_suspension->m_wheelParams, getChassis());
    }
    { hkVector4 a0, a1, a2; { const hkMatrix3& o = m_data->m_chassisOrientation; a0.setAbs4(o.getColumn(0)); a1.setAbs4(o.getColumn(1)); a2.setAbs4(o.getColumn(2)); } hkVector4 diag;
        diag.setMul4(m_data->m_chassisUnitInertiaYaw, a0);
        diag.addMul4(m_data->m_chassisUnitInertiaRoll, a1);
        diag.addMul4(m_data->m_chassisUnitInertiaPitch, a2);
        hkVector4 d; d.setMul4(getChassis()->m_motion.getMass(), diag);
        hkMatrix3 inertia; inertia.setDiagonal(d(0), d(1), d(2));
        hkReal m2 = getChassis()->m_motion.getMass(); getChassis()->setMass(m2);
        getChassis()->setInertiaLocal(inertia);
    }
    m_wheelsInfo.setSize(m_data->m_numWheels);
    for (int w = 0; w < m_wheelsInfo.getSize(); w++) {
        m_wheelsInfo[w].init();
    }
    m_isFixed.setSize(m_data->m_numWheels);
    for (int i = 0; i < m_isFixed.getSize(); i++) {
        m_isFixed[i] = false;
    }
    m_wheelsTimeSinceMaxPedalInput = 0.0f;
    m_mainSteeringAngle = 0.0f;
    m_wheelsSteeringAngle.setSize(m_data->m_numWheels);
    for (int i = 0; i < m_wheelsSteeringAngle.getSize(); i++) {
        m_wheelsSteeringAngle[i] = 0.0f;
    }
    m_torque = 0.0f;
    m_rpm = 0.0f;
    m_isReversing = false; m_currentGear_b = false; m_delayed = false; m_clutchDelayCountdown = 0.0f;
    (*m_wheelCollide).init(this);
    m_wheelCollide->m_alreadyUsed = true;
}
