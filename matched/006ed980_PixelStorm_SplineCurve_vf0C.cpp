// STATUS: MATCH
// DOES: [Particles] Multiplies all four numbers of a curve with a factor and adds an offset to the first one.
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
