// STATUS: MATCH
// DOES: [Shared] Copies the first 32-bit value of the object to offset 0 of the given record and sets the 32-bit value at offset 4 of the given record to zero.
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_0098fd30 { int lo; int hi; };
struct Src_0098fd30 {
    int v;
    void Get(Pair_0098fd30* out);
};

// FUNCTION: 0098fd30
void Src_0098fd30::Get(Pair_0098fd30* out)
{
    int x = v;
    Pair_0098fd30* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
