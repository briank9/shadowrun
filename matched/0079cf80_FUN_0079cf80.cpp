// STATUS: MATCH (batch unlisted_*: Iter advance by 20*n, thiscall)
struct Big { char d[20]; };
struct Iter { Big* p; Iter& Advance(int n); };

// FUNCTION: 0079cf80
Iter& Iter::Advance(int n) { p += n; return *this; }
