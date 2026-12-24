// STATUS: MATCH
// DOES: [Particles] Starts one piece of debris at a point of the list, in a random direction.
// NAME: PixelStorm::DebrisEmitter::StartParticle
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
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    const float& operator[](int i) const { return (&x)[i]; }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    void AddScaled(const Vec3& v, float s) {
        x += v.X() * s;
        y += v.Y() * s;
        z += v.Z() * s;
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
    __forceinline void Rotate(Vec3& out, Vec3 v) const {
        out.x = right.x * v.x + up.x * v.y + forward.x * v.z;
        out.y = right.y * v.x + up.y * v.y + forward.y * v.z;
        out.z = right.z * v.x + up.z * v.y + forward.z * v.z;
    }
    // The two versions for the local matrix differ only in form: it decides operand order and load order.
    __forceinline void TransformPoint(Vec3& out, float x, float y, float z) const {
        out.x = up[0] * y + right[0] * x + forward[0] * z + pos[0];
        out.y = up[1] * y + right[1] * x + forward[1] * z + pos[1];
        out.z = up[2] * y + right[2] * x + forward[2] * z + pos[2];
    }
    __forceinline void RotateLocal(Vec3& out, Vec3 v) const {
        const float ox = right.X() * v.x + up.X() * v.y + forward.X() * v.z;
        const float oy = right.Y() * v.x + up.Y() * v.y + forward.Y() * v.z;
        const float oz = right.Z() * v.x + up.Z() * v.y + forward.Z() * v.z;
        out.x = ox;
        out.y = oy;
        out.z = oz;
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
    local.TransformPoint(temp, point.x, point.y, point.z);
    world.Transform(out->pos, temp);
    Vec3 origin;
    Vec3 source = ctx->origin->pos;
    world.Transform(origin, source);
    Vec3 delta = world.pos;
    delta -= ctx->offset;
    delta -= origin;
    out->pos.AddScaled(delta, t);
    Vec3 dir(a);
    local.RotateLocal(temp, dir);
    Vec3& velocity = out->velocity;
    world.Rotate(velocity, temp);
    out->pos.AddScaled(velocity, ctx->dt * t);
}
}
