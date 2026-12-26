// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Math] Returns the smallest power of two that is not less than a number.
// NAME: NextPowerOfTwo
// FUNCTION: 00ba6ab4
unsigned int __stdcall Util_NextPowerOfTwo(unsigned int n)
{
    unsigned int p = 1;
    if (n > p) {
        do {
            p += p;
        } while (p < n);
    }
    return p;
}
