// STATUS: MATCH
// DOES: [Math] Keeps the four values of a vector between two limits.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4() {}
    __forceinline Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
__forceinline float fmaxx(float a, float b) { return a > b ? a : b; }
__forceinline float fminn(float a, float b) { return a < b ? a : b; }
__forceinline Vec4 Max(const Vec4& a, const Vec4& b) { Vec4 r; r.x = fmaxx(a.x, b.x); r.y = fmaxx(a.y, b.y); r.z = fmaxx(a.z, b.z); r.w = fmaxx(a.w, b.w); return r; }
// FUNCTION: 0097d1a0
Vec4 __cdecl Clamp(Vec4 v, Vec4 lo, Vec4 hi) {
    Vec4 t = Max(lo, v); Vec4 r = t; lo.x = fminn(hi.x, t.x); lo.y = fminn(hi.y, t.y); lo.z = fminn(hi.z, t.z); lo.w = fminn(hi.w, t.w); r = lo; return r;
}
