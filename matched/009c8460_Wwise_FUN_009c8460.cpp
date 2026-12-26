// STATUS: MATCH
// DOES: [Audio] Writes the value at +0x00 of the object to the place given by the argument and clears +0x04 of the argument.
// NAME: Wwise_Value_Write_009c8460
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_009c8460 { int lo; int hi; };
struct Src_009c8460 {
    int v;
    void Get(Pair_009c8460* out);
};

// FUNCTION: 009c8460
void Src_009c8460::Get(Pair_009c8460* out)
{
    int x = v;
    Pair_009c8460* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
