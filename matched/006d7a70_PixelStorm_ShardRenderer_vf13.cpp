// STATUS: MATCH
// DOES: [Particles] Writes the three corners of a triangle particle for drawing.
// NAME: PixelStorm::ShardRenderer::WriteParticle
struct Particle {
    char pad_0[0x146];
    unsigned short sizeIdx;
};
struct Params {
    float sizes[16];
    float height;      // +0x40
};
struct ColorPacker {
    unsigned int Pack(unsigned int c);
};
struct Mtx {
    float m[12];
};
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
inline void Xform(float* o, const Mtx* M, Vec3 v) {
    o[0] = M->m[0] * v.x + M->m[3] * v.y + M->m[6] * v.z + M->m[9];
    o[1] = M->m[1] * v.x + M->m[4] * v.y + M->m[7] * v.z + M->m[10];
    o[2] = M->m[2] * v.x + M->m[5] * v.y + M->m[8] * v.z + M->m[11];
}
namespace PixelStorm {
struct ShardRenderer {
    char pad_0[0x68];
    ColorPacker* colors;
    void vf13(Particle* p, unsigned int color, Params* prm, int* cursor, Mtx* M);
};
// FUNCTION: 006d7a70 ?vf13@ShardRenderer@PixelStorm@@QAEXPAUParticle@@IPAUParams@@PAHPAUMtx@@@Z
void ShardRenderer::vf13(Particle* p, unsigned int color, Params* prm, int* cursor, Mtx* M) {
    float s = prm->sizes[p->sizeIdx];
    float h = prm->height;
    float half = -0.5 * h;
    float* v = (float*)*cursor;
    Xform(v, M, Vec3(0.0f, half, 0.0f));
    Vec3 b(h * s, -half, 0.0f);
    Xform(v + 4, M, b);
    Vec3 c(-b.x, b.y, 0.0f);
    Xform(v + 8, M, c);
    unsigned int packed = colors->Pack(color);
    ((unsigned int*)v)[3] = packed;
    ((unsigned int*)v)[11] = packed;
    ((unsigned int*)v)[7] = packed;
    *cursor = *cursor + 0x30;
}
}
