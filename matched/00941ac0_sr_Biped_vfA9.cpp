// STATUS: MATCH
// DOES: [AI] Biped event for a controller hand-over: puts the controller in mode 1, clears its state, clamps the pitch, rotates the offset from the parameters into world space, passes transform, offset and local vector to the controller and makes this biped its owner; returns the rotated offset.
extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& other) { x = other.x; y = other.y; z = other.z; return *this; }
    float X() const { return x; }
    static const Vec3& Zero() { static Vec3 zero(g_zero, g_zero, g_zero); return zero; }
    Vec3 operator*(const Vec3& v) const { Vec3 r; r.x = x*v.x; r.y = y*v.y; r.z = z*v.z; return r; }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct Mat3 {
    Vec3 col[3];
    Mat3* SetFromEulerAngles(const Vec3& angles);   // 0x4f11a0
    __forceinline Vec3 RotateA(const Vec3& v) const {
        Vec3 r;
        r.x = col[0].x * v.x + col[1].x * v.y + col[2].X() * v.z;
        r.y = col[0].y * v.x + col[1].y * v.y + col[2].y * v.z;
        r.z = col[0].z * v.x + col[1].z * v.y + col[2].z * v.z;
        return r;
    }
    __forceinline Vec3 RotateB(const Vec3& v) const {
        Vec3 r;
        r.x = col[0].x * v.x + col[1].x * v.y + col[2].x * v.z;
        r.y = col[0].y * v.x + col[1].y * v.y + col[2].y * v.z;
        r.z = col[0].z * v.x + col[1].z * v.y + col[2].z * v.z;
        return r;
    }
};
struct __declspec(align(16)) Transform {
    Mat3 rotation;
    Vec3 position;
};

struct Params {
    char pad[0x394];
    Vec3 localVector;
    char pad3a0[0x3b8 - 0x3a0];
    Vec3 scale, offset;
    float angleOffset, angleLimit;
    char pad3d8[0x3fe - 0x3d8];
    bool useScale;
};
struct __declspec(align(8)) HandleEntry { Params* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Params* Resolve(volatile HandleEntry* p, const volatile unsigned& handle)
{
    Params* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned current = handle;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = current;
    if (a == b) return e.obj;
    return 0;
}

namespace sr {
struct Biped;
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Controller {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) V4(g)
    virtual void h0();
    virtual void h1();
    virtual void h2();
    virtual void Apply(const Transform&, const Vec3&, const Vec3&, int); // +0x13c
    char pad[0x1c - 4];
    unsigned handle;
    void SetModeAndNotify(int);                     // 0x8cf630
    void ResetState(int);                           // 0x8d0e70
    void ResetRotation(int, int);                   // 0x8d09d0
    void SetOwner(Biped*);                          // 0x8cf600
};
#undef V4
#undef V16
struct Biped {
    char pad[0xc6c];
    Vec3 movement;
    void GetPositionWithOffset(Vec3&);              // 0x7ab420
    Vec3 vfA9(Controller* controller, Vec3 angles, Vec3 position);
};

// FUNCTION: 00941ac0
Vec3 Biped::vfA9(Controller* controller, Vec3 angles, Vec3 position)
{
    Transform first;
    // FILLER: the three self-assignments emit no code; they shift cl's symbol numbers (mulsd operand order in the two rotations)
    first.position.x = first.position.x;
    first.position.y = first.position.y;
    first.position.z = first.position.z;
    controller->SetModeAndNotify(1);
    controller->ResetState(0);
    controller->ResetRotation(0, 0);
    Params* p = Resolve(&g_HandleTable[controller->handle & 0xffff], controller->handle);
    Vec3 current;
    GetPositionWithOffset(current);
    float a = angles.x - p->angleOffset;
    float limit = -p->angleLimit;
    angles.x = a;
    if (a < limit) angles.x = limit;
    first.rotation.SetFromEulerAngles(angles);
    Vec3 offset = Vec3::Zero();
    if (p->useScale) {
        offset = p->scale * movement;
        offset += p->offset;
    } else {
        offset = p->offset;
    }
    Vec3 result = first.rotation.RotateA(offset);
    Transform second;
    second.position = position;
    second.rotation.SetFromEulerAngles(angles);
    Vec3 rotated = second.rotation.RotateB(p->localVector);
    controller->Apply(second, result, rotated, 0);
    controller->SetOwner(this);
    return result;
}
}
