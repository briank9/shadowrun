// STATUS: 75.0% partial
struct V4 {
    float x, y, z, w;
    void Mask(unsigned* out, const V4* b) const;
};

// FUNCTION: 0060e250
void V4::Mask(unsigned* out, const V4* b) const
{
    unsigned edi = (b->x >= x) ? 8u : 0u;
    unsigned esi = (b->y >= y) ? 4u : 0u;
    unsigned eax = (b->z >= z) ? 2u : 0u;
    unsigned ecx = (b->w >= w) ? 1u : 0u;
    *out = ecx | eax | esi | edi;
}
