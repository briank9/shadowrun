// STATUS: MATCH
// FUNCTION: 0063db00
struct Ctr64 { unsigned lo; unsigned hi; Ctr64 PostInc(int); };
Ctr64 Ctr64::PostInc(int) { Ctr64 r = *this; ++*(unsigned __int64*)this; hi = 0; return r; }
