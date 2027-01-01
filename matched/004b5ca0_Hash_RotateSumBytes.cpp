// STATUS: MATCH with inline assembly (rotate right, allowed by the maintainer on 2027-01-01, see docs/INLINE_ASM.md); not in the main count
// DOES: [Core] Makes a hash number from bytes: adds up each byte turned to the right by its position and clears the highest bit.
// Turns the bits of v to the right by s places.
#ifdef PLAIN_CPP // the same rotate in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
__forceinline unsigned RotateRight(unsigned v, unsigned s)
{
    s &= 31;
    return (v >> s) | (v << ((32 - s) & 31));
}
#else
__forceinline unsigned RotateRight(unsigned v, unsigned s)
{
    // INLINE ASM: rotate right
    __asm {
        mov ecx, s
        ror v, cl
    }
    return v;
}
#endif

// FUNCTION: 004b5ca0
unsigned Hash_RotateSumBytes(const unsigned char* p, unsigned n)
{
    unsigned h = 0;
    for (unsigned i = 0; i < n; i++) h += RotateRight(p[i], i);
    return h & 0x7fffffff;
}
