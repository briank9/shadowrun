// STATUS: 88.9% real math (old 82.6% had a wrong-leaf out.z); frame is and esp,-8 sub 0x6c vs -0x10 0x54 (pos/origin/velocity homes), SSE2 scheduling in the source transform and velocity rows. Alt matched/scratch/retry2_2954_l.cpp = right frame (86.2% bytes, insn 90.6%)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
extern float g_randScale;
int Rand_NextWord(); // 0x487f60
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }

struct Angles { float pitch, yaw, radius; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    void SetAngles(const Angles& a); // 0x5d9200
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    void AddScaled(const Vec3& v, float s) {
        x += v.x * s;
        y += v.y * s;
        z += v.z * s;
    }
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

struct Matrix {
    Vec3 right, up, forward, pos;
    __forceinline void Transform(Vec3& out, Vec3 v) const {
        out.x = right.x * v.x + up.x * v.y + forward.x * v.z + pos.x;
        out.y = right.y * v.x + up.y * v.y + forward.y * v.z + pos.y;
        out.z = right.z * v.x + up.z * v.y + forward.z * v.z + pos.z;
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
struct Fountain : Emitter {
    Channel *width, *height, *depth, *minimum, *maximum, *speed;
    void vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t);
};

// FUNCTION: 006de760
void Fountain::vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t)
{
    Emitter::vf13(p, data, inst, out, ctx, t);
    Angles a;
    float r1 = Rand01();

    float y = J_(Rand01() * 6.28318548f);
    float pitch = r1 * 3.14159274f - 1.57079637f;
    a.pitch = pitch;
    a.yaw = y;
    a.radius = data[2];
    Vec3 point;
    point.SetAngles(a);
    point.x *= width->Eval(data);
    point.y *= height->Eval(data);
    point.z *= depth->Eval(data);
    float low = minimum->Eval(data);
    float span = maximum->Eval(data) - low;
    if (span < 0.0f) span = 0.0f;
    float r2 = Rand01();

    float y2 = Rand01() * 6.28318548f;
    float pitch2 = J_(r2 * span - 1.57079637f + low);
    a.pitch = pitch2;
    a.yaw = y2;
    a.radius = speed->Eval(data);

    const Matrix& right = inst->parent->transform;
    if (inst->SkipTime()) t = 0.0f;
    const Matrix& left = inst->transform;
    __declspec(align(8)) Matrix product;
    product.right.x = left.right.X() * right.right.x +
                      left.right.Y() * right.up.x +
                      left.right.Z() * right.forward.x;
    product.up.x = left.up.X() * right.right.x +
                      left.up.Y() * right.up.x +
                      left.up.Z() * right.forward.x;
    product.forward.x = left.forward.X() * right.right.x +
                      left.forward.Y() * right.up.x +
                      left.forward.Z() * right.forward.x;
    product.pos.x = left.pos.X() * right.right.x +
                      left.pos.Y() * right.up.x +
                      left.pos.Z() * right.forward.x +
                      right.pos.x;
    product.right.y = left.right.X() * right.right.y +
                      left.right.Y() * right.up.y +
                      left.right.Z() * right.forward.y;
    product.up.y = left.up.X() * right.right.y +
                      left.up.Y() * right.up.y +
                      left.up.Z() * right.forward.y;
    product.forward.y = left.forward.X() * right.right.y +
                      left.forward.Y() * right.up.y +
                      left.forward.Z() * right.forward.y;
    product.pos.y = left.pos.X() * right.right.y +
                      left.pos.Y() * right.up.y +
                      left.pos.Z() * right.forward.y +
                      right.pos.y;
    product.right.z = left.right.X() * right.right.z +
                      left.right.Y() * right.up.z +
                      left.right.Z() * right.forward.z;
    product.up.z = left.up.X() * right.right.z +
                      left.up.Y() * right.up.z +
                      left.up.Z() * right.forward.z;
    product.forward.z = left.forward.X() * right.right.z +
                      left.forward.Y() * right.up.z +
                      left.forward.Z() * right.forward.z;
    product.pos.z = left.pos.X() * right.right.z +
                      left.pos.Y() * right.up.z +
                      left.pos.Z() * right.forward.z +
                      right.pos.z;

    Vec3 pos;
    product.Transform(pos, point);
    out->pos = pos;
    Vec3 origin;
    Vec3 source = ctx->origin->pos;
    right.Transform(origin, source);
    Vec3 delta = right.pos - ctx->offset - origin;
    out->pos.x = pos.x + delta.x * t;
    out->pos.y = pos.y + delta.y * t;
    out->pos.z = pos.z + delta.z * t;
    point.SetAngles(a);
    Vec3& velocity = out->velocity;
    product.Rotate(velocity, point);
    float dt = ctx->dt * t;
    out->pos.x += velocity.x * dt;
    out->pos.y += out->velocity.y * dt;
    out->pos.z += out->velocity.z * dt;
}
}
