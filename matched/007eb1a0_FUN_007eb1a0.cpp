// STATUS: MATCH (gen_clusters: D03)
// DOES: [Shared] Copies the first 32-bit value of the given record to offset 0 of the object, copies 8 bytes from the second argument to the object (offset 8) and returns the object.
// pair-like ctor copying from const refs / values.
struct P8 { __int64 v; };                         // 8-aligned, copied as two dwords
struct S {
    int first;
    P8 second;                                         // +0x08
    S(const int& a, const P8& b);
};

// FUNCTION: 007eb1a0
S::S(const int& a, const P8& b) : first(a), second(b) {}
