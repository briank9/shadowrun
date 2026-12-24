// STATUS: MATCH
// DOES: [Particles] Works out place and rotation of a particle that is a 3D shape and has it drawn.
// NAME: PixelStorm::ShapeRenderer::PlaceParticle
extern const float g_zero;              // 0xf1b18c

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float s) : x(s), y(s), z(s) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};

struct __declspec(align(16)) Mat3x4 {
    float m[12];
    // Reference accessors preserve the SSE2 product order in the inlined multiply.
    const float& R(int i) const { return m[i]; }
    void SetFromEulerAngles(const Vec3&);                 // 0x4f11a0
    void BuildOrthonormalFrame(const Vec3&, int, int, int); // 0x5294e0
    void BuildOrthonormal(const Vec3&, const Vec3&, int, int); // 0x6c9290
};
struct Particle {
    char pad[0x10];
    Mat3x4 transform;
};
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(float*);          // +0x2c
    int pad4;
    int count;
};
struct Rotation {
    char pad[0x40];
    Curve *x, *y, *z;
};
struct RotationHandle { unsigned h; Rotation* Get(); };  // 0x6acbe0
struct Shape;
struct HandleEntry { Shape* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];     // 0x11e8cf0

__forceinline Shape* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Shape* o = q->obj;
    unsigned t = q->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Context;
struct Instance;
namespace PixelStorm {
struct ShapeRenderer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void Draw(Context*, Instance*, float*, const Particle*, int, const Mat3x4&);
    char pad4[0x53 - 4];
    bool faceUp, faceCamera;
    char pad55[0x80 - 0x55];
    RotationHandle rotation;
    char pad84[0x98 - 0x84];
    unsigned hRef;
    void vf16(Context*, Instance*, float*, const Vec3&, const Vec3&, const Particle*, int);
};

// FUNCTION: 006ca130
void ShapeRenderer::vf16(Context* ctx, Instance* inst, float* state,
                         const Vec3& eye, const Vec3& up, const Particle* particle, int slot)
{
    if (!Resolve(&g_HandleTable[hRef & 0xffff], hRef)) return;

    static Vec3 origin(g_zero); // 0x1277994
    Vec3 angles(origin);
    Rotation* rot = rotation.Get();
    Curve* y = rot->y;
    if (y->count) angles.y = y->Eval(state);
    Curve* x = rot->x;
    if (x->count) angles.x = x->Eval(state);
    Curve* z = rot->z;
    if (z->count) angles.z = z->Eval(state);

    float zero = g_zero;
    Mat3x4 local;
    local.SetFromEulerAngles(angles);
    int mode = (faceUp ? 2 : 0) + (faceCamera != 0);
    if (mode == 0) {
        const Mat3x4& world = particle->transform;
        // Compose the local rotation (zero translation) with the particle transform.
        Mat3x4 result;
        result.m[0] = world.R(0) * local.R(0) + world.R(3) * local.R(1) + world.R(6) * local.R(2);
        result.m[3] = world.R(0) * local.R(3) + world.R(3) * local.R(4) + world.R(6) * local.R(5);
        result.m[6] = world.R(0) * local.R(6) + world.R(3) * local.R(7) + world.R(6) * local.R(8);
        result.m[9] = world.R(0) * zero + world.R(3) * zero + world.R(6) * zero + world.R(9);
        result.m[1] = world.R(4) * local.R(1) + world.R(1) * local.R(0) + world.R(7) * local.R(2);
        result.m[4] = world.R(4) * local.R(4) + world.R(1) * local.R(3) + world.R(7) * local.R(5);
        result.m[7] = world.R(4) * local.R(7) + world.R(1) * local.R(6) + world.R(7) * local.R(8);
        result.m[10] = world.R(4) * zero + world.R(1) * zero + world.R(7) * zero + world.R(10);
        result.m[2] = world.R(5) * local.R(1) + world.R(2) * local.R(0) + world.R(8) * local.R(2);
        result.m[5] = world.R(5) * local.R(4) + world.R(2) * local.R(3) + world.R(8) * local.R(5);
        result.m[8] = world.R(5) * local.R(7) + world.R(2) * local.R(6) + world.R(8) * local.R(8);
        result.m[11] = world.R(5) * zero + world.R(2) * zero + world.R(8) * zero + world.R(11);
        Draw(ctx, inst, state, particle, slot, result);
    } else {
        Mat3x4 aligned = particle->transform;
        Vec3 dir;
        dir.x = eye.x - aligned.m[9];
        dir.y = eye.y - aligned.m[10];
        dir.z = eye.z - aligned.m[11];
        switch (mode) {
        case 1: aligned.BuildOrthonormalFrame(dir, 2, 1, -1); break;
        case 2: aligned.BuildOrthonormalFrame(dir, 2, 0, -1); break;
        case 3: aligned.BuildOrthonormal(dir, up, 2, 1); break;
        }
        Draw(ctx, inst, state, particle, slot, aligned);
    }
}
}
