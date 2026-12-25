// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0 of the object and returns the object.
struct F { float x; F* SetX(float v); };
// FUNCTION: 0053d500
F* F::SetX(float v) { x = v; return this; }
