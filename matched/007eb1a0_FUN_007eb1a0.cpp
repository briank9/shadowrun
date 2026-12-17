// STATUS: MATCH (gen_clusters: D03)
// pair-like ctor copying from const refs / values.
struct P8 { __int64 v; };                         // 8-aligned, copied as two dwords
struct S {
    int first;
    P8 second;                                         // +0x08
    S(const int& a, const P8& b);
};

// FUNCTION: 007eb1a0
S::S(const int& a, const P8& b) : first(a), second(b) {}
