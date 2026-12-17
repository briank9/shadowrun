// STATUS: MATCH
struct F { float x; F* SetX(float v); };
// FUNCTION: 0053d500
F* F::SetX(float v) { x = v; return this; }
