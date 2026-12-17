// STATUS: MATCH
struct OutPair { int a; int b; };
struct SrcF { char pad_0[4]; int f4; OutPair Get() const; };

// FUNCTION: 008df4b0
OutPair SrcF::Get() const { OutPair r = { 0, f4 }; return r; }
