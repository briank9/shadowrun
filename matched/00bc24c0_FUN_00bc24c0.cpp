// STATUS: MATCH
// DOES: [Core] Constructor of a chance that is decided anew at intervals: chance, interval, never asked so far.
// NAME: TimedChance_ctor
// Thiscall init: two floats copied from the arguments, a timer slot set to -999999, a flag cleared.
struct Tm {
    float a;
    float b;
    float t;
    unsigned char f;
    Tm* Init(const float* s1, const float* s2);
};

// FUNCTION: 00bc24c0
Tm* Tm::Init(const float* s1, const float* s2)
{
    t = -999999.0f;
    f = 0;
    a = *s1;
    b = *s2;
    return this;
}
