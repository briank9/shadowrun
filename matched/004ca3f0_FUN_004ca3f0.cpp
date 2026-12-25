// STATUS: MATCH (from scratch: 16-byte struct passed by value, copied to *d with two movq)
// DOES: [Core] Stores two 8-byte values in the given record.
struct P16 { __int64 lo; __int64 hi; };

// FUNCTION: 004ca3f0
void F_004ca3f0(P16* d, P16 s) { *d = s; }
