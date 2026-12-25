// STATUS: MATCH
// DOES: [Core] Returns whether the first of two 16-bit numbers without sign is less than the second one.
// FUNCTION: 00882c80
int __stdcall Less16_00882c80(const unsigned short* a, const unsigned short* b)
{
    return *a < *b;
}
