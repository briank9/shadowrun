// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x120 of the object and the sum of the byte at offset 0x129 of the object times the first argument and the second argument times 4.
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
