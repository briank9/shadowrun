// STATUS: 47.9% structure right (word loop, 4 explicit byte steps, shared zero exit); n lands in esi not eax, step 3 pointer increments folded into [p+1], sign tail gives setge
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
