// STATUS: MATCH
// DOES: [Camera] Creates the free debug camera with its controller buttons and sticks.
// NAME: sr::FlyGhost::FlyGhost
// The binding constructors are inlined into sr::FlyGhost (see its destructor at 007c10e0).
namespace DirectX {
struct DeviceAxisBinding {
    DeviceAxisBinding(const wchar_t*, int, int, float, float, float, int);
    virtual ~DeviceAxisBinding();
    char fields[0x1c];
};
struct JoystickAxisBinding : DeviceAxisBinding {
    JoystickAxisBinding(const wchar_t* name, int device, int axis)
        : DeviceAxisBinding(name, device, axis, 0.3f, 0.95f, 1.0f, -1) {}
    virtual ~JoystickAxisBinding();
};
struct JoystickSwitchBinding {
    JoystickSwitchBinding(const wchar_t*, int, int, float = 0.3f, float = 0.95f,
                          float = 1.0f, float = 0.6f, float = 0.6f);
    virtual ~JoystickSwitchBinding();
    char fields[0x38];
};
}

namespace sr {
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
extern const float g_zero, g_one;
struct Mat3x4 {
    Vec3 right, up, forward, position;
    void Identity() volatile {
        const float zero = g_zero;
        __declspec(align(16)) float one = g_one;
        right.x = one; right.y = zero; right.z = zero;
        up.y = one; up.x = zero; up.z = zero;
        forward.z = one; forward.x = zero; forward.y = zero;
        position.x = zero; position.y = zero; position.z = zero;
    }
};
struct Handle { unsigned value; Handle() : value(0) {} };
struct FlyGhost {
    virtual ~FlyGhost();
    int pad4[2];
    float fov, nearPlane;
    Vec3 euler, pos;
    float time, scale;
    Vec3 targetEuler, targetPos;
    int pad4c;
    Mat3x4 transform;
    Handle handle;
    float speed;
    bool reverse, active, local, enabled;
    DirectX::JoystickAxisBinding transY, transX, pitch, yaw, leftTrigger, rightTrigger;
    DirectX::JoystickSwitchBinding throttleUp, throttleDown, reset, toggle;
    DirectX::JoystickSwitchBinding localA, localB, localC, flipView, shoulder, stick;
    bool mode;
    FlyGhost(bool);
};

// FUNCTION: 007c0b60
FlyGhost::FlyGhost(bool flag)
    : enabled(true),
      transY(L"TransY", 0, 2), transX(L"TransX", 0, 0),
      pitch(L"Pitch", 0, 6), yaw(L"Yaw", 0, 4),
      leftTrigger(L"Left Trigger", 0, 8), rightTrigger(L"Right Trigger", 0, 10),
      throttleUp(L"Throttle up", 0, 0x17), throttleDown(L"Throttle down", 0, 0x16),
      reset(L"Reset", 0, 0x12), toggle(L"Toggle", 0, 0x13),
      localA(L"LocalToEntity", 0, 0xc), localB(L"LocalToEntity", 0, 0x18),
      localC(L"LocalToEntity", 0, 0x19), flipView(L"Flip View", 0, 0xd),
      shoulder(L"Right Shoulder (Black) Button", 0, 0x10),
      stick(L"Right Stick Button", 0, 0x15), mode(flag)
{
    pos = Vec3(0.0f, 1.5f, -5.0f);
    targetPos = Vec3(0.0f, 1.5f, -5.0f);
    euler = Vec3(0.0f, 0.35f, 0.0f);
    targetEuler = Vec3(0.0f, 0.35f, 0.0f);
    handle.value = 0;
    transform.Identity();
    reverse = false;
    scale = 1.0f;
    nearPlane = 0.1f;
    fov = 40.0f;
    speed = 1.0f;
    active = true;
    local = false;
    time = 0.0f;
}
}
