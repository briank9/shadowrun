// FUNCTION: 00636b90
int Mem_CompareBytesN(const unsigned char* a, const unsigned char* b, unsigned int n)
{
    int d;
    int r;
    while (n >= 4) {
        if (*(const int*)a != *(const int*)b) goto bytes;
        n -= 4; b += 4; a += 4;
    }
    if (n == 0) goto zero;
bytes:
    d = *a - *b;
    if (d != 0) goto diff;
    n--; b++; a++;
    if (n == 0) goto zero;
    d = *a - *b;
    if (d != 0) goto diff;
    n--; b++; a++;
    if (n == 0) goto zero;
    d = *a - *b;
    if (d != 0) goto diff;
    n--; b++; a++;
    if (n == 0) goto zero;
    d = *a - *b;
    if (d == 0) goto zero;
diff:
    r = 1;
    if (d < 1) return -1;
    return r;
zero:
    r = 0;
    return r;
}
