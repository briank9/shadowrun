// STATUS: MATCH
// DOES: [Containers] Adds the given value times 0x1c to the first 32-bit value of the object (moves an iterator) and returns the object.
struct Acc { int v; Acc* Add28(int n); };
// FUNCTION: 0081a190
Acc* Acc::Add28(int n) { v += n * 28; return this; }
