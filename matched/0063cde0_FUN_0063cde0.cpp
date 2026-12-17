// STATUS: MATCH (gen_clusters: F30)
// getter returning an 8-byte member struct by value (user ctor -> hidden pointer) from +0x130.
struct S { int a, b; S() {} };
struct X {
    char pad_0[0x130];
    S s;                                               // +0x130
    S Get() const;
};

// FUNCTION: 0063cde0
S X::Get() const { return s; }
