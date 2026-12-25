// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R Wwise_FUN_0098c060() const;
};

// FUNCTION: 0098c060
R S::Wwise_FUN_0098c060() const
{
    return f_4;
}
