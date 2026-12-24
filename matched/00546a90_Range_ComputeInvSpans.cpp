// STATUS: MATCH
// DOES: [Lights] Prepares the values for how a light gets weaker with distance and to its side.
// NAME: Elemental::Light::UpdateFalloffFactors
extern const float g_rangeEps;

struct Range {
    char pad_0[0x150];
    int mode;
    char pad_154[0x190 - 0x154];
    float a190;
    float a194;
    float min198;
    float max19c;
    float a1a0;
    float a1a4;
    float min1a8;
    float max1ac;
    char pad_1b0[0x1c0 - 0x1b0];
    float inv1c0;
    float inv1c4;
    void ComputeInvSpans();
};

// FUNCTION: 00546a90
void Range::ComputeInvSpans()
{
    int m = mode;
    if (m == 2) {
        a190 = -1.0f;
        a194 = -1.0f;
        a1a0 = -1.0f;
        a1a4 = -1.0f;
    } else if (m != 3 && m != 6 && m != 4) {
        return;
    }
    float d = max19c - min198;
    if (d <= g_rangeEps)
        inv1c0 = 10000.0f;
    else
        inv1c0 = 1.0 / d;
    d = max1ac - min1a8;
    if (d <= g_rangeEps)
        inv1c4 = 10000.0f;
    else
        inv1c4 = 1.0 / d;
}
