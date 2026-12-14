// STATUS: MATCH
namespace PixelStorm {
struct SplineCurve {
    char pad[8];
    float a, b, c, d;
    void vf0C(float, float);
};

// FUNCTION: 006ed980
void SplineCurve::vf0C(float scale, float offset) {
    b *= scale;
    c *= scale;
    d *= scale;
    a = a * scale + offset;
}
}
