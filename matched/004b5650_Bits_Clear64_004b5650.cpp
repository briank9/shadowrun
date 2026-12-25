// STATUS: MATCH
// DOES: [Core] Clears one bit in a set of 64 bits; the number of the bit is a quarter of the argument.
struct Bits64 {
    unsigned int lo;     // +0
    unsigned int hi;     // +4
    void Clear64(unsigned int k);
};

// FUNCTION: 004b5650
void Bits64::Clear64(unsigned int k)
{
    unsigned __int64 m = (unsigned __int64)1 << (k >> 2);
    lo &= ~(unsigned int)m;
    hi &= ~(unsigned int)(m >> 32);
}
