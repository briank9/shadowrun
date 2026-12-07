// STATUS: MATCH

namespace Adept {
struct ScalarSite {
    char pad_0[0x50];
    float value_50;
    void SetClampedValue(float v);
};
}

// FUNCTION: 0x005281c0
void Adept::ScalarSite::SetClampedValue(float v)
{
    value_50 = v;
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v > 1.0f) {
        v = 1.0f;
    }
    value_50 = v;
}
