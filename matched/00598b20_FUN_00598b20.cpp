// STATUS: MATCH (batch unlisted_*: Iter advance by 36*n, thiscall)
struct Big { char d[36]; };
struct Iter { Big* p; Iter& Advance(int n); };

// FUNCTION: 00598b20
Iter& Iter::Advance(int n) { p += n; return *this; }
