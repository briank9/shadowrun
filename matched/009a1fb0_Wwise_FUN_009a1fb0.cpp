// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the middle between the first and the last place of a curve, or 0 for an empty one.
// NAME: Wwise::Curve_GetMiddle_009a1fb0
struct Pt { float x, y, z; };
struct S {
    Pt* pts;
    unsigned int count;
    float fn();
};
// FUNCTION: 009a1fb0
float S::fn() {
    float r = 0.0f;
    if (pts && count) {
        r = (pts[count - 1].x + pts[0].x) * 0.5f;
    }
    return r;
}
