// STATUS: MATCH (__restrict on the source)
// DOES: [Data] Copies 8 bytes from the given record to the object.
// Copies an 8-byte pair from *src into *this (both loads before the stores).
struct P8 {
    int a;
    int b;
    void CopyLoadsFirst(const P8* __restrict src);
};

// FUNCTION: 0046d9f0
void P8::CopyLoadsFirst(const P8* __restrict src)
{
    a = src->a;
    b = src->b;
}
