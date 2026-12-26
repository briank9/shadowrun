// STATUS: MATCH
// DOES: [Containers] Tells whether sorting by one of the four bytes is needed: not when all numbers have the same byte there.
// NAME: RadixSort_NeedsPass
struct Lut {
    char* data;
    bool Test(unsigned a, unsigned b, int c, unsigned char* out);
};

// FUNCTION: 00bc2ca0
bool Lut::Test(unsigned a, unsigned b, int c, unsigned char* out)
{
    int* row = (int*)(data + a * 1024);
    unsigned char v = *((unsigned char*)a + b);
    *out = v;
    if (row[v] != c) return true;
    return false;
}
