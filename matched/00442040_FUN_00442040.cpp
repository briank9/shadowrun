// STATUS: MATCH (unlisted_3897: this += n*0x150, returns this)
struct S { int v; S* Add(int n); };

// FUNCTION: 00442040
S* S::Add(int n) { v += n * 0x150; return this; }
