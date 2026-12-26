// STATUS: MATCH
// DOES: [Containers] Copies a number of 4-byte values.
// NAME: CopyDwords_00a63a80
// cdecl byte-pointer copy: copies n dwords from src to dst = src + (dst - src), walking src upward.
// Src is loaded into a local before the n test (the original loads src before jle).
// FUNCTION: 00a63a80
void CopyDwords(char* dst, const char* src, int n) {
    const char* p = src;
    if (n > 0) {
        int d = (int)dst - (int)p;
        do {
            int v = *(const int*)p;
            *(int*)(p + d) = v;
            p += 4;
            --n;
        } while (n != 0);
    }
}
