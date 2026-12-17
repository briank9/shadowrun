// STATUS: MATCH
struct S {
    unsigned v;
    int FUN_005be3d0(const S& o) const;
};

// FUNCTION: 005be3d0
int S::FUN_005be3d0(const S& o) const
{
    return v < o.v;
}
