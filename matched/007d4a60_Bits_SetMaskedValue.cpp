// STATUS: MATCH
// DOES: [Core] Scrambles a stored value with a new key, so that it is hard to find in memory.
// NAME: ScrambledValue_SetKey_007d4a60
extern int __stdcall Query(int, int, float*);
union Word { float f; unsigned u; };
inline unsigned Merge(unsigned a, unsigned b)
{
    return (~a & b) | (~b & a);
}
struct Bits {
    unsigned mask;
    bool external;
    int pad, a, b;
    unsigned value;
    void Bits_SetMaskedValue(Word);
};

// FUNCTION: 007d4a60
void Bits::Bits_SetMaskedValue(volatile Word next)
{
    Word prev;
    if (external)
        Query(a, b, &prev.f);
    else
        prev.u = Merge(value, mask);
    unsigned key = next.u;
    next.f = prev.f;
    mask = key;
    external = false;
    value = Merge(key, next.u);
}
