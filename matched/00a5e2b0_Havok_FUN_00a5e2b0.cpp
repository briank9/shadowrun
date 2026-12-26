// STATUS: MATCH 00a5e2b0
// FLAGS: /O2 /Gy
// DOES: [Math] Compares two vectors part by part and gives out a bit for each part that is smaller.
// NAME: hkVector4_compareLessThan4_00a5e2b0
// BATCH: fresh_0386
// FUNCTION: 00a5e2b0
struct Cmp_00a5e2b0 {
    unsigned int m_mask;
};
struct Vec4_00a5e2b0 {
    float x, y, z, w;
    Cmp_00a5e2b0 compareLessThan4(const Vec4_00a5e2b0& o) const;
};
Cmp_00a5e2b0 Vec4_00a5e2b0::compareLessThan4(const Vec4_00a5e2b0& o) const {
    Cmp_00a5e2b0 r;
    int m0 = (x < o.x) ? 8 : 0;
    int m1 = (y < o.y) ? 4 : 0;
    int m2 = (z < o.z) ? 2 : 0;
    int m3 = (w < o.w) ? 1 : 0;
    r.m_mask = m0 | m1 | m2 | m3;
    return r;
}
