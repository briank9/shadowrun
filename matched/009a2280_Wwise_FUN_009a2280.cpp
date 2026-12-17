// STATUS: MATCH
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_009a2280 { int lo; int hi; };
struct Src_009a2280 {
    int v;
    void Get(Pair_009a2280* out);
};

// FUNCTION: 009a2280
void Src_009a2280::Get(Pair_009a2280* out)
{
    int x = v;
    Pair_009a2280* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
