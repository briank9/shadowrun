// STATUS: 80.0% exact 160/160B; flipped x<=b->x emits exact comisd xmm1,xmm0; eax/edx swap remains
// FLAGS: /O2 /Gy /arch:SSE2
struct V4 {
    float x, y, z, w;
    void Mask(unsigned* out, const V4* b) const;
};
// FUNCTION: 0060e250
void V4::Mask(unsigned* out, const V4* b) const
{
    unsigned r0 = (x <= b->x) ? 8u : 0u;
    unsigned r1 = (y <= b->y) ? 4u : 0u;
    unsigned r2 = (z <= b->z) ? 2u : 0u;
    unsigned r3 = (w <= b->w) ? 1u : 0u;
    *out = r3 | r2 | r1 | r0;
}
