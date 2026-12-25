// STATUS: MATCH
// DOES: [Effects] Returns the sum of the float at offset 4 of the object times the given value and the float at offset 8 of the object.
struct AffF { char pad_0[4]; float a; float b; float Eval(float x) const; };

// FUNCTION: 006ec6f0
float AffF::Eval(float x) const { return a * x + b; }
