// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the first 32-bit value of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R FUN_004456f0() const;
};

// FUNCTION: 004456f0
R S::FUN_004456f0() const
{
    return f_0;
}
