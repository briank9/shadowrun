// STATUS: MATCH (batch unlisted_*: Iter advance by 12*n, thiscall)
// DOES: [Containers] Adds the given value times 0xc to the first 32-bit value of the object (moves an iterator) and returns the object.
struct Big { char d[12]; };
struct Iter { Big* p; Iter& Advance(int n); };

// FUNCTION: 008595a0
Iter& Iter::Advance(int n) { p += n; return *this; }
