// STATUS: MATCH (unlisted_3897: this += n*0x150, returns this)
// DOES: [Containers] Adds the given value times 0x150 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S { int v; S* Add(int n); };

// FUNCTION: 00442040
S* S::Add(int n) { v += n * 0x150; return this; }
