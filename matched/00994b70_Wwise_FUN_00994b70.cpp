// STATUS: MATCH
// DOES: [Audio] Writes the value at +0x00 of the object to the place given by the argument and clears +0x04 of the argument.
// NAME: Wwise_Value_Write_00994b70
// Wwise: copies the first dword of this into *out as a 64-bit value with a zero high dword (ret 4).
struct Pair_00994b70 { int lo; int hi; };
struct Src_00994b70 {
    int v;
    void Get(Pair_00994b70* out);
};

// FUNCTION: 00994b70
void Src_00994b70::Get(Pair_00994b70* out)
{
    int x = v;
    Pair_00994b70* o = out ? out : out;
    unsigned __int64 r = (unsigned)x;
    o->lo = (int)r;
    o->hi = (int)(r >> 32);
}
