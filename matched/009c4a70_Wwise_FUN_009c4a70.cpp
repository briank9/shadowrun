// STATUS: MATCH
// Wwise_FUN_009c4a70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns a random 2-byte whole number between two limits.
// NAME: Wwise::Random_InRangeShort_009c4a70

extern "C" __declspec(dllimport) int __cdecl rand();

struct Range16 {
    short minVal;
    short maxVal;
};

// FUNCTION: 009c4a70
short __cdecl RandRange16(const Range16* r) {
    short diff = r->maxVal - r->minVal;
    int off = 0;
    if (diff != 0) {
        off = (int)((rand() / 32767.0) * (double)diff + 0.5);
    }
    return (short)(r->minVal + off);
}
