// STATUS: MATCH (automatch: template retstruct)
// DOES: [Network] Returns the 32-bit value at offset 0x140 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x140];
    R f_140;
    R FUN_0069efe0() const;
};

// FUNCTION: 0069efe0
R S::FUN_0069efe0() const
{
    return f_140;
}
