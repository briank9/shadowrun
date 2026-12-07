// STATUS: 14.6% (partial; header was wrongly MATCH)
// FLAGS: /O2 /Gy
// FUNCTION: 00454360
int __stdcall Compare_Int64Greater(unsigned* a, unsigned* b)
{
    if (a[1] > b[1]) {
        return 0;
    }
    if (a[1] < b[1]) {
        return 1;
    }
    if (a[0] >= b[0]) {
        return 0;
    }
    return 1;
}
