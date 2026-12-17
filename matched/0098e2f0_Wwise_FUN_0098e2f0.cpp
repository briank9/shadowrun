// STATUS: MATCH
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_0098e2f0 { int lo; int hi; };
struct Src_0098e2f0 {
    int v;
    void Get(Pair_0098e2f0* out);
};

// FUNCTION: 0098e2f0
void Src_0098e2f0::Get(Pair_0098e2f0* out)
{
    int x = v;
    Pair_0098e2f0* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
