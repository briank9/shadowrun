// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Gives out a bit for each of the four parts of a vector that is below zero.
// NAME: hkVector4_getNegativeMask_00a6ca90
struct RetU { unsigned v; };
struct V4x87 {
    float x, y, z, w;
    RetU Mask() const;
};
// FUNCTION: 00a6ca90
RetU V4x87::Mask() const {
    RetU r;
    unsigned a = (x < 0.0f) ? 8u : 0u;
    unsigned b = (y < 0.0f) ? 4u : 0u;
    unsigned c = (z < 0.0f) ? 2u : 0u;
    unsigned d = (w < 0.0f) ? 1u : 0u;
    r.v = d | c | b | a;
    return r;
}
