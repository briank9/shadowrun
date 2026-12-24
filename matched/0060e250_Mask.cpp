// STATUS: MATCH
// DOES: [Math] Returns a four-bit mask that tells which components are less than or equal to those of the other vector.
// FUNCTION: 0060e250
// FLAGS: /O2 /Gy /arch:SSE2
struct Mask { unsigned m; Mask(unsigned v) : m(v) {} };
struct V4 { float x, y, z, w; Mask Le(const V4& b) const; };
Mask V4::Le(const V4& b) const
{
    unsigned r0 = (x <= b.x) ? 8u : 0u; unsigned r1 = (y <= b.y) ? 4u : 0u; unsigned r2 = (z <= b.z) ? 2u : 0u; unsigned r3 = (w <= b.w) ? 1u : 0u; return Mask(r3 | r2 | r1 | r0);
}
