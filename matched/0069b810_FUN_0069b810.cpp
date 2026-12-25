// STATUS: MATCH (automatch: template retstruct)
// DOES: [Network] Returns the 32-bit value at offset 0x204 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x204];
    R f_204;
    R FUN_0069b810() const;
};

// FUNCTION: 0069b810
R S::FUN_0069b810() const
{
    return f_204;
}
