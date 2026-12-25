// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 0x1c of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x1c];
    R f_1c;
    R FUN_005bfa80() const;
};

// FUNCTION: 005bfa80
R S::FUN_005bfa80() const
{
    return f_1c;
}
