// STATUS: 52.9% vector temporary offsets, clamp instruction order and XMM registers in quaternion conversion differ
extern const float g_zero, g_two, g_epsilon;
float WrapAngle(float);                                     // 0x49f770

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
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
    Matrix() {}
    __forceinline Matrix(const Matrix& other) { *this = other; }
    __forceinline Matrix& operator=(const Matrix& other) {
        m[0] = other.m[0];
        m[1] = other.m[1];
        m[2] = other.m[2];
        m[3] = other.m[3];
        m[4] = other.m[4];
        m[5] = other.m[5];
        m[6] = other.m[6];
        m[7] = other.m[7];
        m[8] = other.m[8];
        position = other.position;
        return *this;
    }
    __forceinline Matrix(const Quat& q, const Vec3& center) { Set(q, center); }
    __forceinline void Set(const Quat& q, const Vec3& center) {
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
        position.x = center.x;
        position.y = center.y;
        position.z = center.z;
    }
    __forceinline void Transform(Vec3& out, const Vec3& v) const {
        out.x = m[0] * v.x + m[3] * v.y + m[6] * v.z + position.x;
        out.y = m[1] * v.x + m[4] * v.y + m[7] * v.z + position.y;
        out.z = m[2] * v.x + m[5] * v.y + m[8] * v.z + position.z;
    }
    __forceinline void InverseTransform(Vec3& out, const Vec3& v) const {
        out.x = m[0] * v.x + m[1] * v.y + m[2] * v.z
              - position.x * m[0] - position.y * m[1] - position.z * m[2];
        out.y = m[3] * v.x + m[4] * v.y + m[5] * v.z
              - position.x * m[3] - position.y * m[4] - position.z * m[5];
        out.z = m[6] * v.x + m[7] * v.y + m[8] * v.z
              - position.x * m[6] - position.y * m[7] - position.z * m[8];
    }
};
struct Entity {
    char pad[0x90];
    Matrix world;
};
struct Slot { Matrix GetMatrix(); };                       // 0x528510
template<class T> struct Handle { unsigned id; T* Get(); };

static __forceinline float Clamp(float x, float lo, float hi) {
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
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

    Vec3 world = Vec3::Zero();
    __declspec(align(16)) Vec3 local = Vec3::Zero();
    switch (targetKind) {
    case 1: {
        Entity* e = target.Get();
        if (!e) return false;
        e->world.Transform(world, offset);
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
    if (!local.NearEqual(Vec3::Origin(), Vec3::Epsilon())) {
        Vec3 desired;
        desired.FromVector(local);
        desired.x = WrapAngle(desired.x);
        desired.y = WrapAngle(desired.y);
        Vec3 delta(desired.x - angles.x, desired.y - angles.y, 0.0f);
        delta.WrapToTau();
        float dy = Clamp(delta.y, -speed.y * dt, speed.y * dt);
        float dx = Clamp(delta.x, -speed.x * dt, speed.x * dt);
        angles.x = WrapAngle(angles.x + dx);
        angles.y = WrapAngle(angles.y + dy);
        angles.x = Clamp(angles.x, minimum.x, maximum.x);
        angles.y = Clamp(angles.y, minimum.y, maximum.y);
    }

    {
        Matrix current = GetStatePointer();
        Quat goal, blended;
        goal.FromEuler(Vec3(angles.x, angles.y, 0.0f));
        {
            Quat original;
            original.FromMatrix(current);
            blended.Slerp(original, goal, progress);
        }
        Matrix result(blended, current.position);
        current.Set(goal, current.position);
        cached = current;
        ForwardByType(result);
    }
    return true;
}
