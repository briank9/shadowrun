// STATUS: 90.8% Same size and frame. SSE2 register choices and scheduling differ across the transforms.
#include <math.h>
extern float g_randScale;
int Rand_NextWord(); // 0x487f60
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }

struct Angles { float pitch, yaw, radius; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Angles& a); // 0x5d9200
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
    __forceinline void Transform(Vec3& out, Vec3 v) const {
        out.x = right.x * v.x + up.x * v.y + forward.x * v.z + pos.x;
        out.y = right.y * v.x + up.y * v.y + forward.y * v.z + pos.y;
        out.z = right.z * v.x + up.z * v.y + forward.z * v.z + pos.z;
    }
    __forceinline void TransformRef(Vec3& out, const Vec3& v) const {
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
    char padF8[0x1a0 - 0xf8];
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
struct Fountain {
    char pad[0x5c];
    Channel *minimum, *maximum, *speed;
    char pad68[0x74 - 0x68];
    void vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t); // 0x6de760
};
struct DebrisEmitter : Fountain {
    Vec3* points;
    int count;
    float* values;
    int capacity;
    int index;
    bool random;
    void vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t);
};

// FUNCTION: 006dd8d0
void DebrisEmitter::vf13(void* p, float* data, Instance* inst, Particle* out, Context* ctx, float t)
{
    Fountain::vf13(p, data, inst, out, ctx, t);
    int n = count;
    if (n <= 0) return;
    Vec3 point;
    if (!random) {
        if (++index >= n) index = 0;
        point = points[index];
    } else {
        index = Rand_NextWord() % n;
        point = points[index];
    }
    float low = minimum->Eval(data);
    float span = maximum->Eval(data) - low;
    if (span < 0.0f) span = 0.0f;
    Angles a;
    a.pitch = Rand01() * span - 1.57079637f + low;
    a.yaw = Rand01() * 6.28318548f;
    a.radius = speed->Eval(data);

    const Matrix& world = inst->parent->transform;
    __declspec(align(16)) Matrix local = inst->transform;
    Vec3 temp;
    local.TransformRef(temp, point);
    world.Transform(out->pos, temp);
    Vec3 origin;
    Vec3 source = ctx->origin->pos;
    world.Transform(origin, source);
    Vec3 delta = world.pos - ctx->offset - origin;
    out->pos.AddScaled(delta, t);
    Vec3 dir(a);
    local.Rotate(temp, dir);
    world.Rotate(out->velocity, temp);
    out->pos.AddScaled(out->velocity, ctx->dt * t);
}
}
