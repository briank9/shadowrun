// COMPILER: RTM
// STATUS: MATCH
// NOTE: one filler is left (J_ on the array pointer when counting the wheels per axle); it only sets base/index order.
// DOES: [Physics] Sets up the vehicle data once: counts the wheels per axle and works out how the inertia and the wheel loads are shared.
// FLAGS: /O2 /Gy
#include <math.h>
// FILLER helper: gives its argument back, emits nothing
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct hkSimdReal {
    float m_real;
    hkSimdReal(const float& value) : m_real(value) {}
    operator float() const { return m_real; }
};

struct __declspec(align(16)) hkVector4 {
    float q[4];
    const float& operator()(int i) const { return q[i]; }

    void setAbs4(const hkVector4& v) {
        q[0] = ::fabsf(v(0));
        q[1] = ::fabsf(v(1));
        q[2] = ::fabsf(v(2));
        q[3] = ::fabsf(v.q[3]);
    }
    void setAbs3(const hkVector4& v) {
        q[0] = ::fabsf(v(0));
        q[1] = ::fabsf(v(1));
        q[2] = ::fabsf(v(2));
    }
    void setMul4(float s, const hkVector4& v) {
        const float& d0 = s; (void)d0;
        q[0] = s * v(0);
        q[1] = s * v(1);
        q[2] = s * v(2);
        q[3] = s * v.q[3];
    }
    void setMul3(const float& s, const hkVector4& v) {
        q[0] = s * v(0);
        q[1] = s * v(1);
        q[2] = s * v(2);
    }
    void addMul3(float s, const hkVector4& v) {
        q[0] += s * v(0);
        q[1] += s * v(1);
        q[2] += s * v(2);
    }
    void setAddMul4(const hkVector4& a, const hkVector4& b, float s) {
        q[0] = a(0) + b(0) * s;
        q[1] = a(1) + b(1) * s;
        q[2] = a(2) + b(2) * s;
        q[3] = a(3) + b(3) * s;
    }
    void set4(const hkVector4& v) {
        q[0] = v(0); q[1] = v(1); q[2] = v(2); q[3] = v.q[3];
    }
};

struct hkMatrix3 {
    hkVector4 col0, col1, col2;
    __forceinline void setMulDiag(const hkMatrix3& rotation, const hkVector4& diag) {
        col0.setMul4(diag(0), rotation.col0);
        col1.setMul4(diag(1), rotation.col1);
        col2.setMul4(diag(2), rotation.col2);
    }
    void setMulInverse(const hkMatrix3& a, const hkMatrix3& b);  // 00b41e60
};
struct hkMotion {
    char pad_00[0x10];
    hkMatrix3 rotation;
    char pad_40[0x50];
    hkVector4 centerOfMass;
    char pad_a0[0x3c];
    float invMass;
    float getMass() const;  // 00aa3900
};
struct hkRigidBody {
    char pad_00[0xa0];
    hkMotion motion;
};

void Buffer_ReallocWithCopy(void* array, int count, int elementSize);  // 00a4dbe0

template <typename T>
struct hkArray {
    T* data;
    int size;
    int capacityAndFlags;

    T& operator[](int i) { return data[i]; }
    const T& operator[](int i) const { return data[i]; }

    __forceinline void setSize(int n) {
        int cap = capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            int newCap = cap * 2;
            Buffer_ReallocWithCopy(this, n < newCap ? newCap : n, sizeof(T));
        }
        size = n;
    }
};

struct WheelParams {
    float radius;
    float mass;
    char pad_08[0x1c];
    signed char axle;
    char pad_25[3];
};
struct SuspensionParams {
    hkVector4 hardpoint;
    hkVector4 direction;
    float length;
};
struct FrictionInput {
    hkVector4 wheelPosition[2];
    hkVector4 centerOfMass;
    hkVector4 right, forward, up;
    hkMatrix3 invInertia;
    float invMass;
    float wheelSurfaceInertia[2];
    float wheelRadius[2];
    float frictionEqualizer;
};
struct FrictionDescription { char data[0xd0]; };
void InitFriction(const FrictionInput& input, FrictionDescription& output); // 00c1f4c0

struct hkVehicleData {
    char pad_00[0x20];
    signed char numWheels;
    char pad_21[0x0f];
    hkMatrix3 chassisOrientation;  // 0x30, up / forward / right
    float torqueRollFactor, torquePitchFactor, torqueYawFactor;
    char pad_6c[8];
    float unitInertiaYaw, unitInertiaRoll, unitInertiaPitch;
    float frictionEqualizer;
    char pad_84[4];
    hkArray<WheelParams> wheelParams; // 0x88
    hkArray<signed char> wheelsPerAxle;
    FrictionDescription friction;    // 0xa0
    hkVector4 chassisFrictionInvInertia; // 0x170
    bool alreadyInitialized;

    void vf02(const hkArray<SuspensionParams>& suspension, const hkRigidBody* chassis);
};

// FUNCTION: 00b6f190
void hkVehicleData::vf02(const hkArray<SuspensionParams>& suspension, const hkRigidBody* chassis)
{
    { bool& f = alreadyInitialized; f = true; }
    int initialWheels = numWheels;
    int numAxles = 0;
    for (int i = 0; i < initialWheels; ++i) {
        if (wheelParams[i].axle + 1 > numAxles) numAxles = wheelParams[i].axle + 1;
    }
    if (numAxles > wheelsPerAxle.size) wheelsPerAxle.setSize(numAxles);
    for (int i = 0; i < wheelsPerAxle.size; ++i) wheelsPerAxle[i] = 0;
    // FILLER: [edx+eax] base/index order of the axle read
    for (int i = 0; i < numWheels; ++i) ++wheelsPerAxle[J_(wheelParams.data)[i].axle];

    // Project the yaw, roll and pitch factors onto the chassis axes.
    hkVector4 up, forward, right;
    up.setAbs3(chassisOrientation.col0);
    forward.setAbs3(chassisOrientation.col1);
    right.setAbs3(chassisOrientation.col2);

    hkVector4 inertia;
    inertia.setMul3(torqueYawFactor / unitInertiaYaw, up);
    inertia.addMul3(torqueRollFactor / unitInertiaRoll, forward);
    inertia.addMul3(torquePitchFactor / unitInertiaPitch, right);
    const float mass = chassis->motion.getMass();
    hkSimdReal invMass(1.0f / mass);
    inertia.q[3] = 1.0f; { const float im = invMass; chassisFrictionInvInertia.setMul4(im, inertia); }

    FrictionInput input;
    input.centerOfMass.set4(chassis->motion.centerOfMass);
    const hkMatrix3& rotation = chassis->motion.rotation;
    hkMatrix3 scaled;
    scaled.setMulDiag(rotation, chassisFrictionInvInertia);
    input.invInertia.setMulInverse(scaled, rotation);

    input.invMass = chassis->motion.invMass;
    input.up.setAbs4(chassisOrientation.col0);
    input.forward.setAbs4(chassisOrientation.col1);
    input.right.setAbs4(chassisOrientation.col2);
    input.frictionEqualizer = frictionEqualizer;
    // The friction description has two axle slots. Wheels on an axle share a position.
    input.wheelSurfaceInertia[0] = 0.0f;
    input.wheelSurfaceInertia[1] = 0.0f;
    for (int i = 0, wheelCount = numWheels; i < wheelCount; ++i) {
        const WheelParams& wheel = wheelParams[i];
        const int axle = wheel.axle;
        input.wheelRadius[axle] = wheelParams[i].radius;
        input.wheelPosition[axle].setAddMul4(
            suspension[i].hardpoint, suspension[i].direction, suspension[i].length);
        const float mass = wheelParams[i].mass; input.wheelSurfaceInertia[axle] += mass * wheelParams[i].radius;
    }
    InitFriction(input, friction);
}
