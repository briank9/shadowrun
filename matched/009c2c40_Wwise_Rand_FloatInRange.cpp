// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns a base value plus a random number between two limits.
// NAME: Wwise::RandomizedFloat_Get
extern "C" __declspec(dllimport) int __cdecl rand();

struct Range {
    float base;
    float min;
    float max;
};

// FUNCTION: 009c2c40
float __cdecl Rand_FloatInRange(Range* p) {
    float r = 0.0f;
    float diff = p->max - p->min;
    if (diff != 0.0f) {
        double scaled = (double)rand() * (1.0 / 32767.0);
        r = (float)(scaled * diff);
    }
    return p->min + p->base + r;
}
