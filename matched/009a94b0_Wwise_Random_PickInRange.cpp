// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a94b0
// STATUS: MATCH
// DOES: [Audio] Returns a random whole number between two limits.
// NAME: Wwise::Random_InRange
extern "C" __declspec(dllimport) int __cdecl rand();
struct Range { int lo; int hi; };
int Random_PickInRange(Range* r) {
    int offset = 0;
    int diff = r->hi - r->lo;
    if (diff != 0) {
        double f = (double)rand() * (1.0 / 32767.0);
        offset = (int)(f * (double)diff + 0.5);
    }
    return r->lo + offset;
}
