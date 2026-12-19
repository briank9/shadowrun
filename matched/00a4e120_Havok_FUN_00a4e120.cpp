// FLAGS: /O2 /Gy
// FUNCTION: 00a4e120
int hkMemCmp(const unsigned char* a, const unsigned char* b, unsigned int n) {
    while (n >= 4) {
        if (*(const unsigned int*)a != *(const unsigned int*)b) break;
        n -= 4;
        b += 4;
        a += 4;
    }
    while (n != 0) {
        int d = (int)*a - (int)*b;
        if (d != 0) return (d > 0) ? 1 : -1;
        n -= 1;
        b += 1;
        a += 1;
    }
    return 0;
}
