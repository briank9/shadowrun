// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the first 32-bit value of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R FUN_006690d0() const;
};

// FUNCTION: 006690d0
R S::FUN_006690d0() const
{
    return f_0;
}
