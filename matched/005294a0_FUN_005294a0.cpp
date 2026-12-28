// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// DOES: [Math] Sets each of three numbers to 1 minus the number of another vector.
// NAME: Vec3_OneMinus
// FUNCTION: 005294a0
extern const float g_one_f1afa8;
struct V5294a0 {
    float x, y, z;
    V5294a0& SetOneMinus(const V5294a0& s);
};
V5294a0& V5294a0::SetOneMinus(const V5294a0& s) {
    float one = g_one_f1afa8;
    x = one - s.x;
    y = one - s.y;
    z = one - s.z;
    return *this;
}
