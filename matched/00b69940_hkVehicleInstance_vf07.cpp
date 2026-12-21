// STATUS: 92.9% (insn 95.6%): only the middle product of each setMul/addMul row (orig fld [a.y]; fmul st,st1 vs ours fld st0; fmul [a.y]) differs; RTM compiler not installed here, untested
// FLAGS: /O2 /Gy /GS-
#include <math.h>

typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return ::fabsf(r); }
}

struct hkSimdReal {
    hkReal m_real;
    hkSimdReal(const hkReal& r) : m_real(r) {}
    operator hkReal() const { return m_real; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal m_quad[4];
    __forceinline hkReal& operator()(int i) { return m_quad[i]; }
    __forceinline void setAll(hkReal a) { m_quad[0] = a; m_quad[1] = a; m_quad[2] = a; m_quad[3] = a; }
    __forceinline const hkReal& operator()(int i) const { return m_quad[i]; }
};

struct hkMatrix3 {
    hkVector4 m_col[3];
    __forceinline hkReal& operator()(int r, int c) { return m_col[c].m_quad[r]; }
    __forceinline const hkReal& operator()(int r, int c) const { return m_col[c].m_quad[r]; }
    __forceinline const hkVector4& getColumn(int c) const { return m_col[c]; }
    __forceinline void setZero() {
        m_col[0].setAll(0.0f);
        m_col[1].setAll(0.0f);
        m_col[2].setAll(0.0f);
    }
    __forceinline void setDiagonal(hkReal m00, hkReal m11, hkReal m22) {
        setZero();
        m_col[0].m_quad[0] = m00;
        m_col[1].m_quad[1] = m11;
        m_col[2].m_quad[2] = m22;
    }
};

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
    virtual void init(const hkVehicleInstance* vehicle);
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
    bool m_isReversing;                  // +0xcc
    bool m_currentGear_b;                // +0xcd
    bool m_delayed;                      // +0xce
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

    {
        hkVector4 diag;
        {
        const hkMatrix3& o = m_data->m_chassisOrientation;
        hkVector4 a0, a1, a2;
        a0.m_quad[0] = hkMath::fabs(o.m_col[0].m_quad[0]);
        a0.m_quad[1] = hkMath::fabs(o.m_col[0].m_quad[1]);
        a0.m_quad[2] = hkMath::fabs(o.m_col[0].m_quad[2]);
        a1.m_quad[0] = hkMath::fabs(o.m_col[1].m_quad[0]);
        a1.m_quad[1] = hkMath::fabs(o.m_col[1].m_quad[1]);
        a1.m_quad[2] = hkMath::fabs(o.m_col[1].m_quad[2]);
        a2.m_quad[0] = hkMath::fabs(o.m_col[2].m_quad[0]);
        a2.m_quad[1] = hkMath::fabs(o.m_col[2].m_quad[1]);
        a2.m_quad[2] = hkMath::fabs(o.m_col[2].m_quad[2]);
        {
            hkSimdReal s = m_data->m_chassisUnitInertiaYaw;
            diag.m_quad[0] = s * a0.m_quad[0];
            diag.m_quad[1] = s * a0.m_quad[1];
            diag.m_quad[2] = s * a0.m_quad[2];
        }
        {
            hkSimdReal s = m_data->m_chassisUnitInertiaRoll;
            diag.m_quad[0] = s * a1.m_quad[0] + diag.m_quad[0];
            diag.m_quad[1] = s * a1.m_quad[1] + diag.m_quad[1];
            diag.m_quad[2] = s * a1.m_quad[2] + diag.m_quad[2];
        }
        {
            hkSimdReal s = m_data->m_chassisUnitInertiaPitch;
            diag.m_quad[0] = s * a2.m_quad[0] + diag.m_quad[0];
            diag.m_quad[1] = s * a2.m_quad[1] + diag.m_quad[1];
            diag.m_quad[2] = s * a2.m_quad[2] + diag.m_quad[2];
        }
        }
        hkMatrix3 inertia;
        {
        hkReal mass = getChassis()->m_motion.getMass();
        hkVector4 d;
        d.m_quad[0] = mass * diag.m_quad[0];
        d.m_quad[1] = mass * diag.m_quad[1];
        d.m_quad[2] = mass * diag.m_quad[2];
        inertia.setDiagonal(d(0), d(1), d(2));
        }
        hkReal m2 = getChassis()->m_motion.getMass();
        getChassis()->setMass(m2);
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
    m_isReversing = false;
    m_currentGear_b = false;
    m_delayed = false;
    m_clutchDelayCountdown = 0.0f;

    m_wheelCollide->init(this);
    m_wheelCollide->m_alreadyUsed = true;
}
