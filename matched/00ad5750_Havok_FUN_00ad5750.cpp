// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Works out a position between start and end of a movement.
// NAME: hkSweptTransform_lerp2_00ad5750
// FILLER: J_(x) = x ? x : x is a no-code knob; it fixes the operand order of the first and last row.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec4 {
    float x, y, z, w;
};

struct Seg {
    char pad[0x40];
    Vec4 a;
    Vec4 b;
};

static __forceinline void interp(Vec4* o, const Vec4& a, const Vec4& b, float t) { float it = 1.0f - t; o->x = it * a.x + J_(&b.x)[0] * J_(t); o->y = it * a.y + b.y * t; o->z = it * a.z + b.z * t; o->w = it * a.w + J_(&b.w)[0] * t; }
struct Swept { Vec4 a, b; float getBaseTime() const { return a.w; } float getInv() const { return b.w; }
  __forceinline float getInterpolationValue(float t) const { return (t - getBaseTime()) * getInv(); }
  __forceinline void lerp(float t, Vec4* o) const { interp(o, a, b, getInterpolationValue(t)); }
  __forceinline void lerp2(float t, Vec4* o) const { float r = getInterpolationValue(t); interp(o, a, b, r); }
};
// FUNCTION: 00ad5750
void __cdecl interp_vec4(const Seg* s, float t, Vec4* out)
{
    ((const Swept*)&s->a)->lerp2(t, out);
}
