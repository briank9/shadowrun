// STATUS: MATCH (gen_clusters: F30)
// DOES: [Network] Copies 8 bytes from the object (offset 0xb18) to the result object and returns it.
// getter returning an 8-byte member struct by value (user ctor -> hidden pointer) from +0xb18.
struct S { int a, b; S() {} };
struct X {
    char pad_0[0xb18];
    S s;                                               // +0xb18
    S Get() const;
};

// FUNCTION: 0063cd00
S X::Get() const { return s; }
