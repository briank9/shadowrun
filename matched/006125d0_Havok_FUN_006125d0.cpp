// STATUS: MATCH
// DOES: [Core] Stores a 32-bit number as a 64-bit one, keeps its sign and returns the object.
struct S {
    __int64 v;
    S& Havok_FUN_006125d0(int x);
};

// FUNCTION: 006125d0
S& S::Havok_FUN_006125d0(int x)
{
    v = x;
    return *this;
}
