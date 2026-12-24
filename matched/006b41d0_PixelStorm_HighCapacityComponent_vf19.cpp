// STATUS: MATCH
// DOES: [Particles] Starts a large group of particles.
// NAME: PixelStorm::HighCapacityComponent::Start
struct Matrix {
    float m[4][3];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
};

static __forceinline void Multiply(volatile Matrix& out, const Matrix& left, const Matrix& right)
{
    __declspec(align(16)) Matrix product;
    product.m[0][0] = left(0, 0) * right.m[0][0] +
                      left(0, 1) * right.m[1][0] +
                      left(0, 2) * right.m[2][0];
    product.m[1][0] = left(1, 0) * right.m[0][0] +
                      left(1, 1) * right.m[1][0] +
                      left(1, 2) * right.m[2][0];
    product.m[2][0] = left(2, 0) * right.m[0][0] +
                      left(2, 1) * right.m[1][0] +
                      left(2, 2) * right.m[2][0];
    product.m[3][0] = left(3, 0) * right.m[0][0] +
                      left(3, 1) * right.m[1][0] +
                      left(3, 2) * right.m[2][0] +
                      right.m[3][0];
    product.m[0][1] = left(0, 0) * right.m[0][1] +
                      left(0, 1) * right.m[1][1] +
                      left(0, 2) * right.m[2][1];
    product.m[1][1] = left(1, 0) * right.m[0][1] +
                      left(1, 1) * right.m[1][1] +
                      left(1, 2) * right.m[2][1];
    product.m[2][1] = left(2, 0) * right.m[0][1] +
                      left(2, 1) * right.m[1][1] +
                      left(2, 2) * right.m[2][1];
    product.m[3][1] = left(3, 0) * right.m[0][1] +
                      left(3, 1) * right.m[1][1] +
                      left(3, 2) * right.m[2][1] +
                      right.m[3][1];
    product.m[0][2] = left(0, 0) * right.m[0][2] +
                      left(0, 1) * right.m[1][2] +
                      left(0, 2) * right.m[2][2];
    product.m[1][2] = left(1, 0) * right.m[0][2] +
                      left(1, 1) * right.m[1][2] +
                      left(1, 2) * right.m[2][2];
    product.m[2][2] = left(2, 0) * right.m[0][2] +
                      left(2, 1) * right.m[1][2] +
                      left(2, 2) * right.m[2][2];
    product.m[3][2] = left(3, 0) * right.m[0][2] +
                      left(3, 1) * right.m[1][2] +
                      left(3, 2) * right.m[2][2] +
                      right.m[3][2];

    out.m[0][0] = product.m[0][0];
    out.m[0][1] = product.m[0][1];
    out.m[0][2] = product.m[0][2];
    out.m[1][0] = product.m[1][0];
    out.m[1][1] = product.m[1][1];
    out.m[1][2] = product.m[1][2];
    out.m[2][0] = product.m[2][0];
    out.m[2][1] = product.m[2][1];
    out.m[2][2] = product.m[2][2];
    out.m[3][0] = product.m[3][0];
    out.m[3][1] = product.m[3][1];
    out.m[3][2] = product.m[3][2];
}

struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;                     // 0x126deec
int Rand_LaggedFibonacci();                // 0x6e6090
extern float g_randomScale;                // 0x1942798

namespace PixelStorm {
struct Manager { char pad[0x30]; float scale; };
extern Manager* g_manager;                 // 0x1941a58

struct Config {
    char pad[0xf4];
    float multiplier, bias;
    char padfc[0x15c - 0xfc];
    bool random, scaled;
};
struct Context { const Matrix* transform; };

#pragma pack(push, 4)
struct BakedComponent {
    virtual ~BakedComponent();
    char pad4[0xf0 - 4];
    float value;
    char padf4[0x180 - 0xf4];
    unsigned flags;
    char pad184[12];
    Matrix local, world;
    double startTime;
    float elapsed, inverseDuration;
    char pad200[16];
    float duration, rate, field218, amount;
    char pad220[0x26c - 0x220];
    Config* config;
};
struct HighCapacityComponent : BakedComponent {
    void* defaultData;
    int field274;
    void* data;
    void vf19(const Context& ctx);
};

#pragma pack(pop)

// FUNCTION: 006b41d0
void HighCapacityComponent::vf19(const Context& ctx)
{
    if (!((unsigned char)flags & 1) || startTime == -1.0)
        startTime = g_clock->time;
    flags |= 1;
    if (config->random) {
        float sample = (Rand_LaggedFibonacci() & 0xffffff) * g_randomScale;
        if (sample < rate)
            amount = 1.0f;
    } else {
        float factor = 1.0f;
        if (config->scaled)
            factor = config->multiplier * g_manager->scale + config->bias;
        amount += rate * factor;
    }
    inverseDuration = 1.0f / duration;
    elapsed = 0.0f;
    value = 0.0f;
    if (!data)
        data = defaultData;
    Multiply(world, local, *ctx.transform);
}
}
