// STATUS: MATCH (batch unlisted_*: Iter advance by 20*n, thiscall)
// DOES: [Containers] Moves an iterator over 20-byte entries on by the given number of entries and returns it.
struct Big { char d[20]; };
struct Iter { Big* p; Iter& Advance(int n); };

// FUNCTION: 0079cf80
Iter& Iter::Advance(int n) { p += n; return *this; }
