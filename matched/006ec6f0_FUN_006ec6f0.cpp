// STATUS: MATCH
struct AffF { char pad_0[4]; float a; float b; float Eval(float x) const; };

// FUNCTION: 006ec6f0
float AffF::Eval(float x) const { return a * x + b; }
