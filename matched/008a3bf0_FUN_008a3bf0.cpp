// STATUS: MATCH
// DOES: [Core] Sets the 8-byte values at offsets 0 and 8 of the object to zero and returns the object.
struct Pair16 { double a; double b; Pair16* Zero(); };
// FUNCTION: 008a3bf0
Pair16* Pair16::Zero() { a = 0.0; b = 0.0; return this; }
