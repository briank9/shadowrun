// STATUS: MATCH
// DOES: [Loading] Stores the given values at offsets 0 and 4 of the object.
struct Pair8 {
    int lo;
    int hi;
    void Set(int a, int b);
};

// FUNCTION: 00484cf0
void Pair8::Set(int a, int b)
{
    lo = a;
    hi = b;
}
