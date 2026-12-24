// STATUS: MATCH
// DOES: [Particles] Starts a group of particles.
// NAME: PixelStorm::Component::Start
struct Matrix {
    float m[4][3];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
};

static __forceinline void Multiply(Matrix& result, const Matrix& left, const Matrix& right)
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

    volatile Matrix& out = result;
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
    result.m[3][2] = product.m[3][2];
}

struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;                     // 0x126deec
int Rand_NextWord();
extern float g_randomScale;                // 0x126e4b8
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);

namespace PixelStorm {
struct Component;
struct Params { float elapsed, random; float values[14]; };
struct Context {
    const Matrix* transform;
    char pad4[0x18 - 4];
    const Params* params;
};
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Evaluate(Params*);
};
struct Action {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Invoke(Params*, Component*, const Context&);
};
struct ActionHandle { unsigned id; Action* Get(); };
struct Config {
    char pad0[0x44];
    int* value;
    char pad48[0x57 - 0x48];
    bool flag;
    char pad58[0x6c - 0x58];
    Curve* curve;
    char pad70[0x84 - 0x70];
    ActionHandle action;
};
struct Handle { unsigned h; Config* Get(); };
struct HandleEntry { Config* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Component {
    char pad0[0xf0];
    int value;
    int padf4;
    Handle handle;
    int padfc;
    Params params;
    char pad140[0x190 - 0x140];
    unsigned flags;
    char pad194[0x1a0 - 0x194];
    Matrix local, world;
    double startTime;
    float elapsed, inverseDuration, random;
    void Update(const Context&);
    void vf19(const Context&);
};

// FUNCTION: 006af200
void Component::vf19(const Context& ctx)
{
    if (!((unsigned char)flags & 1) || startTime == -1.0)
        startTime = g_clock->time;
    flags |= 1;
    Handle* localHandle = &handle;
    Config* config;
    {
        volatile HandleEntry* q = &g_HandleTable[localHandle->h & 0xffff];
        Config* obj = q->obj;
        unsigned tag = q->tag;
        volatile HandleEntry e;
        e.obj = obj;
        unsigned current = localHandle->h;
        e.tag = tag;
        unsigned __int64 a = e.tag, b = current;
        if (a == b) config = e.obj;
        else config = 0;
    }
    if (config->flag) flags |= 2;
    memcpy_s(&params, sizeof(params), ctx.params, sizeof(params));
    random = (Rand_NextWord() & 0xffffff) * g_randomScale;
    params.random = random;
    elapsed = 0.0f;
    float duration = config->curve->Evaluate(&params);
    if ((double)duration < 0.0001f) {
        inverseDuration = 1.0f;
        elapsed = 1.0f;
        params.elapsed = 1.0f;
        return;
    }
    if (duration < 0.0333333f) duration = 0.0333333f;
    inverseDuration = 1.0f / duration;
    elapsed = 0.0f;
    params.elapsed = 0.0f;
    Multiply(world, local, *ctx.transform);
    value = *localHandle->Get()->value;
    Update(ctx);
    config->action.Get()->Invoke(&params, this, ctx);
}
}
