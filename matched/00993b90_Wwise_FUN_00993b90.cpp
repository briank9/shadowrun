// STATUS: MATCH
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_00993b90 { int lo; int hi; };
struct Src_00993b90 {
    int v;
    void Get(Pair_00993b90* out);
};

// FUNCTION: 00993b90
void Src_00993b90::Get(Pair_00993b90* out)
{
    int x = v;
    Pair_00993b90* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
