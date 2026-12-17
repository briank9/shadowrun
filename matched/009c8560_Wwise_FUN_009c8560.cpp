// STATUS: MATCH
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_009c8560 { int lo; int hi; };
struct Src_009c8560 {
    int v;
    void Get(Pair_009c8560* out);
};

// FUNCTION: 009c8560
void Src_009c8560::Get(Pair_009c8560* out)
{
    int x = v;
    Pair_009c8560* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
