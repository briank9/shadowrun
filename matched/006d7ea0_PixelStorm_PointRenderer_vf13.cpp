// STATUS: MATCH
// DOES: [Particles] Writes a point particle for drawing.
// NAME: PixelStorm::PointRenderer::WriteParticle
struct SrcVtx {
    char pad_0[0x24];
    float x;
    float y;
    float z;
};
struct ColorPacker {
    unsigned int Pack(unsigned int c);
};
struct PointRenderer {
    char pad_0[0x68];
    ColorPacker* colors;
    void vf13(int a, unsigned int color, int c, int* cursor, SrcVtx* src);
};
// FUNCTION: 006d7ea0
void PointRenderer::vf13(int a, unsigned int color, int c, int* cursor, SrcVtx* src) {
    float* v = (float*)*cursor;
    v[0] = src->x;
    v[1] = src->y;
    v[2] = src->z;
    unsigned int packed = colors->Pack(color);
    ((unsigned int*)v)[3] = packed;
    *cursor = *cursor + 0x10;
}
