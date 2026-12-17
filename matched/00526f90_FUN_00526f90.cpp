// STATUS: MATCH
struct Grid {
    char pad_0[0x120];
    int* base;
    char pad_124[5];
    unsigned char w;
    int* At(unsigned char a, unsigned char b);
};
// FUNCTION: 00526f90
int* Grid::At(unsigned char a, unsigned char b)
{
    return base + (w * a + b);
}
