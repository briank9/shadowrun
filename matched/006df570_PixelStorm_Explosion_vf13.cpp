// STATUS: 98.0% no filler; frame, slots, the matrix product and Point() match; left: operand order of some terms in Origin()
// DOES: [Effects] Starts one particle of an explosion emitter: random point on a sphere with the radius from its curve, random direction with speed from the speed curve, both turned into world space, then moved ahead by the elapsed part of the frame and by the emitter's own movement.
int Rand_NextWord();
extern float g_randScale;

inline float RandUnit() { return (Rand_NextWord() & 0xffffff) * g_randScale; }

struct Angles {
    float pitch, yaw, radius;
    void Randomize() {
        pitch = RandUnit() * 3.1415927f - 1.5707964f;
        yaw = RandUnit() * 6.2831855f;
    }
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    float V(int i) const { return (&x)[i]; }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    void AddScaled(const Vec3& v, float s) { x += v.x * s; y += v.y * s; z += v.z * s; }
    __declspec(noalias) void Set(const Angles&);
};
struct Matrix {
    Vec3 r[4];
    Matrix() {}
    __forceinline Matrix(const Matrix& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; r[3] = o.r[3]; }
    __forceinline Matrix& operator=(const Matrix& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; r[3] = o.r[3]; return *this; }
    __forceinline Vec3& operator[](int i) { return r[i]; }
    __forceinline const Vec3& operator[](int i) const { return r[i]; }
    __forceinline const Vec3& Row(int i) const { return r[i]; }
    __forceinline const float& operator()(int i, int j) const { return r[i][j]; }
    __forceinline float Get(int i, int j) const { return r[i][j]; }
    const Vec3& Position() const { return r[3]; }
    __forceinline void Point(Vec3& o, const Vec3& v) const {
        o.x = v.x * r[0].x + v.y * r[1].x + v.z * r[2].x + r[3].x;
        o.y = v.x * r[0].y + v.y * r[1].y + v.z * r[2].y + r[3].y;
        o.z = v.x * r[0].z + v.y * r[1].z + v.z * r[2].z + r[3].z;
    }
    __forceinline void Origin(Vec3& o, const Vec3& v) const {
        const float cz = v.z;
        o.x = v[0] * r[0].x + cz * (*this)(2, 0) + v[1] * (*this)(1, 0) + Get(3, 0);
        o.y = v[0] * (*this)(0, 1) + v.V(1) * r[1].y + cz * r[2].y + r[3].y;
        o.z = v[0] * r[0].z + v[1] * r[1].z + cz * (*this)(2, 2) + (*this)(3, 2);
    }
    __forceinline void Rotate(Vec3& o, float x, float y, float z) const {
        o.x = x * r[0].x + y * r[1].x + z * r[2].x;
        o.y = x * r[0].y + y * r[1].y + z * r[2].y;
        o.z = x * r[0].z + y * r[1].z + z * r[2].z;
    }
};
__forceinline void Compose(Matrix& o, const Matrix& a, const Matrix& b) {
    o.r[0].x = a.Row(0)[0] * b.r[0].x + a.Row(0)[1] * b.r[1].x + a.Row(0).z * b.r[2].x;
    o.r[1].x = a.Row(1)[0] * b.r[0].x + a.Row(1)[1] * b.r[1].x + a.Row(1).z * b.r[2].x;
    o.r[2].x = a.Row(2)[0] * b.r[0].x + a.Row(2)[1] * b.r[1].x + a.Row(2).z * b.r[2].x;
    o.r[3].x = a.Row(3)[0] * b.r[0].x + a.Row(3)[1] * b.r[1].x + a.Row(3).z * b.r[2].x + b.r[3].x;
    o.r[0].y = a.Row(0)[0] * b(0, 1) + a.Row(0)[1] * b(1, 1) + a.Row(0).z * b(2, 1);
    o.r[1].y = a.Row(1)[0] * b.Row(0)[1] + a.r[1].V(1) * b(1, 1) + a.Row(1).z * b(2, 1);
    o.r[2].y = a.Row(2)[0] * b(0, 1) + a.Row(2)[1] * b(1, 1) + a.Row(2).z * b(2, 1);
    o.r[3].y = a.Row(3)[0] * b(0, 1) + a.Row(3)[1] * b(1, 1) + a.Row(3).z * b(2, 1) + b.Row(3).y;
    o.r[0].z = a.Row(0)[0] * b(0, 2) + a.Row(0)[1] * b(1, 2) + a.Row(0).z * b(2, 2);
    o.r[1].z = a.Row(1)[0] * b(0, 2) + a.Row(1)[1] * b(1, 2) + a.Row(1).z * b(2, 2);
    o.r[2].z = a.Row(2)[0] * b(0, 2) + a.Row(2)[1] * b(1, 2) + a.Row(2).z * b(2, 2);
    o.r[3].z = a.Row(3)[0] * b(0, 2) + a.Row(3)[1] * b(1, 2) + a.Row(3).z * b(2, 2) + b(3, 2);
}

struct Node {
    char pad0[0x90];
    Matrix transform;
};
struct Emitter {
    char pad0[0xf4];
    Node* node;
    char padf8[0x190 - 0xf8];
    unsigned flags;
    char pad194[0x1a0 - 0x194];
    Matrix transform;
    bool Test(int bit) const { return ((flags >> bit) & 1) != 0; }
};
struct Particle {
    char pad0[0x34];
    Vec3 position;
    int pad40;
    Vec3 velocity;
};
struct Source {
    Matrix* transform;
    int pad4[2];
    Vec3 position;
    float pad18;
    float scale;
};
struct Params { float x, y, radius; };
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Sample(Params*);
};

namespace PixelStorm {
struct Base {
    char pad0[0x50];
    void vf13(void*, Params*, Emitter*, Particle*, Source*, float);
};
struct Explosion : Base {
    Curve* radius;
    Curve* speed;
    void vf13(void*, Params*, Emitter*, Particle*, Source*, float);
};

// FUNCTION: 006df570
void Explosion::vf13(void* context, Params* params, Emitter* emitter,
                     Particle* particle, Source* source, float dt) {
    Base::vf13(context, params, emitter, particle, source, dt);
    Angles angles;
    angles.Randomize();
    angles.radius = params->radius;
    Vec3 offset;
    offset.Set(angles);
    const float& length = radius->Sample(params);
    offset.x *= length;
    offset.y *= length;
    offset.z *= length;

    angles.Randomize();
    angles.radius = speed->Sample(params);
    const Matrix& right = emitter->node->transform;
    if (emitter->Test(2)) dt = 0.0f;
    __declspec(align(16)) Matrix left(emitter->transform);
    Vec3 dir;
    __declspec(align(16)) Matrix product;
    Compose(product, left, right);
    Vec3& position = particle->position;
    product.Point(position, offset);
    Vec3 origin;
    Vec3 at = source->transform->Position();
    right.Origin(origin, at);
    Vec3 delta = right.Position();
    delta -= source->position;
    delta -= origin;
    position.AddScaled(delta, dt);
    dir.Set(angles);
    Vec3& velocity = particle->velocity;
    product.Rotate(velocity, dir.x, dir.y, dir.z);
    position.AddScaled(velocity, source->scale * dt);
}
}
