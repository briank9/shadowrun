// STATUS: MATCH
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
    void AddWide(const Vec3& v) { x += v.x; y += v.y; z = (float)((double)z + v.z); }
    void Add(const Vec3& v) { const float vx = v.x, vy = v.y, vz = v.z; x += vx; y += vy; z += vz; }
    Vec3& operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
    Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void Scale(float s) { x = s*x; y = s*y; z = s*z; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    void Normalize() { float length = Length(); *this *= 1.0f / length; }
    static const Vec3& Forward();                 // 0x53d3b0
    static const Vec3& Left();                    // 0x7c08b0
    static const Vec3& Up();                      // 0x53d440
};

struct Angles {
    float pitch, yaw, roll;
    Angles() {}
    Angles(float a, float b, float c) : pitch(a), yaw(b), roll(c) {}
    Angles(const Angles& a) : pitch(a.pitch), yaw(a.yaw), roll(a.roll) {}
    void operator=(const Angles& a) { pitch = a.pitch; yaw = a.yaw; roll = a.roll; }
    void WrapToTau();                             // 0x7c0900
    static const Angles& Zero();                  // 0x49f800
};

struct Mat3x4 {
    Vec3 r[4];
    Vec3& operator[](int i) { return r[i]; }
    const Vec3& operator[](int i) const { return r[i]; }
    float Get(int i, int j) const { return r[i][j]; }
    const float& At(int i, int j) const { return r[i][j]; }
    __declspec(noinline) Mat3x4& SetFromEulerAngles(const Angles& a) {          // 0x4f11a0
        float* f = &r[0].x;
        float sx = sinf(a.pitch);
        float cx = cosf(a.pitch);
        float sy = sinf(a.yaw);
        float cy = cosf(a.yaw);
        float sz = sinf(a.roll);
        float cz = cosf(a.roll);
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
        r[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
        r[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
        r[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
        r[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
        r[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
        r[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
        r[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
        r[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b[3][1];
        r[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
        r[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
        r[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
        r[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b[3][2];
    }
};
__declspec(align(16)) struct Shift { Vec3 x, y, z, p; Shift() {}
    explicit Shift(const Vec3& place) : p(place) { float zero = g_zero, one = g_one;
        x.x = one; x.y = zero; x.z = zero; y.x = zero; y.y = one; y.z = zero; z.x = zero; z.y = zero; z.z = one; }
    const float* operator[](int i) const { return &(&x)[i].x; }
    };
__declspec(align(16)) struct Rot3 {
    Vec3 r[3];
    Rot3() {}
    explicit Rot3(const Angles& a) { SetFromEulerAngles(a); }
    const Vec3& operator[](int i) const { return r[i]; }
    float Get(int i, int j) const { return r[i][j]; }
    const float& At(int i, int j) const { return r[i][j]; }
    __declspec(noinline) Rot3& SetFromEulerAngles(const Angles& a) {          // 0x4f11a0
        float* f = &r[0].x;
        float sx = sinf(a.pitch);
        float cx = cosf(a.pitch);
        float sy = sinf(a.yaw);
        float cy = cosf(a.yaw);
        float sz = sinf(a.roll);
        float cz = cosf(a.roll);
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
    out[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    out[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    out[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    out[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + o;
    out[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    out[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    out[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    out[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + o;
    out[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    out[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    out[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    out[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + o;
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
    Angles angles;
    Vec3 pos;
    float offset, speed;
    Angles savedAngles;
    Vec3 savedPos;              // 0x34, 0x40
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
            float x = transform[2].x, y = 0, z = transform[2].z;
            Vec3 direction(x, y, z);
            float length = direction.Length();
            if (fabsf(length) <= g_epsilon)
                direction = Vec3::Forward();
            else {
                float scale = 1.0f / length;
                direction.Set(x * scale, y * scale, z * scale);
            }
            direction.Normalize();
            pos.AddWide(direction * step);

            }
            {
            axis = sideways.Read();
            axis = axis < 0 ? -powf(fabsf(axis), 3.0f) : powf(fabsf(axis), 3.0f);
            float step = 0.0f - axis * sidewaysSpeed * dt;
            float x = -transform[0].x, z = -transform[0].z;
            Vec3 direction(x, 0, z);
            float length = direction.Length();
            if (fabsf(length) <= g_epsilon)
                { const Vec3& left = Vec3::Left(); direction = left; }
            else {
                float scale = 1.0f / length;
                direction.Set(x * scale, 0 * scale, z * scale);
            }
            direction.Normalize();
            { Vec3& position = pos; position += direction * step; }

            }
            {
            trigger = ascend.Read();
            float step = 0.0f;
            if (trigger > g_epsilon)
                step += powf(fabsf(trigger), 3.0f) * verticalSpeed * dt;
            trigger = descend.Read();
            if (trigger > g_epsilon)
                step -= powf(fabsf(trigger), 3.0f) * verticalSpeed * dt;
            const Vec3& up = Vec3::Up();
            Vec3 direction(up);
            pos.Add(direction * step);

            }
            Angles delta = Angles::Zero();
            delta.yaw = yaw.Read() * 3.1415926292538643 * dt;
            axis = pitch.Read();
            delta.pitch = sensitivity * 100.0 * 0.01745329238474369 * axis * dt;
            angles.pitch += delta.pitch;
            angles.yaw += delta.yaw;
            angles.roll = delta.roll;
            angles.WrapToTau();
        } else {
            // Fit the target to the narrower frustum dimension before zooming.
            distance = FitDistance(view->frustum->left, view->frustum->right, view->frustum->top,
                                   view->frustum->bottom, view->frustum->nearPlane, size);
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
            angles.yaw -= axis * 0.8726646192371845 * dt * speed;
            angles.WrapToTau();
            axis = pitch.Read();
            axis = axis < 0 ? -powf(fabsf(axis), 3.0f) : powf(fabsf(axis), 3.0f);
            angles.pitch -= axis * 0.8726646192371845 * dt * speed;
            float value = angles.pitch;
            if (value < -1.483529806137085f) value = -1.483529806137085f;
            else if (value > 1.483529806137085f) value = 1.483529806137085f;
            angles.pitch = value;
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
