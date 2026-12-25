// STATUS: MATCH (automatch: template retstruct2)
// DOES: [Shared] Returns the first 32-bit value of the object behind the pointer at offset 4 through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct T {
    R f_0;
};
struct S {
    char pad_0[0x4];
    T* f_4;
    R FUN_00756340() const;
};

// FUNCTION: 00756340
R S::FUN_00756340() const
{
    return f_4->f_0;
}
