// STATUS: 95.4% (4617 of 4617 bytes) FlyGhost free flight + orbit, plain source, all stack slots right. Left: operand order of the sideways vector and the pos additions, and of basis row 0 in the translation times rotation product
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
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    float LengthSquared() const { return x*x + y*y + z*z; }
    float Length() const { return sqrtf(LengthSquared()); }
    void Scale(float s) { x = s*x; y = s*y; z = s*z; }
    void Normalize() { float scale = 1.0f / Length(); x *= scale; y *= scale; z *= scale; }
    void WrapToTau();                             // 0x7c0900
    static const Vec3& Forward();                 // 0x53d3b0
    static const Vec3& Left();                    // 0x7c08b0
    static const Vec3& Up();                      // 0x53d440
    static const Vec3& Zero();                    // 0x49f800
};

struct Mat3x4 {
    Vec3 r[4];
    Vec3& operator[](int i) { return r[i]; }
    const Vec3& operator[](int i) const { return r[i]; }
    float Get(int i, int j) const { return r[i][j]; }
    const float& At(int i, int j) const { return r[i][j]; }
    __declspec(noinline) Mat3x4& SetFromEulerAngles(const Vec3& a) {          // 0x4f11a0
        float* f = &r[0].x;
        float sx = sinf(a.x);
        float cx = cosf(a.x);
        float sy = sinf(a.y);
        float cy = cosf(a.y);
        float sz = sinf(a.z);
        float cz = cosf(a.z);
        f[6] = sy * cx;
        f[1] = sz * cx;
        f[0] = cz * cy + sz * (sy * sx);
        f[4] = cx * cz;
        f[3] = cz * (sy * sx) - sz * cy;
        f[7] = -sx;
        f[2] = sz * (cy * sx) - cz * sy;
        f[5] = sz * sy + cz * (cy * sx);
        f[8] = cy * cx;
        return *this;
    }
    __declspec(noinline) Mat3x4& operator=(const Mat3x4& o) {                // 0x4ceb80
        float* f = &r[0].x; const float* g = &o.r[0].x;
        f[0] = g[0]; f[1] = g[1]; f[2] = g[2]; f[3] = g[3];
        f[4] = g[4]; f[5] = g[5]; f[6] = g[6]; f[7] = g[7];
        f[8] = g[8]; f[9] = g[9]; f[10] = g[10]; f[11] = g[11];
        return *this;
    }
    __forceinline void Multiply(const Mat3x4& a, const Mat3x4& b) {
        r[0][0] = a.Get(0, 0) * b[0][0] + a.Get(0, 1) * b[1][0] + a.Get(0, 2) * b[2][0];
        r[1][0] = a.Get(1, 0) * b[0][0] + a.Get(1, 1) * b[1][0] + a.Get(1, 2) * b[2][0];
        r[2][0] = a.Get(2, 0) * b[0][0] + a.Get(2, 1) * b[1][0] + a.Get(2, 2) * b[2][0];
        r[3][0] = a.Get(3, 0) * b[0][0] + a.Get(3, 1) * b[1][0] + a.Get(3, 2) * b[2][0] + b[3][0];
        r[0][1] = a.Get(0, 0) * b[0][1] + a.Get(0, 1) * b[1][1] + a.Get(0, 2) * b[2][1];
        r[1][1] = a.Get(1, 0) * b[0][1] + a.Get(1, 1) * b[1][1] + a.Get(1, 2) * b[2][1];
        r[2][1] = a.Get(2, 0) * b[0][1] + a.Get(2, 1) * b[1][1] + a.Get(2, 2) * b[2][1];
        r[3][1] = a.Get(3, 0) * b[0][1] + a.Get(3, 1) * b[1][1] + a.Get(3, 2) * b[2][1] + b[3][1];
        r[0][2] = a.Get(0, 0) * b[0][2] + a.Get(0, 1) * b[1][2] + a.Get(0, 2) * b[2][2];
        r[1][2] = a.Get(1, 0) * b[0][2] + a.Get(1, 1) * b[1][2] + a.Get(1, 2) * b[2][2];
        r[2][2] = a.Get(2, 0) * b[0][2] + a.Get(2, 1) * b[1][2] + a.Get(2, 2) * b[2][2];
        r[3][2] = a.Get(3, 0) * b[0][2] + a.Get(3, 1) * b[1][2] + a.Get(3, 2) * b[2][2] + b[3][2];
    }
};
__declspec(align(16)) struct Shift { Vec3 x, y, z, p; Shift() {}
    explicit Shift(const Vec3& place) : p(place) { float zero = g_zero, one = g_one;
        x.x = one; x.y = zero; x.z = zero; y.x = zero; y.y = one; y.z = zero; z.x = zero; z.y = zero; z.z = one; }
    };
__declspec(align(16)) struct Rot3 {
    Vec3 r[3];
    Rot3() {}
    explicit Rot3(const Vec3& a) { SetFromEulerAngles(a); }
    const Vec3& operator[](int i) const { return r[i]; }
    float Get(int i, int j) const { return r[i][j]; }
    const float& At(int i, int j) const { return r[i][j]; }
    __declspec(noinline) Rot3& SetFromEulerAngles(const Vec3& a) {          // 0x4f11a0
        float* f = &r[0].x;
        float sx = sinf(a.x);
        float cx = cosf(a.x);
        float sy = sinf(a.y);
        float cy = cosf(a.y);
        float sz = sinf(a.z);
        float cz = cosf(a.z);
        f[6] = sy * cx;
        f[1] = sz * cx;
        f[0] = cz * cy + sz * (sy * sx);
        f[4] = cx * cz;
        f[3] = cz * (sy * sx) - sz * cy;
        f[7] = -sx;
        f[2] = sz * (cy * sx) - cz * sy;
        f[5] = sz * sy + cz * (cy * sx);
        f[8] = cy * cx;
        return *this;
    }
};
__forceinline void Product(Mat3x4& out, const Shift& a, const Rot3& b, float o) {
    out[0][0] = a.x.x * b.r[0].x + a.x.y * b.r[1].x + a.x.z * b.r[2].x;
    out[1][0] = a.y.x * b.r[0].x + a.y.y * b.r[1].x + a.y.z * b.r[2].x;
    out[2][0] = a.z.x * b.r[0].x + a.z.y * b.r[1].x + a.z.z * b.r[2].x;
    out[3][0] = a.p.x * b.r[0].x + a.p.y * b.r[1].x + a.p.z * b.r[2].x + o;
    out[0][1] = a.x.x * b.r[0].y + a.x.y * b.r[1].y + a.x.z * b.r[2].y;
    out[1][1] = a.y.x * b.r[0].y + a.y.y * b.r[1].y + a.y.z * b.r[2].y;
    out[2][1] = a.z.x * b.r[0].y + a.z.y * b.r[1].y + a.z.z * b.r[2].y;
    out[3][1] = a.p.x * b.r[0].y + a.p.y * b.r[1].y + a.p.z * b.r[2].y + o;
    out[0][2] = a.x.x * b.r[0].z + a.x.y * b.r[1].z + a.x.z * b.r[2].z;
    out[1][2] = a.y.x * b.r[0].z + a.y.y * b.r[1].z + a.y.z * b.r[2].z;
    out[2][2] = a.z.x * b.r[0].z + a.z.y * b.r[1].z + a.z.z * b.r[2].z;
    out[3][2] = a.p.x * b.r[0].z + a.p.y * b.r[1].z + a.p.z * b.r[2].z + o;
}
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
    float axis;
    float trigger;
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
            axis = forward.Read();
            axis = axis < 0 ? -powf(fabsf(axis), 3.0f) : powf(fabsf(axis), 3.0f);
            float step = 0.0f - axis * forwardSpeed * dt;
            Vec3 direction(transform[2][0], 0, transform[2][2]);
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
            axis = sideways.Read();
            axis = axis < 0 ? -powf(fabsf(axis), 3.0f) : powf(fabsf(axis), 3.0f);
            float step = 0.0f - axis * sidewaysSpeed * dt;
            Vec3 direction(-transform[0][0], 0, -transform[0][2]);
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
            trigger = ascend.Read();
            float step = 0.0f;
            if (trigger > g_epsilon)
                step += powf(fabsf(trigger), 3.0f) * verticalSpeed * dt;
            trigger = descend.Read();
            if (trigger > g_epsilon)
                step -= powf(fabsf(trigger), 3.0f) * verticalSpeed * dt;
            Vec3 direction = Vec3::Up();
            direction.Scale(step);
            pos += direction;

            }
            Vec3 delta = Vec3::Zero();
            delta.y = yaw.Read() * 3.1415926292538643 * dt;
            axis = pitch.Read();
            delta.x = sensitivity * 100.0 * 0.01745329238474369 * axis * dt;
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

            axis = sideways.Read();
            axis = axis < 0 ? -powf(fabsf(axis), 3.0f) : powf(fabsf(axis), 3.0f);
            if (fabsf(axis) <= g_epsilon)
                axis = yaw.Read();
            angles.y -= axis * 0.8726646192371845 * dt * speed;
            angles.WrapToTau();
            axis = pitch.Read();
            axis = axis < 0 ? -powf(fabsf(axis), 3.0f) : powf(fabsf(axis), 3.0f);
            angles.x -= axis * 0.8726646192371845 * dt * speed;
            const float limit = 1.483529806137085f;
            float value = angles.x;
            if (value < -limit) value = -limit;
            else if (value > limit) value = limit;
            angles.x = value;
            angles.WrapToTau();
            float lift = (float)(size * 2.0 / 5.0) * zoom;
            axis = ascend.Read() - descend.Read();
            offset += lift * axis * dt * speed;
        }
    }
    if (resume) {
        moving = true;
        resume = false;
    }
    if (orbit && object) {
        // Compose the camera translation and rotation, then apply the target pose.
        __declspec(align(16)) Mat3x4 local;
        float origin = g_zero;
        Rot3 rotation(angles);
        Product(local, Shift(pos), rotation, origin);
        __declspec(align(16)) Mat3x4 basis;
        basis = object->pose;
        basis[3][1] = offset + basis[3][1];
        transform.Multiply(local, basis);
    } else {
        transform[3][0] = pos.x;
        transform[3][1] = pos.y;
        transform[3][2] = pos.z;
        transform.SetFromEulerAngles(angles);
    }
    SetViewTransform(view, &transform);
    UpdateView(view);
}
}
