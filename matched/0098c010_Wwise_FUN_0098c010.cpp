// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// DOES: [Shared] Returns whether the first 32-bit value of the object differs from the first 32-bit value of the given record.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct H {
    int v;
    bool Ne(const H* o) const;
};

// FUNCTION: 0098c010
bool H::Ne(const H* o) const {
    return v != o->v;
}
