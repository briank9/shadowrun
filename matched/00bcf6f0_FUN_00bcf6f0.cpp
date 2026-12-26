// STATUS: MATCH
// DOES: [Image] Works out the address of a value in a picture of 4-byte values from column, row, channels and width.
// NAME: Image_GetPixelAddress
// FUNCTION: 00bcf6f0
int* __cdecl FUN_00bcf6f0(int* base, int a, int b, int c, int d) {
    return base + (b * d + a) * c;
}
