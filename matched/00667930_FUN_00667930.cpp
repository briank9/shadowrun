// STATUS: MATCH
// DOES: [Network] Stores the given values at offsets 4 and 8 of the object and returns the object.
struct PairF { char pad_0[4]; int f4; int f8; PairF* Set(int a, int b); };

// FUNCTION: 00667930
PairF* PairF::Set(int a, int b) { f4 = b; f8 = a; return this; }
