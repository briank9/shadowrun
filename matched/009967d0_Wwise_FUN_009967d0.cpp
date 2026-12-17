// STATUS: MATCH
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_009967d0 { int lo; int hi; };
struct Src_009967d0 {
    int v;
    void Get(Pair_009967d0* out);
};

// FUNCTION: 009967d0
void Src_009967d0::Get(Pair_009967d0* out)
{
    int x = v;
    Pair_009967d0* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
