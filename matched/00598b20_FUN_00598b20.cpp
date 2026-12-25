// STATUS: MATCH (batch unlisted_*: Iter advance by 36*n, thiscall)
// DOES: [Containers] Adds the given value times 0x24 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct Big { char d[36]; };
struct Iter { Big* p; Iter& Advance(int n); };

// FUNCTION: 00598b20
Iter& Iter::Advance(int n) { p += n; return *this; }
