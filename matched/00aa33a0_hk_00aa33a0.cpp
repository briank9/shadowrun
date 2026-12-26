// STATUS: MATCH
// DOES: [Animation] Works out the bytes a packed block takes: 4 bytes for each raw value, then the bits of the others, rounded up.
// NAME: Wavelet_GetPackedSizeB
// FUNCTION: 00aa33a0
int __cdecl hk_00aa33a0(int a, unsigned char* b)
{
    int x = b[1];
    return ((a - x) * b[0] + 7) / 8 + x * 4;
}
