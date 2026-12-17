// STATUS: MATCH
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_0099ac60 { int lo; int hi; };
struct Src_0099ac60 {
    int v;
    void Get(Pair_0099ac60* out);
};

// FUNCTION: 0099ac60
void Src_0099ac60::Get(Pair_0099ac60* out)
{
    int x = v;
    Pair_0099ac60* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
