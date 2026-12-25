// STATUS: MATCH
// DOES: [Core] Copies 16 bytes from the given record to the object, stores the given value at offset 0x10 of the object and returns the object.
// FUNCTION: 00672110
struct Pair16 {
    unsigned __int64 a;
    unsigned __int64 b;
};
struct Rec {
    Pair16 p;
    int c;
    Rec* Init(const Rec* src, int v);
};
Rec* Rec::Init(const Rec* src, int v)
{
    p = src->p;
    c = v;
    return this;
}
