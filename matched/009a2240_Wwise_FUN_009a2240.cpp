// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Pt {
    float x;
    int a, b;
};
struct Curve {
    Pt* pts;
    unsigned int count;
    float Wwise_FUN_009a2240();
};

// FUNCTION: 009a2240
float Curve::Wwise_FUN_009a2240() {
    float r = 0.0f;
    if (pts && count)
        r = (pts[count - 1].x + pts[0].x) * 0.5f;
    return r;
}
