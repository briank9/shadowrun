// STATUS: 98.7% by bytes, 3 wrong rows (older version 99.7% and 5), natural term order; left: up.x is loaded too late
// DOES: [Effects] Starts one particle of a beam emitter: random point on an ellipsoid scaled by the width, height and depth curves, flat direction between the minimum and maximum angle, mirrored at random, with speed from the speed curve, both turned into world space, then moved ahead by the elapsed part of the frame and by the emitter's own movement.
#include <math.h>
extern float g_randScale;
int Rand_NextWord(); // 0x487f60
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }

struct SinCos { float s, c; };
struct Angles { float pitch, yaw, radius; Angles(float p, float y, float r) : pitch(p), yaw(y), radius(r) {} };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    const float& operator[](int i) const { return (&x)[i]; }
    float operator()(int i) const { return (&x)[i]; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    void AddScaled(const Vec3& v, float s) { x += v.X() * s; y += v.Y() * s; z += v.Z() * s; }
    void SetAngles(const Angles& a);
    Vec3(const Angles& a);
};
__declspec(noinline) void Vec3::SetAngles(const Angles& a)
{
  float p = a.pitch;
  y = -a.radius * sinf(p);
  float r = cosf(p) * a.radius;
  float yw = a.yaw;
  x = sinf(yw) * r;
  z = cosf(yw) * r;
}

__declspec(noinline) Vec3::Vec3(const Angles& a)
{
  float p = a.pitch;
  y = -a.radius * sinf(p);
  float r = cosf(p) * a.radius;
  float yw = a.yaw;
  x = sinf(yw) * r;
  z = cosf(yw) * r;
}

struct Matrix {
    Vec3 right, up, forward, pos;
    const Vec3& Row(int i) const { return (&right)[i]; }
    __forceinline void Transform(Vec3& out, Vec3 v) const {
        const Vec3& f = forward;
        out.x = right.x * v(0) + up.x * v(1) + f.x * v(2) + pos(0);
        out.y = right.Y() * v(0) + up.Y() * v(1) + f.Y() * v(2) + pos(1);
        out.z = up[2] * v(1) + right[2] * v(0) + f[2] * v.Z() + pos.z;
    }
    __forceinline void Rotate(Vec3& out, Vec3 v) const {
        out.x = v(0) * right[0] + v(1) * up[0] + v(2) * forward[0];
        out.y = right.y * v.X() + up.y * v.Y() + forward.y * v.Z();
        out.z = v.x * right.z + v.y * up.z + v.z * forward.z;
    }
};
struct Channel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(float* data);
};
struct Parent { char pad[0x90]; Matrix transform; };
struct Instance {
    char pad[0xf4];
    Parent* parent;
    char padF8[0x190 - 0xf8];
    unsigned flags;
    bool SkipTime() const { return (flags >> 2) & 1; }
    char pad194[0x1a0 - 0x194];
    Matrix transform;
};
struct Particle {
    char pad[0x34];
    Vec3 pos;
    int pad40;
    Vec3 velocity;
};
struct Context {
    Matrix* origin;
    int pad4[2];
    Vec3 offset;
    int pad18;
    float dt;
};
namespace PixelStorm {
struct Emitter {
    char pad[0x4c];
    void vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t); // 0x6e0470
};
struct Beam : Emitter {
    Channel *width, *height, *depth, *minimum, *maximum, *speed;
    void vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t);
};

// FUNCTION: 006db8a0
void Beam::vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t)
{
    Emitter::vf13(p, data, inst, out, ctx, t);
    float r1 = Rand01();
    Vec3 point(Angles(r1 * 3.14159274f - 1.57079637f, Rand01() * 6.28318548f, data[2]));
    point.x *= width->Eval(data);
    point.y *= height->Eval(data);
    point.z *= depth->Eval(data);
    float low = minimum->Eval(data);
    float span = maximum->Eval(data) - low;
    if (span < 0.0f) span = 0.0f;
    float angle = Rand01() * span - 1.57079637f + low;
    SinCos turn;
    turn.c = cosf(angle);
    turn.s = sinf(angle);
    if (Rand01() >= 0.5f) turn.c = -turn.c;
    float scale = speed->Eval(data);
    Vec3 dir;
    dir.x = turn.c * scale;
    dir.y = 0.0f;
    dir.z = turn.s * scale;

    const Matrix& right = inst->parent->transform;
    const Matrix& left = inst->transform;
    __declspec(align(16)) Matrix product;
    product.right.x = left.Row(0)[0] * right.Row(0)[0] +
                      left.Row(0)[1] * right.up[0] +
                      left.Row(0)[2] * right.forward[0];
    product.up.x = left.Row(1)[0] * right.Row(0)[0] +
                      left.Row(1)[1] * right.up[0] +
                      left.Row(1)[2] * right.forward[0];
    product.forward.x = left.Row(2)[0] * right.Row(0)[0] +
                      left.Row(2)[1] * right.up[0] +
                      left.Row(2)[2] * right.forward[0];
    product.pos.x = left.Row(3)[0] * right.Row(0)[0] +
                      left.Row(3)[1] * right.up[0] +
                      left.Row(3)[2] * right.forward[0] +
                      right.pos.X();
    product.right.y = left.Row(0)[0] * right.right.Y() +
                      left.Row(0)[1] * right.up.y +
                      left.Row(0)[2] * right.forward(1);
    product.up.y = left.Row(1)[0] * right.right.Y() +
                      left.Row(1)[1] * right.up.y +
                      left.Row(1)[2] * right.forward(1);
    product.forward.y = left.Row(2)[0] * right.right.Y() +
                      left.Row(2)[1] * right.up.y +
                      left.Row(2)[2] * right.forward(1);
    product.pos.y = left.Row(3)[0] * right.right.Y() +
                      left.Row(3)[1] * right.up.y +
                      left.Row(3)[2] * right.forward(1) +
                      right.Row(3)[1];
    product.right.z = left.Row(0)[0] * right.right(2) +
                      left.Row(0)[1] * right.Row(1)[2] +
                      left.Row(0)[2] * right.forward.z;
    product.up.z = left.Row(1)[0] * right.right(2) +
                      left.Row(1)[1] * right.Row(1)[2] +
                      left.Row(1)[2] * right.forward.z;
    product.forward.z = left.Row(2)[0] * right.right(2) +
                      left.Row(2)[1] * right.Row(1)[2] +
                      left.Row(2)[2] * right.forward.z;
    product.pos.z = left.Row(3)[0] * right.right(2) +
                      left.Row(3)[1] * right.Row(1)[2] +
                      left.Row(3)[2] * right.forward.z +
                      right.pos[2];

    if (inst->SkipTime()) t = 0.0f;
    Vec3& pos = out->pos;
    float px = product.right.x * point.x + product.up.x * point.y + product.forward.x * point.z + product.pos.x;
    pos.x = px;
    float py = product.right.y * point.x + product.up.y * point.y + product.forward.y * point.z + product.pos.y;
    pos.y = py;
    float pz = product.right.z * point.x + product.up.z * point.y + product.forward.z * point.z + product.pos.z;
    pos.z = pz;
    Vec3 origin;
    const Vec3& source = ctx->origin->pos;
    right.Transform(origin, source);
    Vec3 delta = right.pos;
    const Vec3& offset = ctx->offset;
    delta -= offset;
    delta -= origin;
    pos.x += delta.x * t;
    pos.y += delta.y * t;
    pos.z += delta.z * t;
    Vec3& velocity = out->velocity;
    product.Rotate(velocity, dir);
    pos.AddScaled(velocity, ctx->dt * t);
}
}
