// STATUS: MATCH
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
