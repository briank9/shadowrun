// FLAGS: /O1 /Gy
// STATUS: MATCH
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
