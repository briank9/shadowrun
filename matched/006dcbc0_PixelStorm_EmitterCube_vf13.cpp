// STATUS: MATCH
// DOES: [Effects] Starts one particle of a cube emitter: random point inside a box scaled by the width, height and depth curves, random direction and speed from the angle and speed curves, both turned into world space, then moved ahead by the elapsed part of the frame and by the emitter's own movement.
#include <math.h>
extern float g_randScale;
int Rand_NextWord(); // 0x487f60
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }

struct Angles {
    float pitch, yaw, radius;
    void Set(float p, float y) { pitch = p; yaw = y; }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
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
    const float& At(int row, int col) const { return (&right.x)[row * 3 + col]; }
    __forceinline void Transform(Vec3& out, float x, float y, float z) const {
        out.x = right.x * x + up.x * y + forward.x * z + pos.x;
        out.y = right.y * x + up.y * y + forward.y * z + pos.y;
        out.z = right.z * x + up.z * y + forward.z * z + pos.z;
    }
    __forceinline void Rotate(Vec3& out, Vec3 v) const {
        out.x = right.x * v.x + up.x * v.y + forward.x * v.z;
        out.y = right.y * v.x + up.y * v.y + forward.y * v.z;
        out.z = right.z * v.x + up.z * v.y + forward.z * v.z;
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
    char pad[0x50];
    void vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t); // 0x6e0470
};
struct EmitterCube : Emitter {
    Channel *width, *height, *depth, *minimum, *maximum, *speed;
    void vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t);
};

// FUNCTION: 006dcbc0
void EmitterCube::vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t)
{
    Emitter::vf13(p, data, inst, out, ctx, t);
    Vec3 point(Rand01() - 0.5f, Rand01() - 0.5f, Rand01() - 0.5f);
    point.x *= width->Eval(data);
    point.y *= height->Eval(data);
    point.z *= depth->Eval(data);
    float low = minimum->Eval(data);
    float span = maximum->Eval(data) - low;
    if (span < 0.0f) span = 0.0f;
    Angles a;
    float r2 = Rand01();
    a.Set(r2 * span - 1.57079637f + low, Rand01() * 6.28318548f);
    a.radius = speed->Eval(data);
    const Matrix& right = inst->parent->transform;
    if (inst->SkipTime()) t = 0.0f;
    const Matrix& left = inst->transform;
    Vec3 dir;
    // FILLER: the three self-assignments emit no code; they only make cl number dir's fields before product's (mulsd operand order below)
    dir.x = dir.x;
    dir.y = dir.y;
    dir.z = dir.z;
    __declspec(align(16)) Matrix product;
    product.right.x = left.At(0, 0) * right.right.x +
                      left.At(0, 1) * right.up.x +
                      left.At(0, 2) * right.forward.x;
    product.up.x = left.At(1, 0) * right.right.x +
                      left.At(1, 1) * right.up.x +
                      left.At(1, 2) * right.forward.x;
    product.forward.x = left.At(2, 0) * right.right.x +
                      left.At(2, 1) * right.up.x +
                      left.At(2, 2) * right.forward.x;
    product.pos.x = left.At(3, 0) * right.right.x +
                      left.At(3, 1) * right.up.x +
                      left.At(3, 2) * right.forward.x +
                      right.pos.x;
    product.right.y = left.At(0, 0) * right.right.y +
                      left.At(0, 1) * right.up.y +
                      left.At(0, 2) * right.forward.y;
    product.up.y = left.At(1, 0) * right.right.y +
                      left.At(1, 1) * right.up.y +
                      left.At(1, 2) * right.forward.y;
    product.forward.y = left.At(2, 0) * right.right.y +
                      left.At(2, 1) * right.up.y +
                      left.At(2, 2) * right.forward.y;
    product.pos.y = left.At(3, 0) * right.right.y +
                      left.At(3, 1) * right.up.y +
                      left.At(3, 2) * right.forward.y +
                      right.pos.y;
    product.right.z = left.At(0, 0) * right.right.z +
                      left.At(0, 1) * right.up.z +
                      left.At(0, 2) * right.forward.z;
    product.up.z = left.At(1, 0) * right.right.z +
                      left.At(1, 1) * right.up.z +
                      left.At(1, 2) * right.forward.z;
    product.forward.z = left.At(2, 0) * right.right.z +
                      left.At(2, 1) * right.up.z +
                      left.At(2, 2) * right.forward.z;
    product.pos.z = left.At(3, 0) * right.right.z +
                      left.At(3, 1) * right.up.z +
                      left.At(3, 2) * right.forward.z +
                      right.pos.z;

    float px = product.right.x * point.x + product.up.x * point.y + product.forward.x * point.z + product.pos.x;
    out->pos.x = px;
    float py = product.right.y * point.x + product.up.y * point.y + product.forward.y * point.z + product.pos.y;
    out->pos.y = py;
    float pz = product.right.z * point.x + product.up.z * point.y + product.forward.z * point.z + product.pos.z;
    out->pos.z = pz;
    Vec3 origin;
    Vec3 source = ctx->origin->pos;
    right.Transform(origin, source.x, source.y, source.z);
    Vec3 delta = right.pos;
    delta -= ctx->offset;
    delta -= origin;
    out->pos.x += delta.x * t;
    out->pos.y += delta.y * t;
    out->pos.z += delta.z * t;
    dir.SetAngles(a);
    Vec3& velocity = out->velocity;
    product.Rotate(velocity, dir);
    out->pos.AddScaled(velocity, ctx->dt * t);
}
}
