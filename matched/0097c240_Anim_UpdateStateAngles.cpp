// STATUS: MATCH
// DOES: [Animation] Works out the angles from which an aim-at link starts.
// NAME: AimConstraint::InitAngles
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_eps;

static __forceinline float WrapTau(float a)
{
    float s = a;
    *(unsigned*)&s = (*(unsigned*)&s & 0xc0490fdb) | 0x40490fdb;
    const double tau = (double)6.283185307179586f;
    return a - (float)(int)((s + a) / tau) * tau;
}

struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Angles {
    float yaw, pitch;
    void FromDirection(const Vec3&);
    __forceinline void Wrap() {
        yaw = WrapTau(yaw);
        pitch = WrapTau(pitch);
    }
};
struct Matrix {
    Vec3 right, up, forward, pos;
    void CopyFrom(const Matrix*);
};
struct Type { bool IsAncestorOf(Type* type); };
extern Type* g_type;
struct Object {
    int pad[2];
    Type* type;
    char pad2[0x90 - 0xc];
    Matrix base;
    Matrix extra;
    Matrix alternate;
};
struct Slot { int pad[4]; Matrix matrix; };
struct ObjectHandle { int value; Object* Resolve(); };
struct SlotHandle { int value; Slot* Resolve(); };
struct Source {
    int kind;
    ObjectHandle object;
    SlotHandle slot;
    const Matrix* GetMatrix() {
        switch (kind) {
        case 1: {
            Object* o = object.Resolve();
            return o->type->IsAncestorOf(g_type) ? &o->alternate : &o->base;
        }
        case 2: return &slot.Resolve()->matrix;
        default: return 0;
        }
    }
};
struct Transform {
    float progress;
    void* name;
    Source source;
    char pad[0x2c-0x14];
    float invX;
    float invY;
    Vec3 a, b, c;
    Angles angles;
    char pad2[0x10];
    Matrix matrix;
    int state;
    void Update();
};

// FUNCTION: 0097c240
void Transform::Update()
{
    const Matrix* block = source.GetMatrix();
    Matrix& m = matrix;
    m.CopyFrom(block);
    Angles& rotation = angles;
    if (state == 0) {
        Vec3 forward = m.forward;
        rotation.FromDirection(forward);
        rotation.Wrap();
        state = 1;
        if (fabsf(invX) <= g_eps) {
            progress = 1.0f;
            state = 2;
        }
    } else if (state == 3) {
        progress = 1.0f;
        state = 2;
        rotation.Wrap();
    }
}
