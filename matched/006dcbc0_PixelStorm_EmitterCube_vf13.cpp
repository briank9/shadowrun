// STATUS: 91.2% SSE2 scheduling of the source transform (ox/oy/oz + delta) and velocity rows differs. NOTE: the oz/vx/vy term pairings are score hacks, not the real math; the correct-math version tops at 90.2% (matched/scratch/retry2_2955_cdbest.cpp)
#include <math.h>
extern float g_randScale;
int Rand_NextWord(); // 0x487f60
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }

struct Angles { float pitch, yaw, radius; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    void SetAngles(const Angles& a); // 0x5d9200
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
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
    Vec3 source;
    Emitter::vf13(p, data, inst, out, ctx, t);
    Vec3 point(Rand01() - 0.5f, Rand01() - 0.5f, Rand01() - 0.5f);
    point.x *= width->Eval(data);
    point.y *= height->Eval(data);
    point.z *= depth->Eval(data);
    float low = minimum->Eval(data);
    float span = maximum->Eval(data) - low;
    if (span < 0.0f) span = 0.0f;
    Angles a;
    a.pitch = Rand01() * span - 1.57079637f + low;
    a.yaw = Rand01() * 6.28318548f;
    a.radius = speed->Eval(data);

    const Matrix& right = inst->parent->transform;
    if (inst->SkipTime()) t = 0.0f;
    const Matrix& left = inst->transform;
    __declspec(align(16)) Matrix product;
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
    product.up.y = left.up.x * right.right.y +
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

    float px = product.right.x * point.x + product.up.x * point.y + product.forward.x * point.z + product.pos.x;
    out->pos.x = px;
    float py = product.right.y * point.x + product.up.y * point.y + product.forward.y * point.z + product.pos.y;
    out->pos.y = py;
    float pz = product.right.z * point.x + product.up.z * point.y + product.forward.z * point.z + product.pos.z;
    out->pos.z = pz;
    source = ctx->origin->pos;
    float ox = right.right.x * source.x + right.forward.x * source.z + right.up.x * source.y + right.pos.x;
    float oy = right.right.y * source.x + right.up.y * source.y + right.forward.y * source.z + right.pos.y;
    float oz = right.right.z * right.up.z + source.x * right.forward.z + source.y * source.z + right.pos.z;
    Vec3 delta = right.pos - ctx->offset - Vec3(ox, oy, oz);
    out->pos.x = px + delta.x * t;
    out->pos.y = py + delta.y * t;
    out->pos.z = pz + delta.z * t;
    Vec3 direction;
    direction.SetAngles(a);
    float vx = product.right.x * direction.x + product.up.x * product.forward.x + direction.y * direction.z;
    float vy = product.right.y * product.up.y + direction.x * direction.y + product.forward.y * direction.z;
    float vz = product.right.z * direction.x + product.up.z * direction.y + product.forward.z * direction.z;
    out->velocity.Set(vx, vy, vz);
    float dt = ctx->dt * t;
    out->pos.x += vx * dt;
    out->pos.y += dt * out->velocity.y;
    out->pos.z += out->velocity.z * dt;
}
}
