// STATUS: 92.2% Same 2344 bytes. Frame 16 bytes too big (transformed gets its own slot), source-transform SSE2 scheduling and velocity load order differ.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    __declspec(noalias) void Set(const Angles&);
    Vec3& operator=(const Vec3& p) {
        x = p.x; y = p.y; z = p.z;
        return *this;
    }
    Vec3 operator-(const Vec3& p) const {
        Vec3 result;
        result.x = x - p.x;
        result.y = y - p.y;
        result.z = z - p.z;
        return result;
    }
};

struct Matrix {
    float m[4][3];
    __forceinline Matrix& operator=(const Matrix& other) {
        m[0][0] = other.m[0][0];
        m[0][1] = other.m[0][1];
        m[0][2] = other.m[0][2];
        m[1][0] = other.m[1][0];
        m[1][1] = other.m[1][1];
        m[1][2] = other.m[1][2];
        m[2][0] = other.m[2][0];
        m[2][1] = other.m[2][1];
        m[2][2] = other.m[2][2];
        m[3][0] = other.m[3][0];
        m[3][1] = other.m[3][1];
        m[3][2] = other.m[3][2];
        return *this;
    }
    __forceinline const float* operator[](int i) const { return m[i]; }
    const Vec3& Position() const { return *(const Vec3*)m[3]; }
};

__forceinline void Compose(Matrix& product, const Matrix& left, const Matrix& right) {
    product.m[0][0] = left[0][0] * right.m[0][0] + left[0][1] * right.m[1][0] + left[0][2] * right.m[2][0];
    product.m[1][0] = left[1][0] * right.m[0][0] + left[1][1] * right.m[1][0] + left[1][2] * right.m[2][0];
    product.m[2][0] = left[2][0] * right.m[0][0] + left[2][1] * right.m[1][0] + left[2][2] * right.m[2][0];
    product.m[3][0] = left[3][0] * right.m[0][0] + left[3][1] * right.m[1][0] + left[3][2] * right.m[2][0] + right.m[3][0];

    product.m[0][1] = left[0][0] * right.m[0][1] + left[0][1] * right.m[1][1] + left[0][2] * right.m[2][1];
    product.m[1][1] = left[1][0] * right.m[0][1] + left[1][1] * right.m[1][1] + left[1][2] * right.m[2][1];
    product.m[2][1] = left[2][0] * right.m[0][1] + left[2][1] * right.m[1][1] + left[2][2] * right.m[2][1];
    product.m[3][1] = left[3][0] * right.m[0][1] + left[3][1] * right.m[1][1] + left[3][2] * right.m[2][1] + right.m[3][1];

    product.m[0][2] = left[0][0] * right.m[0][2] + left[0][1] * right.m[1][2] + left[0][2] * right.m[2][2];
    product.m[1][2] = left[1][0] * right.m[0][2] + left[1][1] * right.m[1][2] + left[1][2] * right.m[2][2];
    product.m[2][2] = left[2][0] * right.m[0][2] + left[2][1] * right.m[1][2] + left[2][2] * right.m[2][2];
    product.m[3][2] = J_(left[3][0] * right.m[0][2] + left[3][1] * right.m[1][2] + left[3][2] * right.m[2][2] + right.m[3][2]);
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
    __declspec(align(16)) Matrix left;
    left = emitter->transform;
    __declspec(align(16)) Matrix product;
    Compose(product, left, right);

    particle->position.x = offset.x * product.m[0][0] + offset.y * product.m[1][0] + offset.z * product.m[2][0] + product.m[3][0];
    particle->position.y = offset.x * product.m[0][1] + offset.y * product.m[1][1] + offset.z * product.m[2][1] + product.m[3][1];
    particle->position.z = offset.x * product.m[0][2] + offset.y * product.m[1][2] + offset.z * product.m[2][2] + product.m[3][2];

    const Vec3& origin = source->transform->Position();
    Vec3 transformed;
    transformed.x = origin.x * right[0][0] + origin.y * right[1][0] + origin.z * right[2][0] + right[3][0];
    transformed.y = origin.x * right[0][1] + origin.y * right[1][1] + origin.z * right[2][1] + right[3][1];
    transformed.z = origin.x * right[0][2] + origin.y * right[1][2] + origin.z * right[2][2] + right[3][2];

    Vec3 delta = right.Position() - source->position;
    delta = delta - transformed;
    particle->position.x += delta.x * dt;
    particle->position.y += delta.y * dt;
    particle->position.z += delta.z * dt;

    offset.Set(angles);
    Vec3& velocity = particle->velocity;
    velocity.x = offset.x * product.m[0][0] + offset.y * product.m[1][0] + offset.z * product.m[2][0];
    velocity.y = offset.x * product.m[0][1] + offset.y * product.m[1][1] + offset.z * product.m[2][1];
    velocity.z = offset.x * product.m[0][2] + offset.y * product.m[1][2] + offset.z * product.m[2][2];
    float scale = source->scale * dt;
    particle->position.x += velocity.x * scale;
    particle->position.y += particle->velocity.y * scale;
    particle->position.z += particle->velocity.z * scale;
}
}
