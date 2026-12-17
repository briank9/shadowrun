// STATUS: 44.7% (strlen-align skip; original keeps base+off in eax and the count in ecx)
// FUNCTION: 00b4fd40
void Havok_AlignedSkip(char* base, int* off)
{
    int n = 0;
    char* p = base + *off;
    if (p[0] != 0) {
        do { n = n + 1; } while (p[n] != 0);
    }
    while (n & 3) n = n + 1;
    *off = *off + n;
}
