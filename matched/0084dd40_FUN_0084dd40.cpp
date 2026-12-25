// STATUS: MATCH (automatch: template retstruct)
// DOES: [AI] Returns the 32-bit value at offset 0x30 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x30];
    R f_30;
    R FUN_0084dd40() const;
};

// FUNCTION: 0084dd40
R S::FUN_0084dd40() const
{
    return f_30;
}
