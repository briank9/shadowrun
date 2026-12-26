// STATUS: MATCH
// DOES: [Math] Adds a scaled pair of vectors to another pair.
// NAME: Vector6_MultiplyAdd
struct V3 { float x, y, z;
  __forceinline void Madd(const V3& a, const V3& b, float s) { x = b.x * s + a.x; y = b.y * s + a.y; z = b.z * s + a.z; } };
struct V6 {
    V3 lo, hi;
    V6* Madd(const V6* a, const V6* b, float s);
};
// FUNCTION: 00bc4bd0
V6* V6::Madd(const V6* a, const V6* b, float s) {
    lo.Madd(a->lo, b->lo, s);
    hi.Madd(a->hi, b->hi, s);
    return this;
}

