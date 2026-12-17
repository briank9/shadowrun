// STATUS: MATCH (batch unlisted_*: Iter advance by 12*n, thiscall)
struct Big { char d[12]; };
struct Iter { Big* p; Iter& Advance(int n); };

// FUNCTION: 00859370
Iter& Iter::Advance(int n) { p += n; return *this; }
