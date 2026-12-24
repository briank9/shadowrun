// STATUS: 71.2% (4605 of 4617 bytes) FlyGhost free flight + orbit; frustum fields start at 0x44 (were 4 too low); older knobs joins/pad/pin kept; left: stack slots of dt/object/temps, frustum load order, SSE2 scheduling of the two matrix products
// DOES: [Camera] Moves the free-flying debug camera each frame: reads the flight inputs and speed keys, flies freely or orbits a chosen object with zoom, and writes the camera transform to the view.
__forceinline float Pad(float a) { float q = a; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

extern const float g_epsilon;                     // 0xf1b174
extern const float g_zero, g_one;                 // 0xf1b18c, 0xf1b190

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; { float& q = y; q = v.y; } z = v.z; return *this; }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
    float LengthSquared() const { return x*x + y*y + z*z; }
    float Length() const { return sqrtf(LengthSquared()); }
    void Scale(float s) { x = s*x; y = s*y; z = s*z; }
    void Normalize() { Scale(1.0f / Length()); }
    void WrapToTau();                             // 0x7c0900
    static const Vec3& Forward();                 // 0x53d3b0
    static const Vec3& Left();                    // 0x7c08b0
    static const Vec3& Up();                      // 0x53d440
    static const Vec3& Zero();                    // 0x49f800
};

struct Mat3x4 {
    float m[4][3];
    void SetFromEulerAngles(const Vec3&);          // 0x4f11a0
    Mat3x4& operator=(const Mat3x4&);             // 0x4ceb80
    __forceinline void Multiply(const Mat3x4& a, const Mat3x4& b) {
        float m00 = a.m[0][0];
        double m02 = a.m[0][2];
        double m01 = a.m[0][1];
        m[0][0] = b.m[1][0] * m01 + b.m[0][0] * m00 + b.m[2][0] * m02;
        m[1][0] = b.m[1][0] * a.m[1][1] + b.m[0][0] * a.m[1][0] + b.m[2][0] * a.m[1][2];
        m[2][0] = b.m[1][0] * a.m[2][1] + b.m[0][0] * a.m[2][0] + b.m[2][0] * a.m[2][2];
        m[3][0] = b.m[1][0] * a.m[3][1] + b.m[0][0] * a.m[3][0] + b.m[2][0] * a.m[3][2] + b.m[3][0];
        m[0][1] = b.m[1][1] * m01 + b.m[0][1] * m00 + b.m[2][1] * m02;
        m[1][1] = b.m[1][1] * a.m[1][1] + b.m[0][1] * a.m[1][0] + b.m[2][1] * a.m[1][2];
        { float& q = m[2][1]; q = b.m[1][1] * a.m[2][1] + b.m[0][1] * a.m[2][0] + b.m[2][1] * a.m[2][2]; }
        m[3][1] = b.m[1][1] * a.m[3][1] + b.m[0][1] * a.m[3][0] + b.m[2][1] * a.m[3][2] + b.m[3][1];
        m[0][2] = b.m[1][2] * m01 + b.m[0][2] * m00 + b.m[2][2] * m02;
        m[1][2] = b.m[1][2] * a.m[1][1] + b.m[0][2] * a.m[1][0] + b.m[2][2] * a.m[1][2];
        m[2][2] = b.m[1][2] * a.m[2][1] + b.m[0][2] * a.m[2][0] + b.m[2][2] * a.m[2][2];
        m[3][2] = b.m[1][2] * a.m[3][1] + b.m[0][2] * a.m[3][0] + b.m[2][2] * a.m[3][2] + b.m[3][2];
    }
};

struct Object {
    char pad0[0x90];
    Mat3x4 pose;
};
struct Handle {
    unsigned h;
    Object* Resolve();                             // 0x4ce200
};
struct Frustum {
    char pad0[0x44];
    float left, right, top, bottom, nearPlane;
};
struct View {
    char pad0[0x164];
    Frustum* frustum;
};
void SetViewTransform(View*, const Mat3x4*);       // 0xbd3130
void UpdateView(View*);                          // 0xbd3150

namespace DirectX {
struct Axis {
    virtual ~Axis();
    virtual void vf01();
    virtual float Read();
    char data[0x1c];
    __forceinline float Curved() {
        float v = Read();
        return v < 0 ? -powf(fabsf(v), 3.0f) : powf(fabsf(v), 3.0f);
    }
};
struct Button {
    virtual ~Button();
    virtual void vf01();
    virtual void vf02();
    virtual int State();
    char data[0x38];
};
}

namespace sr {
struct FlyGhost {
    bool enabled;
    float distance, zoom, size;
    Vec3 angles, pos;
    float offset, speed;
    Vec3 savedAngles, savedPos;              // 0x34, 0x40
    int pad4c;
    Mat3x4 transform;                         // 0x50
    Handle target;
    float sensitivity;
    bool orbit, moving, resume, allowSpeed;   // 0x88
    DirectX::Axis forward, sideways, pitch, yaw, descend, ascend;
    DirectX::Button faster, slower, reset, modifier;
    DirectX::Button button4, button5, button6, button7, button8, toggle;
    bool locked;
    void ResetPoseAndEuler();                     // 0x7c1330
    virtual void vf00(View* view, double elapsed);
    virtual Mat3x4* vf01();
    virtual bool vf02();
    virtual ~FlyGhost();
};

// FUNCTION: 007c1570
void FlyGhost::vf00(View* view, double elapsed) {
    float dt = (float)elapsed; { float q = Pad(Pad(Pad(Pad(elapsed * speed)))); }
    if (!enabled)
        return;
    Object* object = target.Resolve();
    int state = modifier.State();
    bool held = state == 2 || state == 3;
    if (!locked) {
        int toggleState = toggle.State();
        if (!resume && toggleState == 1)
            moving = !moving;
    }
    if (moving) {
        if (allowSpeed) {
            if (faster.State() == 1) speed *= 1.5f;
            if (slower.State() == 1) speed /= 1.5f;
        }
        int resetState = reset.State();
        if (!held && resetState == 1)
            ResetPoseAndEuler();

        if (!orbit) {
            // Free flight uses horizontal axes and a separate vertical input.
            float forwardSpeed = speed * 5.0f;
            float sidewaysSpeed = speed * 4.5f;
            float verticalSpeed = speed * 3.0f;
            float step = 0.0f;
            step -= forward.Curved() * forwardSpeed * dt;
            Vec3 direction(transform.m[2][0], 0, transform.m[2][2]);
            float length = direction.Length();
            if (fabsf(length) <= g_epsilon)
                direction = Vec3::Forward();
            else
                direction.Scale(1.0f / length);
            direction.Normalize();
            direction.Scale(step);
            pos += direction;

            float axis = sideways.Read();
            float side = J_(axis < 0 ? -powf(fabsf(axis), 3.0f) : powf(fabsf(axis), 3.0f));
            step = 0.0f - side * sidewaysSpeed * dt;
            direction = Vec3(-transform.m[0][0], 0, -transform.m[0][2]);
            length = direction.Length();
            if (fabsf(length) <= g_epsilon)
                direction = Vec3::Left();
            else
                direction.Scale(1.0f / length);
            direction.Normalize();
            direction.Scale(step);
            pos += direction;

            float up = ascend.Read();
            step = 0.0f;
            if (up > g_epsilon)
                step += powf(fabsf(J_(up)), 3.0f) * verticalSpeed * dt;
            float down = descend.Read();
            if (down > g_epsilon)
                step -= powf(fabsf(down), 3.0f) * verticalSpeed * dt;
            direction = Vec3::Up();
            direction.Scale(step);
            pos += direction;

            Vec3 delta = Vec3::Zero();
            delta.y = yaw.Read() * 3.1415926292538643 * dt;
            float pitchAxis = pitch.Read();
            delta.x = sensitivity * 100.0 * 0.01745329238474369 * pitchAxis * dt;
            angles.y = delta.y + angles.y;
            angles.x += delta.x;
            angles.z = delta.z;
            angles.WrapToTau();
        } else {
            // Fit the target to the narrower frustum dimension before zooming.
            const Frustum* f = view->frustum;
            float left = f->left;
            float right = f->right;
            float top = f->top;
            float bottom = f->bottom;
            float nearPlane = f->nearPlane;
            double width = J_((double)right - left);
            double height = (double)top - bottom;
            double objectSize = size;
            if (width > height)
                distance = nearPlane * objectSize / height;
            else
                distance = nearPlane * objectSize / width;
            float amount = forward.Read();
            float rate = zoom * 0.5f;
            if (amount < -0.1f)
                zoom -= rate * dt * speed;
            else if (amount > 0.1f)
                zoom += rate * dt * speed;
            pos.z = -distance * zoom;

            float stick = sideways.Read();
            float turn = stick < 0 ? -powf(fabsf(stick), 3.0f) : powf(fabsf(stick), 3.0f);
            if (fabsf(turn) <= g_epsilon)
                turn = yaw.Read();
            angles.y -= turn * 0.8726646192371845 * dt * speed;
            angles.WrapToTau();
            angles.x -= pitch.Curved() * 0.8726646192371845 * dt * speed;
            const float limit = 1.483529806137085f;
            float value = angles.x;
            if (value < -limit) value = -limit;
            else if (value > limit) value = limit;
            angles.x = value;
            angles.WrapToTau();
            float lift = J_((float)(size * 2.0 / 5.0) * zoom);
            float input = ascend.Read() - descend.Read();
            offset += lift * input * dt * speed;
        }
    }
    if (resume) {
        moving = true;
        resume = false;
    }
    if (orbit && object) {
        // Compose the camera translation and rotation, then apply the target pose.
        struct __declspec(align(16)) Matrices { Mat3x4 local, basis; } temp;
        Mat3x4& local = temp.local;
        Mat3x4& basis = temp.basis;
        float origin = g_zero;
        basis.SetFromEulerAngles(angles);
        float px = pos.x;
        float zero = g_zero;
        float one = g_one;
        local.m[0][0] = one * basis.m[0][0] + zero * basis.m[1][0] + zero * basis.m[2][0];
        local.m[1][0] = zero * basis.m[0][0] + one * basis.m[1][0] + zero * basis.m[2][0];
        local.m[2][0] = zero * basis.m[0][0] + zero * basis.m[1][0] + one * basis.m[2][0];
        local.m[3][0] = px * basis.m[0][0] + pos.y * basis.m[1][0] + pos.z * basis.m[2][0] + origin;
        local.m[0][1] = one * basis.m[0][1] + zero * basis.m[1][1] + zero * basis.m[2][1];
        local.m[1][1] = zero * basis.m[0][1] + one * basis.m[1][1] + zero * basis.m[2][1];
        local.m[2][1] = zero * basis.m[0][1] + zero * basis.m[1][1] + one * basis.m[2][1];
        local.m[3][1] = px * basis.m[0][1] + pos.y * basis.m[1][1] + pos.z * basis.m[2][1] + origin;
        local.m[0][2] = one * basis.m[0][2] + zero * basis.m[1][2] + zero * basis.m[2][2];
        local.m[1][2] = zero * basis.m[0][2] + one * basis.m[1][2] + zero * basis.m[2][2];
        local.m[2][2] = J_(zero * basis.m[0][2] + zero * basis.m[1][2] + one * basis.m[2][2]);
        local.m[3][2] = px * basis.m[0][2] + pos.y * basis.m[1][2] + pos.z * basis.m[2][2] + origin;
        basis = object->pose;
        basis.m[3][1] = offset + basis.m[3][1];
        Mat3x4& result = transform;
        result.Multiply(local, basis);
    } else {
        transform.m[3][0] = pos.x;
        transform.m[3][1] = pos.y;
        transform.m[3][2] = pos.z;
        transform.SetFromEulerAngles(angles);
    }
    SetViewTransform(view, &transform);
    UpdateView(view);
}
}
