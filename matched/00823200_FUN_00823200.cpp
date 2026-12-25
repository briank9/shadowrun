// STATUS: MATCH (automatch: template retstruct)
// DOES: [AI] Returns the 32-bit value at offset 0x4a4 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4a4];
    R f_4a4;
    R FUN_00823200() const;
};

// FUNCTION: 00823200
R S::FUN_00823200() const
{
    return f_4a4;
}
