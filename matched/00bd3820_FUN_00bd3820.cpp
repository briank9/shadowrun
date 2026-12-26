// STATUS: MATCH
// DOES: [Animation] Constructor of a record of three joint numbers (none), a vector and four limits. Probably: settings for a leg.
// NAME: FootIkSetup_ctor
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
extern const V4 g_zero4;
extern const float k_f20;
extern const float k_f24;
struct Q {
    short s0, s2, s4;
    short pad6;
    int pad8;
    int padc;
    V4 v10;
    float f20, f24, f28, f2c;
    V4 v30;
    Q();
};
// FUNCTION: 00bd3820
Q::Q()
    : s0(-1), s2(-1), s4(-1), v10(g_zero4)
{
    f20 = k_f20;
    float t = k_f24;
    f24 = t; f28 = t; f2c = t;
    v30 = g_zero4;
}
