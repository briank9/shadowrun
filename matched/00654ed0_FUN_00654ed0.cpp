// STATUS: MATCH (hidden-return struct holding this+0xc)
// DOES: [Shared] Returns the address of the part at offset 0xc of the object through the address in the first argument.
struct R { int v; R(int x) : v(x) {} R(const R& o) : v(o.v) {} };
struct S {
    R FUN_00654ed0() const;
};

// FUNCTION: 00654ed0
R S::FUN_00654ed0() const
{
    return R((int)this + 0xc);
}
