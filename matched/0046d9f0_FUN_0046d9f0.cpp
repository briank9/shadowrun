// STATUS: 76.5% (register/store order differs; 2 of 4 pieces)
// Copies an 8-byte pair from *src into *this (both loads before the stores).
struct P8 {
    int a;
    int b;
    void CopyLoadsFirst(const P8* src);
};

// FUNCTION: 0046d9f0
void P8::CopyLoadsFirst(const P8* src)
{
    int y = src->b;
    int x = src->a;
    b = y;
    a = x;
}
