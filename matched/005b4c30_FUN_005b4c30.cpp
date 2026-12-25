// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_005b4c30() const;
};

// FUNCTION: 005b4c30
R S::FUN_005b4c30() const
{
    return f_4;
}
