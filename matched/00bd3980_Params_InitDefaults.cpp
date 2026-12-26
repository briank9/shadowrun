// STATUS: MATCH
// DOES: [Animation] Constructor of the settings of the solver that puts the feet on the ground: no joints, limits for the knee and the foot heights.
// NAME: FootIkData_ctor
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
extern const V4 g_zero4;

struct Params {
    int a0;
    short s4, s6, s8;
    short pad_a;
    int pad_c;
    V4 v10, v20, v30, v40;
    float f50, f54, f58, f5c, f60, f64, f68, f6c, f70;
    Params();
};

// FUNCTION: 00bd3980
Params::Params()
    : a0(0), s4(-1), s6(-1), s8(-1),
      v10(g_zero4), v20(g_zero4), v30(g_zero4), v40(g_zero4),
      f50(0.0f), f54(0.0f), f58(0.0f),
      f5c(0.7f), f60(-0.1f), f64(-1.0f), f68(1.0f), f6c(0.5f), f70(0.8f)
{
}
