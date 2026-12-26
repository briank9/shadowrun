// STATUS: MATCH
// Wwise::Rand_RangeFloat
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns a random number between two limits.
// NAME: Wwise::Random_InRangeFloat

extern "C" __declspec(dllimport) int __cdecl rand();

struct Range {
    float min;
    float max;
};

// FUNCTION: 009b5eb0
float __cdecl RandRange(const Range* r) {
    float res = 0.0f;
    float diff = r->max - r->min;
    if (diff != 0.0f) {
        res = (float)(diff * (rand() / 32767.0));
    }
    return res + r->min;
}
