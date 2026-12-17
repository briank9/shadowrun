// STATUS: MATCH
struct Pair16 { double a; double b; Pair16* Zero(); };
// FUNCTION: 008a3bf0
Pair16* Pair16::Zero() { a = 0.0; b = 0.0; return this; }
