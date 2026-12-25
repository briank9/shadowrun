// STATUS: MATCH
// DOES: [Core] Sets the 32-bit value at offset 0 of the result object to zero and copies the 32-bit value at offset 4 of the object to offset 4 of the result object and returns it.
struct OutPair { int a; int b; };
struct SrcF { char pad_0[4]; int f4; OutPair Get() const; };

// FUNCTION: 008df4b0
OutPair SrcF::Get() const { OutPair r = { 0, f4 }; return r; }
