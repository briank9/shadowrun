// STATUS: MATCH
// DOES: [Camera] Sets a camera shot back to its start.
// NAME: sr::CameraShot::Reset
// Reset transform, interpolators and flags.
extern float g_zero; // 0x00f1b18c
extern float g_one;  // 0x00f1b190

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    static const Vec3& Origin() {
        static Vec3 v(g_zero, g_zero, g_zero);
        return v;
    }
    static const Vec3& Zero() {
        static Vec3 v(0.0f, 0.0f, 0.0f);
        return v;
    }
};
struct Transform {
    Vec3 right, up, forward, translation;
    void Identity() {
        float zero = g_zero, one = g_one;
        right.x = one; right.y = zero; right.z = zero;
        up.x = zero; up.y = one; up.z = zero;
        forward.x = zero; forward.y = zero; forward.z = one;
        translation.x = zero; translation.y = zero; translation.z = zero;
    }
};

struct Bounds {
    int mode;
    float a, b, c, d;
    char e, f;
    void Init(int, float, float, float, float, char, char);
};
struct VectorSlot {
    bool valid;
    float f4, f8;
    Vec3 pos, pos2, ext;
    Bounds bounds;
    void InitWithBounds(const Vec3&, const Vec3&, float, int);
    __forceinline void Reset() { InitWithBounds(Vec3::Origin(), Vec3::Origin(), 0.0f, 0); }
};
struct ScalarSlot {
    bool valid;
    float f4, f8, a, b, c;
    Bounds bounds;
    __forceinline void Reset() {
        f4 = 0.0f;
        a = 0.0f;
        b = 0.0f;
        c = 0.0f;
        f8 = 0.0f;
        bounds.Init(0, 0.0f, 1.0f, 0.0f, 1.0f, 0, 0);
        valid = true;
    }
};
struct Obj {
    int i0, i4, i8, ic, i10, i14, i18;
    float f1c, f20;
    char pad24[0x30 - 0x24];
    bool b30;
    Vec3 p, q;
    VectorSlot vectors[4];
    float f16c;
    Transform transform;
    VectorSlot extra[2];
    bool b230, b231, b232, b233;
    ScalarSlot scalars[4];
    int i2f4;
    ScalarSlot last;
    char pad328[2];
    volatile bool b32a, b32b;
    volatile float f32c;
    void ResetRest();
};

// FUNCTION: 00979000
void Obj::ResetRest() {
    transform.Identity();
    i0 = 0;
    i4 = 0;
    i8 = 0;
    ic = 0;
    b32a = true;
    b32b = true;
    vectors[2].Reset();
    vectors[3].Reset();
    vectors[0].Reset();
    vectors[1].Reset();
    b230 = false;
    b231 = false;
    b232 = false;
    scalars[0].Reset();
    scalars[1].Reset();
    scalars[2].Reset();
    scalars[3].Reset();
    last.Reset();
    i2f4 = 0;
    i14 = 0;
    i18 = 0;
    f1c = 0.0f;
    f20 = 0.0f;
    extra[0].Reset();
    extra[1].Reset();
    b233 = false;
    p = Vec3::Zero();
    q = Vec3::Zero();
    b30 = false;
    f16c = 0.0f;
    f32c = 0.0f;
}
