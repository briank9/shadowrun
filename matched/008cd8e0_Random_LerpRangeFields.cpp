// STATUS: MATCH
// DOES: [Animation] Picks six new random values for one part of a movement, within their limits.
// NAME: sr::MotionVariantData::Randomize
int Rand_NextWord();            // 0x487f60
extern const float g_randScale; // 0x126e4b8

struct Range { float lo, hi; };

__forceinline float RandRange(Range r)
{
    float u = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
    return u * (r.hi - r.lo) + r.lo;
}

struct RandomFields {
    char pad[0xc];
    Range ranges[6];
    float values[6];
    void LerpRangeFields();
};

// FUNCTION: 008cd8e0
void RandomFields::LerpRangeFields()
{
    values[0] = RandRange(ranges[0]);
    values[1] = RandRange(ranges[1]);
    values[2] = RandRange(ranges[2]);
    values[3] = RandRange(ranges[3]);
    values[4] = RandRange(ranges[4]);
    values[5] = RandRange(ranges[5]);
}
