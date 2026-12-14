// STATUS: MATCH
namespace PixelStorm {
struct BinaryCurve {
    char pad_0[8];
    float low;
    float high;
    void vf0C(float scale, float offset);
};

// FUNCTION: 006ec140
void BinaryCurve::vf0C(float scale, float offset)
{
    low = scale * low + offset;
    high = high * scale + offset;
}
}
