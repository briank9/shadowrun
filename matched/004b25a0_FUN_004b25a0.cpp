// STATUS: MATCH
// DOES: [Core] Sets the floats at offsets 0 and 4 of the object to zero and returns the object.
// thiscall: zero two floats at +0 and +4; returns this (the original keeps this in eax).
struct Pair2f {
  float a;
  float b;
  Pair2f* Zero();
};

// FUNCTION: 004b25a0
Pair2f* Pair2f::Zero() { a = 0.0f; b = 0.0f; return this; }
