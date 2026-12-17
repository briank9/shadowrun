// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
