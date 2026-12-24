// STATUS: MATCH
// DOES: [Lights] Updates the ball around a character that is used for lighting, from four points of his body.
// NAME: sr::Biped::UpdateBounds
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSquared() const { return x*x + y*y + z*z; }
};
struct __declspec(align(16)) Sphere {
    float x, y, z, radius;
    Sphere(float a, float b, float c, float r) : x(a), y(b), z(c), radius(r) {}
};
struct __declspec(align(16)) State {
    Sphere sphere;
    float rotation[4];
    Vec3 offset;
    State(const Sphere&);
};
struct __declspec(align(16)) Matrix { Vec3 axes[3], pos; };
struct Node { Matrix* GetWorld(Matrix*); };
struct NodeRef { unsigned handle; Node* Get(); };
struct Owner;
struct OwnerRef { unsigned handle; Owner* Get(); };
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Transform {
    V4(v0) V4(v1) V4(v2) V4(v3) V4(v4) V4(v5)
    virtual void v24(); virtual void v25();
    virtual void SetState(const State&);
};
struct TransformRef { unsigned handle; Transform* Get(); };

namespace sr {
struct VTV { int vf2E(int a, int b); };
struct Biped : VTV {
    char pad0[0x1c];
    OwnerRef owner;
    char pad20[0x60 - 0x20];
    TransformRef transform;
    char pad64[0x4fc - 0x64];
    NodeRef nodeD, nodeC;
    char pad504[0x620 - 0x504];
    NodeRef nodeA, nodeB;
    char pad628[0xe34 - 0x628];
    Vec3 position;
    char padE40[0xf98 - 0xe40];
    int mode;
    bool IsGrounded(Owner*);
    int vf2E(int a, int b);
};

// FUNCTION: 007afb30
int Biped::vf2E(int a, int b) {
    int result = VTV::vf2E(a, b);
    if (mode != 2 && mode != 3) {
        Matrix world;
        Vec3 p0 = nodeA.Get()->GetWorld(&world)->pos;
        Vec3 p1 = nodeB.Get()->GetWorld(&world)->pos;
        Vec3 p2 = nodeC.Get()->GetWorld(&world)->pos;
        Vec3 p3 = nodeD.Get()->GetWorld(&world)->pos;
        Vec3 center = position;
        float radius = (p0 - center).LengthSquared();
        float d = (p1 - center).LengthSquared();
        if (d > radius) radius = d;
        d = (p2 - center).LengthSquared();
        if (d > radius) radius = d;
        d = (p3 - center).LengthSquared();
        if (d > radius) radius = d;
        radius = (float)sqrt(radius);
        if (!IsGrounded(owner.Get())) center.y += 0.1f;
        State state(Sphere(center.x, center.y, center.z, radius));
        transform.Get()->SetState(state);
    }
    return result;
}
}
