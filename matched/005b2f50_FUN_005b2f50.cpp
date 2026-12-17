// STATUS: MATCH
struct S {
    unsigned v;
    int FUN_005b2f50(const S& o) const;
};

// FUNCTION: 005b2f50
int S::FUN_005b2f50(const S& o) const
{
    return v < o.v;
}
