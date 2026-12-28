// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns a base value plus a random whole number between two limits.
// NAME: Wwise::RandomizedValue_Get
extern "C" __declspec(dllimport) int __cdecl rand();

struct Range {
    int base;
    int min;
    int max;
};

// FUNCTION: 009a9740
int __cdecl Rand_OffsetRange(Range* p) {
    int r = 0;
    int diff = p->max - p->min;
    if (diff != 0) {
        double scaled = (double)rand() * (1.0 / 32767.0);
        r = (int)(scaled * diff + 0.5);
    }
    return p->min + p->base + r;
}
