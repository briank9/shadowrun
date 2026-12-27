// STATUS: 87.6% (4617 of 4617 bytes) FlyGhost free flight + orbit, plain source. Left: stack slots of dt/object/the double temporaries and x87 rounding temps, SSE2 register roles in the translation times rotation product and in the z term of Scale
// DOES: [Camera] Moves the free-flying debug camera each frame: reads the flight inputs and speed keys, flies freely or orbits a chosen object with zoom, and writes the camera transform to the view.
#include <math.h>

extern const float g_epsilon;                     // 0xf1b174
extern const float g_zero, g_one;                 // 0xf1b18c, 0xf1b190

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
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
    const float& operator()(int r, int c) const { return m[r][c]; }
    void SetFromEulerAngles(const Vec3&);          // 0x4f11a0
    Mat3x4& operator=(const Mat3x4&);             // 0x4ceb80
    __forceinline void Multiply(const Mat3x4& a, const Mat3x4& b) {
        m[0][0] = b.m[1][0] * a.m[0][1] + b.m[0][0] * a.m[0][0] + b.m[2][0] * a.m[0][2];
        m[1][0] = b.m[1][0] * a.m[1][1] + b.m[0][0] * a.m[1][0] + b.m[2][0] * a.m[1][2];
        m[2][0] = b.m[1][0] * a.m[2][1] + b.m[0][0] * a.m[2][0] + b.m[2][0] * a.m[2][2];
        m[3][0] = b.m[1][0] * a.m[3][1] + b.m[0][0] * a.m[3][0] + b.m[2][0] * a.m[3][2] + b.m[3][0];
        m[0][1] = b.m[1][1] * a.m[0][1] + b.m[0][1] * a.m[0][0] + b.m[2][1] * a.m[0][2];
        m[1][1] = b.m[1][1] * a.m[1][1] + b.m[0][1] * a.m[1][0] + b.m[2][1] * a.m[1][2];
        m[2][1] = b.m[1][1] * a.m[2][1] + b.m[0][1] * a.m[2][0] + b.m[2][1] * a.m[2][2];
        m[3][1] = b.m[1][1] * a.m[3][1] + b.m[0][1] * a.m[3][0] + b.m[2][1] * a.m[3][2] + b.m[3][1];
        m[0][2] = b.m[1][2] * a.m[0][1] + b.m[0][2] * a.m[0][0] + b.m[2][2] * a.m[0][2];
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

// Distance at which the object fills the narrower frustum side.
__forceinline float FitDistance(float l, float r, float t, float b, float n, const float& size) {
    if ((double)t - b < (double)r - l) return n * size / ((double)t - b);
    return n * size / ((double)r - l);
}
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
    float dt = (float)elapsed;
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
            {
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

            }
            {
            float axis = sideways.Read();
            float side = (axis < 0 ? -powf(fabsf(axis), 3.0f) : powf(fabsf(axis), 3.0f));
            float step = 0.0f - side * sidewaysSpeed * dt;
            Vec3 direction(-transform.m[0][0], 0, -transform.m[0][2]);
            float length = direction.Length();
            if (fabsf(length) <= g_epsilon)
                direction = Vec3::Left();
            else
                direction.Scale(1.0f / length);
            direction.Normalize();
            direction.Scale(step);
            pos += direction;

            }
            {
            float up = ascend.Read();
            float step = 0.0f;
            if (up > g_epsilon)
                step += powf(fabsf(up), 3.0f) * verticalSpeed * dt;
            float down = descend.Read();
            if (down > g_epsilon)
                step -= powf(fabsf(down), 3.0f) * verticalSpeed * dt;
            Vec3 direction = Vec3::Up();
            direction.Scale(step);
            pos += direction;

            }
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
            distance = FitDistance(f->left, f->right, f->top, f->bottom, f->nearPlane, size);
            float amount = forward.Read();
            float rate = zoom * 0.5f;
            if (amount < -0.1f)
                zoom -= rate * dt * speed;
            else if (amount > 0.1f)
                zoom += rate * dt * speed;
            pos.z = -distance * zoom;

            float turn = sideways.Read();
            turn = turn < 0 ? -powf(fabsf(turn), 3.0f) : powf(fabsf(turn), 3.0f);
            if (fabsf(turn) <= g_epsilon)
                turn = yaw.Read();
            angles.y -= turn * 0.8726646192371845 * dt * speed;
            angles.WrapToTau();
            float tilt = pitch.Read();
            tilt = tilt < 0 ? -powf(fabsf(tilt), 3.0f) : powf(fabsf(tilt), 3.0f);
            angles.x -= tilt * 0.8726646192371845 * dt * speed;
            const float limit = 1.483529806137085f;
            float value = angles.x;
            if (value < -limit) value = -limit;
            else if (value > limit) value = limit;
            angles.x = value;
            angles.WrapToTau();
            float lift = (float)(size * 2.0 / 5.0) * zoom;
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
        __declspec(align(16)) Mat3x4 local;
        __declspec(align(16)) Mat3x4 basis;
        float origin = g_zero;
        basis.SetFromEulerAngles(angles);
        float px = pos.x, py = pos.y, pz = pos.z;
        float one = g_one;
        float zero = g_zero;
        local.m[0][0] = one * basis(0,0) + zero * basis(1,0) + zero * basis(2,0);
        local.m[1][0] = zero * basis(0,0) + one * basis(1,0) + zero * basis(2,0);
        local.m[2][0] = zero * basis(0,0) + zero * basis(1,0) + one * basis(2,0);
        local.m[3][0] = px * basis(0,0) + py * basis(1,0) + pz * basis(2,0) + origin;
        local.m[0][1] = one * basis(0,1) + zero * basis(1,1) + zero * basis(2,1);
        local.m[1][1] = zero * basis(0,1) + one * basis(1,1) + zero * basis(2,1);
        local.m[2][1] = zero * basis(0,1) + zero * basis(1,1) + one * basis(2,1);
        local.m[3][1] = px * basis(0,1) + py * basis(1,1) + pz * basis(2,1) + origin;
        local.m[0][2] = one * basis(0,2) + zero * basis(1,2) + zero * basis(2,2);
        local.m[1][2] = zero * basis(0,2) + one * basis(1,2) + zero * basis(2,2);
        local.m[2][2] = zero * basis(0,2) + zero * basis(1,2) + one * basis(2,2);
        local.m[3][2] = px * basis(0,2) + py * basis(1,2) + pz * basis(2,2) + origin;
        basis = object->pose;
        basis.m[3][1] = offset + basis.m[3][1];
        transform.Multiply(local, basis);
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
