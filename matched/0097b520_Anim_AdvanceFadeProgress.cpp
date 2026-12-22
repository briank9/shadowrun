// STATUS: MATCH
// Aim-at constraint: fades in/out, turns the target point into the owner's space, steps the yaw/pitch angles
// toward it (speed and min/max limits), then blends the owner's rotation toward those angles.
// The bodies of WrapAngle, FromVector, FromMatrix and Slerp are visible in the original: called, not inlined.
// DOES: [Animation] Aim-at constraint: turns the owner step by step toward a target point, within speed and angle limits, and blends the result in.
#include <math.h>
extern const float g_zero, g_half, g_one, g_two, g_halfPi, g_epsilon;
inline float WrapAngle(float angle) {                      // 0x49f770
    const double twoPi = 6.283185307179586f;
    union { unsigned bits; float value; } offset;
    offset.value = angle;
    offset.bits = (offset.bits & 0xC0490FDBu) | 0x40490FDBu;
    int turns = int((double(offset.value) + angle) / twoPi);
    return float(angle - turns * twoPi);
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline float Y() const { return y; }
    __forceinline float Get(int i) const { return (&x)[i]; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) { y = o.y; x = o.x; z = o.z; }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    static const Vec3& Zero() {
        static Vec3 v(g_zero, g_zero, g_zero);
        return v;
    }
    static const Vec3& Origin() {
        static Vec3 v(g_zero, g_zero, g_zero);
        return v;
    }
    static const Vec3& Epsilon() {
        static Vec3 v(g_epsilon, g_epsilon, g_epsilon);
        return v;
    }
    bool NearEqual(const Vec3&, const Vec3&) const;          // 0x4a8f40
    Vec3& FromVector(const Vec3&);                          // 0x598270
    Vec3& WrapToTau();                                     // 0x7c0900
};
struct Matrix;
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& FromEuler(const Vec3&);                          // 0x466f70
    Quat& FromMatrix(const Matrix&);                       // 0x468cc0
    Quat& Slerp(const Quat&, const Quat&, float);          // 0x7d1eb0
};
struct __declspec(align(16)) Matrix {
    float m[9];
    Vec3 position;
    __forceinline float Get(int i, int j) const { return ((const float (*)[3])m)[i][j]; }
    Matrix() {}
    __forceinline Matrix(const Matrix& other) { *this = other; }
    __forceinline Matrix& operator=(const Matrix& other) {
        ((Vec3*)m)[0] = ((const Vec3*)other.m)[0];
        ((Vec3*)m)[1] = ((const Vec3*)other.m)[1];
        ((Vec3*)m)[2] = ((const Vec3*)other.m)[2];
        position = other.position;
        return *this;
    }
    __forceinline void SetRotation(const Quat& q) {
        float two = g_two;
        const float xy = q.x * q.y;
        const float yz = q.z * q.y;
        const float zx = q.z * q.x;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        const float ww = q.w * q.w;
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - wz) * two;
        m[6] = (wy + zx) * two;
        m[1] = (wz + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (yz - wx) * two;
        m[2] = (zx - wy) * two;
        m[5] = (wx + yz) * two;
        m[8] = ww - xx - yy + zz;
    }
    __forceinline void Transform(Vec3& out, Vec3 v) const {
        const float* p = m;
        const float& px = v.x; const float& pz = v.z;
        out.x = Get(0, 0) * px + Get(1, 0) * v.Y() + Get(2, 0) * pz + position.Get(0);
        out.y = Get(0, 1) * px + Get(1, 1) * v.Y() + Get(2, 1) * pz + position.Get(1);
        out.z = p[2] * v[0] + Get(1, 2) * v.Y() + Get(2, 2) * pz + position.Get(2);
    }
    __forceinline void TransformPoint(Vec3& out, const Vec3& v) const {
        const float& pz = v.z; const float& py = v.y; const float& px = v.x;
        float cx = position.x, cy = position.y, cz = position.z;
        out[0] = (double)px * m[0] + py * m[3] + pz * m[6] + cx;
        out[1] = px * m[1] + py * m[4] + pz * m[7] + cy;
        out[2] = px * m[2] + py * m[5] + pz * m[8] + cz;
    }
    __forceinline void InverseTransform(Vec3& out, const Vec3& v) const {
        const float& pz = v.z; const float& py = v.y; const float& px = v.x;
        const Vec3& c = position;
        out[0] = (double)px * m[0] + py * m[1] + pz * m[2] - c.x * m[0] - c.y * m[1] - c.z * m[2];
        out[1] = px * m[3] + py * m[4] + pz * m[5] - c.x * m[3] - c.y * m[4] - c.z * m[5];
        out[2] = px * m[6] + py * m[7] + pz * m[8] - c.x * m[6] - c.y * m[7] - c.z * m[8];
    }
};
inline float AbsF(float f) { unsigned bits = *(unsigned*)&f & 0x7fffffff; return *(float*)&bits; }
inline bool Near(float a, float b) { return AbsF(a - b) <= g_epsilon; }
inline Quat& Quat::Slerp(const Quat& a, const Quat& b, float t)
{
    Quat q;
    const Quat* pa = &a; const Quat* pb = &b;
    double d = (double)b.x * a.x;
    d += b.y * pa->y;
    d += pb->z * pa->z;
    d += b.w * a.w;
    float dot = d;
    if (dot < g_zero) {
        dot = -dot;
        q.x = -b.x;
        q.y = -b.y;
        q.z = -b.z;
        q.w = -b.w;
    } else {
        q.x = b.x;
        q.y = b.y;
        q.z = b.z;
        q.w = b.w;
    }
    if (dot < 0.949999988079071) {
        float one = g_one;
        float theta = acosf(dot);
        float inv = one / sinf(theta);
        float sb = sinf(t * theta);
        float sa = sinf((one - t) * theta);
        x = (q.x * sb + a.x * sa) * inv;
        y = (q.y * sb + a.y * sa) * inv;
        z = (q.z * sb + a.z * sa) * inv;
        w = (q.w * sb + a.w * sa) * inv;
    } else {
        x = (q.x - a.x) * t + a.x;
        y = (q.y - a.y) * t + a.y;
        z = (q.z - a.z) * t + a.z;
        w = (q.w - a.w) * t + a.w;
    }
    float length = sqrtf(x * x + y * y + z * z + w * w);
    float zero = g_zero;
    float one = g_one;
    if (AbsF(length - zero) <= g_epsilon) {
        w = one;
        x = zero;
        z = zero;
        y = zero;
    } else {
        float inv = one / length;
        x *= inv;
        y *= inv;
        z *= inv;
        w *= inv;
    }
    return *this;
}
inline Quat& Quat::FromMatrix(const Matrix& matrix) {
    const float (*m)[3] = (const float (*)[3])&matrix;
    float trace = m[0][0] + m[1][1] + m[2][2];
    const float one = g_one;
    const float half = g_half;
    if (trace > g_zero) {
        float root = sqrtf(trace + one);
        w = root * half;
        root = half / root;
        x = (m[1][2] - m[2][1]) * root;
        y = (m[2][0] - m[0][2]) * root;
        z = (m[0][1] - m[1][0]) * root;
        return *this;
    }

    static int next[3] = {1,2,0};
    int i = 0;
    if (m[1][1] > m[0][0]) i = 1;
    if (m[2][2] > m[i][i]) i = 2;
    int j = next[i];
    int k = next[j];
    float root = sqrtf(m[i][i] - m[j][j] - m[k][k] + one);
    float* q[3] = {&x,&y,&z};
    *q[i] = root * half;
    root = half / root;
    w = (m[j][k] - m[k][j]) * root;
    *q[j] = (m[i][j] + m[j][i]) * root;
    *q[k] = (m[i][k] + m[k][i]) * root;
    return *this;
}
inline Vec3& Vec3::FromVector(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    z = sqrtf(v.y * v.y + horizontalSq);
    if (Near(z, zero)) { y = zero; x = zero; return *this; }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        y = zero;
        x = v.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    y = zero;
    x = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero)) y = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero)) x = -atan2f(v.y, horizontal);
    return *this;
}
struct Entity {
    char pad[0x90];
    Matrix world;
};
struct Slot { Matrix GetMatrix(); };                       // 0x528510
template<class T> struct Handle { unsigned id; T* Get(); };

static __forceinline float Clamp(float x, float lo, float hi) {
    if (x < lo) x = lo;
    else if (x > hi) x = hi;
    return x;
}
static __forceinline void ClampRef(float& x, float lo, float hi) {
    if (x < lo) x = lo;
    else if (x > hi) x = hi;
}
struct Anim {
    float progress;
    int field4;
    int kind;
    Handle<Entity> entity;
    Handle<Slot> slot;
    int targetKind;
    Handle<Entity> target;
    Handle<Slot> targetSlot;
    Vec3 offset;
    float fadeIn, fadeOut;
    Vec3 speed, minimum, maximum;
    Vec3 angles;
    char pad64[0x70 - 0x64];
    Matrix cached;
    int state;

    Matrix GetEntityTransform();                          // 0x97b0a0
    const Matrix& GetStatePointer();                      // 0x97b050
    void ForwardByType(const Matrix&);                    // 0x97b4c0
    bool AdvanceFadeProgress(float);
};

// FUNCTION: 0097b520
bool Anim::AdvanceFadeProgress(float dt)
{
    switch (state) {
    case 0:
        return false;
    case 1:
        progress = fadeIn * dt + progress;
        if (progress >= 1.0f) {
            state = 2;
            progress = 1.0f;
        }
        break;
    case 3:
        progress -= fadeOut * dt;
        if (progress <= 0.0f) {
            progress = 0.0f;
            return false;
        }
        break;
    }

    // Own block: "local" ends before the quaternions below and shares its stack slot with "goal".
    {
        Vec3 world;
        world = Vec3::Zero();
        __declspec(align(16)) Vec3 local;
        local = Vec3::Zero();
        switch (targetKind) {
        case 1: {
            Entity* e = target.Get();
            if (!e) return false;
            e->world.TransformPoint(world, offset);
            break;
        }
        case 2: {
            Slot* s = targetSlot.Get();
            if (!s) return false;
            Matrix m = s->GetMatrix();
            m.Transform(world, offset);
            break;
        }
        }
        {
            Matrix m = GetEntityTransform();
            m.InverseTransform(local, world);
        }
        bool near = local.NearEqual(Vec3::Origin(), Vec3::Epsilon());
        if (!near) {
            Vec3 desired;
            desired.FromVector(local);
            desired.x = WrapAngle(desired.x);
            desired.y = WrapAngle(desired.y);
            Vec3 delta(desired.x - angles.x, desired.y - angles.y, 0.0f);
            delta.WrapToTau();
            const Vec3& rate = speed;
            ClampRef(delta.y, -rate.y * dt, rate.y * dt);
            ClampRef(delta.x, -rate.x * dt, rate.x * dt);
            angles.x = WrapAngle(angles.x + delta.x);
            angles.y = WrapAngle(delta.y + angles.y);
            const Vec3& lo = minimum;
            const Vec3& hi = maximum;
            angles.x = Clamp(angles.x, lo.x, hi.x);
            angles.y = Clamp(angles.y, lo.y, hi.y);
        }
    }

    Matrix current = GetStatePointer();
    Quat original;
    {
        Quat goal, blended;
        Matrix result;
        goal.FromEuler(Vec3(angles.x, angles.y, 0.0f));
        original.FromMatrix(current);
        blended.Slerp(original, goal, progress);
        result.position = current.position;
        result.SetRotation(blended);
        current.SetRotation(goal);
        cached = current;
        ForwardByType(result);
    }
    return true;
}
