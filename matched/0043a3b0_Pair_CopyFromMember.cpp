// STATUS: MATCH
// DOES: [Core] Returns the position of a given entry in an array of on/off values.
// NAME: BitArray_PosAt_0043a3b0
struct Pair
{
    int a;
    int b;
    void Advance(int n);
};

struct PairOwner
{
    char pad_0[8];
    int f8;
    Pair CopyFromMember(int n);
};

// FUNCTION: 0043a3b0
Pair PairOwner::CopyFromMember(int n)
{
    Pair tmp;
    tmp.a = f8;
    tmp.b = 0;
    tmp.Advance(n);
    Pair out = tmp;
    return out;
}
