// STATUS: MATCH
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
