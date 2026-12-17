// STATUS: MATCH (unlisted_3897: twin of 00442040)
struct S { int v; S* Add(int n); };

// FUNCTION: 00442690
S* S::Add(int n) { v += n * 0x150; return this; }
