// STATUS: MATCH (gen_clusters: F30)
// DOES: [Network] Copies 8 bytes from the object (offset 0x2e8) to the result object and returns it.
// getter returning an 8-byte member struct by value (user ctor -> hidden pointer) from +0x2e8.
struct S { int a, b; S() {} };
struct X {
    char pad_0[0x2e8];
    S s;                                               // +0x2e8
    S Get() const;
};

// FUNCTION: 00946bd0
S X::Get() const { return s; }
