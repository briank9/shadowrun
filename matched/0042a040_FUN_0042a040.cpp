// STATUS: MATCH (gen_clusters: F30)
// getter returning an 8-byte member struct by value (user ctor -> hidden pointer) from +0x20.
struct S { int a, b; S() {} };
struct X {
    char pad_0[0x20];
    S s;                                               // +0x20
    S Get() const;
};

// FUNCTION: 0042a040
S X::Get() const { return s; }
