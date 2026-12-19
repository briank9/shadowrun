// STATUS: PARTIAL (92.2%)
// FLAGS: /O2 /Oy /Gy
struct Vec4 {
    float x, y, z, w;
};

struct Seg {
    char pad[0x40];
    Vec4 a;
    Vec4 b;
};

// FUNCTION: 00ad5750
void __cdecl interp_vec4(const Seg* s, float t, Vec4* out)
{
    float u = (t - s->a.w) * s->b.w;
    float inv = 1.0f - u;
    out->x = s->a.x * inv + s->b.x * u;
    out->y = s->a.y * inv + s->b.y * u;
    out->z = s->a.z * inv + s->b.z * u;
    out->w = s->a.w * inv + s->b.w * u;
}
