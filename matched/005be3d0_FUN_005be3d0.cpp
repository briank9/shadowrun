// STATUS: MATCH
// DOES: [Containers] Returns whether the first 32-bit value of the object is less than that of the given record (unsigned comparison).
struct S {
    unsigned v;
    int FUN_005be3d0(const S& o) const;
};

// FUNCTION: 005be3d0
int S::FUN_005be3d0(const S& o) const
{
    return v < o.v;
}
