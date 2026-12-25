// STATUS: MATCH
// DOES: [Math] Returns a random whole number as a float; the first limit is included, the second one is not.
// FLAGS: /O2 /Gy /EHsc
// random-in-range: lo + Rand() % (hi - lo), converted to float with an x87 fild.
// The {lo, hi} pair is passed BY VALUE as one struct: that makes the result spill into the lo slot.
int __cdecl Rand_005a4030();
struct IntRange_005a4030 { int lo; int hi; };

// FUNCTION: 005a4030
float Range_005a4030(IntRange_005a4030 r) { return (float)(r.lo + Rand_005a4030() % (r.hi - r.lo)); }
