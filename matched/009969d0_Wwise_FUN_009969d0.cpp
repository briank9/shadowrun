// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether the value at +0x00 of the object differs from the value behind the argument.
// NAME: Wwise_Check_Field_009969d0
struct H {
    int v;
    bool Ne(const H* o) const;
};

// FUNCTION: 009969d0
bool H::Ne(const H* o) const {
    return v != o->v;
}
