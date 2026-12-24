// STATUS: MATCH
// DOES: [Particles] Makes the particles of a beam between its two ends.
// NAME: PixelStorm::Beam::Emit
namespace PixelStorm {
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& rhs) {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        return *this;
    }
};

struct __declspec(align(16)) Matrix {
    Vec3 right, up, forward, position;
    void CopyFromBlock(const Matrix* src);
};

struct Source {
    char pad[0x14];
    Vec3 position;
};

struct State {
    char pad[0xe0];
    float* output;
    char padE4[0x1d0 - 0xe4];
    Matrix transform;
};

struct TrailArgs {
    const Matrix* transform;
    int field04, field08;
    struct Triple { int a, b, c; } triple;
    int field18;
    float scale;
    struct Vec4 { float x, y, z, w; } field20;
    int flags;
};

struct Trail {
    virtual void vf11(Source*, State*, const TrailArgs*);
};
struct Beam : Trail {
    virtual void vf11(Source*, State*, const TrailArgs*);
};
}

// FUNCTION: 006db040
void PixelStorm::Beam::vf11(Source* src, State* state, const TrailArgs* args)
{
    Matrix saved;
    saved = state->transform;
    Matrix beam = *args->transform;
    beam.position = src->position;
    state->transform.CopyFromBlock(args->transform);

    TrailArgs local;
    local.transform = &beam;
    local.field04 = args->field04;
    local.field08 = args->field08;
    local.triple = args->triple;
    local.field18 = args->field18;
    local.scale = args->scale;
    local.flags = 0;
    Trail::vf11(src, state, &local);

    *state->output = 0.0f;
    state->transform = saved;
}
