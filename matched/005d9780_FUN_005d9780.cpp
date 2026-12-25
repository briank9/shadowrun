// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0 and 4 of the object.
struct Pair8b {
    int lo;
    int hi;
    void Set(int a, int b);
};

// FUNCTION: 005d9780
void Pair8b::Set(int a, int b)
{
    lo = a;
    hi = b;
}
